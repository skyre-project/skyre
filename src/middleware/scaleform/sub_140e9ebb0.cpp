// name: GHashSetBase::Clear_140e9ebb0  // src: GUESS (confidence: high) (the same as GHashSetBase<GFxResource*>::Clear, for entries of 0x28 bytes)
// Empties the hash table and frees it.
#include "gfx_hash.h"

extern "C" void sub_140e9ebb0(void** table) { gfx::FreeHashTable<0x28>(table); }
