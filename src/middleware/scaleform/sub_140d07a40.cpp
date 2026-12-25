// name: GHashSetBase<GFxResource *, GFxResourceLib::GFxResourcePtrHashFunc, GFxResourceLib::GFxResourcePtrHashFunc, GAllocatorGH<GFxResource *, 2>, GHashsetEntry<GFxResource *, GFxResourceLib::GFxResourcePtrHashFunc> >::Clear  // src: SCALEFORM_SDK (called from a matched function 0.706; declared void GHashSetBase<GFxResource *,GFxResourceLib::GFxResourcePtrHashFunc,GFxResourceLib::GFxResourcePtrHashFunc,GAllocatorGH<GFxResource *,2>,GHashsetEntry<GFxResource *,GFxResourceLib::GFxResourcePtrHashFunc> >::Clear(void))
// Empties the hash table and frees it.
#include "gfx_hash.h"

extern "C" void sub_140d07a40(void** table) { gfx::FreeHashTable<0x10>(table); }
