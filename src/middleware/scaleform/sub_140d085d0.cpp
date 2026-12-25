// name: GHashSetBase<GFxResource *, GFxResourceLib::GFxResourcePtrHashFunc, GFxResourceLib::GFxResourcePtrHashFunc, GAllocatorGH<GFxResource *, 2>, GHashsetEntry<GFxResource *, GFxResourceLib::GFxResourcePtrHashFunc> >::setRawCapacity  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.730, 2 matched callees agree; declared void GHashSetBase<GFxResource *,GFxResourceLib::GFxResourcePtrHashFunc,GFxResourceLib::GFxResourcePtrHashFunc,GAllocatorGH<GFxResource *,2>,GHashsetEntry<GFxResource *,GFxResourceLib::GFxResourcePtrHashFunc> >::setRawCapacity(void *,unsigned __int64))
// Gives the set of resources a table for another number of keys.
#include "gfx_hash.h"
#include "gfx_object.h"

struct GFxResource;

extern "C" void GHashSetBase_Clear_07a40(void** table);  // 140d07a40: Clear
extern "C" void GHashSetBase_add_065d0(void** table, void* heapOwner, GFxResource* const* key, size_t hash);  // 140d065d0: adds a key

extern "C" void sub_140d085d0(void** self, void* heapOwner, size_t count) {
    constexpr unsigned kStatId = 2;
    gfx::SetHashCapacity<0x10>(
        self, count, [=](size_t size) { return gfx::AllocateGlobal(size, kStatId); },
        [=](void* newTable, const void* rest) {
            const auto* key = (GFxResource* const*)rest;
            const size_t address = (size_t)*key;
            GHashSetBase_add_065d0((void**)newTable, heapOwner, key, address ^ address >> 6);
        },
        GHashSetBase_Clear_07a40);
}
