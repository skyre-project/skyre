// name: GFxMovieRoot::MemoryContextImpl::HeapLimit::Collect  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.868, 1 matched callees agree; declared void GFxMovieRoot::MemoryContextImpl::HeapLimit::Collect(GMemoryHeap *))
// sub_140d45630: conditional teardown of this->+8 sub-objects, then virtual call on arg2, store result to this+0x18.
#include "types/GFxMovieRoot__MemoryContextImpl.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMovieRoot__MemoryContextImpl__HeapLimit.h"

namespace {
// Struct_140d45630_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d45630_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140d45630_a1) == 0x20, "Struct_140d45630_a1 layout");
}

namespace {
// Struct_140d45630_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d45630_v4 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140d45630_v4) == 0x30, "Struct_140d45630_v4 layout");
}
extern "C" bool GFxTextAllocator_PurgeUnreferenced(char* self, bool noShrink);  // 140dfe5b0
extern "C" bool GFxTextAllocator_PurgeUnreferencedEntries(char* self, bool noShrink);  // 140dfe870
extern "C" void GASRefCountCollector_ForceEmergencyCollect(void* p);  // 140d256f0

extern "C" long long sub_140d45630(GFxMovieRoot__MemoryContextImpl__HeapLimit* self, GMemoryHeap* heap) {
    GFxMovieRoot__MemoryContextImpl* memContext = self->MemContext;
    if (memContext->TextAllocator) {
        GFxTextAllocator_PurgeUnreferencedEntries((char*)memContext->TextAllocator, true);
        GFxTextAllocator_PurgeUnreferenced(((char*)self->MemContext->TextAllocator), true);
        memContext = self->MemContext;
    }
    GASRefCountCollector_ForceEmergencyCollect(memContext->ASGC);
    long long r = heap->vtbl->GetFootprint(heap);
    ((*(long long*)&self->LastCollectionFootprint)) = r;
    return r;
}
