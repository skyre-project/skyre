// name: GHash_GString_GString::Destructor  // src: GUESS (confidence: medium) (clears every entry in use with GHashsetCachedNodeEntry::Clear and frees the table)
// The destructor of a hash table from text to text.
#include "gfx_hash.h"

extern "C" void GHashsetCachedNodeEntry_Clear(gfx::HashEntry<0x20>* entry);  // 140d8fa00: releases the key and the value

extern "C" void sub_140d8dff0(void** self) { gfx::FreeHashTable<0x20>(self, GHashsetCachedNodeEntry_Clear); }
