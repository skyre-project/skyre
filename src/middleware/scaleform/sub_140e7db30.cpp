// name: GHashSetBase::Clear_140e7db30  // src: GUESS (confidence: high) (the same as GHashSetBase<GFxResource*>::Clear, for entries of 0x18 bytes)
// Empties the hash table and frees it.
#include "gfx_hash.h"

extern "C" void sub_140e7db30(void** table) { gfx::FreeHashTable<0x18>(table); }
