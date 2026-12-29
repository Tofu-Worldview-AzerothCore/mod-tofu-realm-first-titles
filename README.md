# mod-realm-first-titles

Fork of [mod-realm-first-titles](https://github.com/AlsoNotMehh/mod-realm-first-titles) by AlsoNotMehh, which restores the Realm First titles: one-time titles for the first player on a server to reach a milestone. This fork keeps them fair on a server shared with bots.

<!-- screenshot: A Realm First announcement and the new title (docs/mod-realm-first-titles.png) -->

- Random and addclass bots cannot take a Realm First from a player.
- A player can opt a character out with `.realmfirst optout on` to leave a first for a friend.
- Optionally every character can earn each one.
- Optionally each one has a time limit, in hours played, with a shorter one for death knights. Characters that were too slow lose theirs (`RealmFirstTitles.TimeLimit.*`), and the Journal's Sync shares one earned in time with the account's other characters that have done the same.
- Custom titles 184 to 186 replace three stock titles that other achievements also grant.

## Install

Clone into your AzerothCore source: `git clone https://github.com/Tofu-Worldview-AzerothCore/mod-tofu-realm-first-titles modules/mod-realm-first-titles`, re-run CMake, and rebuild. Copy `conf/mod_realm_first_titles.conf.dist` to `mod_realm_first_titles.conf`.

Requires the mod-playerbots fork, and titles 184 to 186 in `chartitles_dbc` and the client.

License: AGPL-3.0. Maintained for [Tofu Worldview](https://github.com/Tofu-Worldview-AzerothCore).
