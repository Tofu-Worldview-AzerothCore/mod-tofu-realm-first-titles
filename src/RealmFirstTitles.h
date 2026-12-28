/*
 * AzerothCore Module: mod-realm-first-titles, Tofu fork: what other modules may ask it.
 * License: GNU AGPL v3
 */

#ifndef MOD_REALM_FIRST_TITLES_H
#define MOD_REALM_FIRST_TITLES_H

#include "Define.h"
#include <optional>

namespace RealmFirstTitles
{
    // The CharTitles id this module grants with an achievement under the loaded conf, or 0 when it grants none. The conf is read at startup and by .reload config.
    uint32 TitleForAchievement(uint32 achievementId);

    // How long the original Realm First took, and the seconds a character may have played since its first login when it earns it here. Nothing for another achievement, or while there is no limit (RealmFirstTitles.TimeLimitDivisor = 0).
    struct TimeLimit
    {
        uint32 originalMinutes;
        uint32 limitSeconds;
        bool worldFirst;    // the original is the first of the world, not of a realm
    };
    std::optional<TimeLimit> TimeLimitOf(uint32 achievementId);
}

#endif
