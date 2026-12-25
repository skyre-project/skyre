// name: GHashSetBase::Clear_140e74270  // src: GUESS (confidence: high) (clears every entry of 0x30 bytes that is in use, then frees the table)
// Empties the hash table and frees it.
#include "gfx_hash.h"

extern "C" void sub_140e74440(gfx::HashEntry<0x30>* entry);  // releases what the entry owns

extern "C" void sub_140e74270(void** table) { gfx::FreeHashTable<0x30>(table, sub_140e74440); }
