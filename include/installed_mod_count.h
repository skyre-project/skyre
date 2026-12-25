// installed_mod_count.h -- counting the plugins that the player has added, for the limit on mods.
// src: GUESS (confidence: medium) (what the loop over the plugin files does)
#pragma once
#include "types/TESDataHandler.h"
#include "types/TESFile.h"

extern "C" TESDataHandler* DAT_14219ded8;
extern "C" bool BSGameDataSystemUtility_IsPluginNameFiltered(const char* fileName);  // 14159a260: is the plugin one of the game's own?

// The plugins that don't belong to the game, less one.
__forceinline unsigned CountInstalledMods() {
    unsigned count = 0;
    for (const clib::BSSimpleList<TESFile*>* node = &DAT_14219ded8->files; node && (node->next || node->item); node = node->next) {
        if (!BSGameDataSystemUtility_IsPluginNameFiltered(node->item->fileName))
            ++count;
    }
    return count ? count - 1 : 0;
}
