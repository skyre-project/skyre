// name: CountInstalledMods  // src: GUESS (confidence: medium) (counts the plugin files whose names are not among the game's own, less one)
// Returns how many mods are installed: the plugins that don't belong to the game, less one.
#include "installed_mod_count.h"

extern "C" unsigned sub_1405b1340() {
    return CountInstalledMods();
}
