// save_character_id.h -- which character a saved game belongs to, as a key of the maps of the save game manager.
// (our file, GPL-3.0-or-later)
#pragma once
#include "hash_map.h"

extern "C" bool SKD_BY_ADDRESS(140632c40)(const void* left, const void* right) throw(...);  // SaveCharacterID::operator==

// src: GUESS (confidence: medium) (from the name of its comparison function)
struct SaveCharacterID {
    unsigned long long id;  // 00

    __forceinline bool operator==(const SaveCharacterID& other) const { return SKD_BY_ADDRESS(140632c40)(this, &other); }
};

__forceinline void Hash(unsigned* hash, const SaveCharacterID& key) { SKD_BY_ADDRESS(140ce25f0)(hash, key.id); }
