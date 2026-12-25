// name: GHashSetBase::Clear_140e2c8a0  // src: GUESS (confidence: high) (the same as GHashSetBase<GFxResource*>::Clear, for entries of 0x30 bytes)
// Empties the hash table and frees it.
#include "gfx_hash.h"

extern "C" void sub_140e2c8a0(void** table) { gfx::FreeHashTable<0x30>(table); }
