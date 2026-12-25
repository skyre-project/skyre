// name: GHashSetBase::Clear_140e6e920  // src: GUESS (confidence: high) (the same as GHashSetBase<GFxResource*>::Clear, for entries of 0x40 bytes)
// Empties the hash table and frees it.
#include "gfx_hash.h"

extern "C" void sub_140e6e920(void** table) { gfx::FreeHashTable<0x40>(table); }
