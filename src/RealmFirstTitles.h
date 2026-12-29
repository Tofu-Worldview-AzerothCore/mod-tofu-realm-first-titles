/*
 * AzerothCore Module: mod-realm-first-titles, Tofu fork: what other modules may ask it.
 * License: GNU AGPL v3
 */

#ifndef MOD_REALM_FIRST_TITLES_H
#define MOD_REALM_FIRST_TITLES_H

#include "Define.h"
#include <optional>

class Player;

namespace RealmFirstTitles
{
    // The CharTitles id this module grants with an achievement under the loaded conf, or 0 when it grants none. The conf is read at startup and by .reload config.
    uint32 TitleForAchievement(uint32 achievementId);

    // How long a character may have played when it earns a Realm First (RealmFirstTitles.TimeLimit.*). Nothing for another achievement, or one without a limit.
    struct TimeLimit
    {
        uint32 seconds = 0;
        uint32 deathKnightSeconds = 0; // the same as seconds where a death knight has no limit of its own
        char need = 'R';               // when the time is taken: L at level 80, S at 450 skill, V at the four reputations, R when the raid is done
    };
    std::optional<TimeLimit> TimeLimitOf(uint32 achievementId);

    // Whether the Journal's Sync may give this character a Realm First that another character of its account earned in time: it has done what the first asks for, however long it took. Level 80, and of that class or race; 450 in the profession; the four reputations; or its own 25-player kill of the boss.
    bool MayShare(Player* player, uint32 achievementId);
}

#endif
