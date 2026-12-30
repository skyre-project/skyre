// name: GFxMovieRoot::MemoryContextImpl::HeapLimit::Reset  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.800, 1 matched callees agree; declared void GFxMovieRoot::MemoryContextImpl::HeapLimit::Reset(GMemoryHeap *))
// sub_140d50600: conditional teardown of cached sub-objects, then vtable-driven state capture into a1[3]/a1[4].
#include "types/GFxMovieRoot__MemoryContextImpl.h"
#include "types/GFxMovieRoot__MemoryContextImpl__HeapLimit.h"

namespace {
// Struct_140d50600_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d50600_unk00 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x70];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d50600_unk00) == 0xA8, "Struct_140d50600_unk00 layout");
}

namespace {
// Struct_140d50600_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d50600_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140d50600_a1) == 0x28, "Struct_140d50600_a1 layout");
}

namespace {
// Struct_140d50600_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d50600_a2 {
    Struct_140d50600_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x58];
    void* limit;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d50600_a2) == 0x68, "Struct_140d50600_a2 layout");
}

namespace {
// Struct_140d50600_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d50600_v4 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140d50600_v4) == 0x30, "Struct_140d50600_v4 layout");
}
extern "C" bool GFxTextAllocator_PurgeUnreferencedEntries(char* self, bool noShrink);  // 140dfe870
extern "C" bool GFxTextAllocator_PurgeUnreferenced(char* self, bool noShrink);  // 140dfe5b0
extern "C" void GASRefCountCollector_ForceEmergencyCollect(void* self);  // 140d256f0

extern "C" void* sub_140d50600(GFxMovieRoot__MemoryContextImpl__HeapLimit* self, Struct_140d50600_a2* heap) {
    GFxMovieRoot__MemoryContextImpl* memContext = self->MemContext;
    if (memContext->TextAllocator) {
        GFxTextAllocator_PurgeUnreferencedEntries((char*)memContext->TextAllocator, true);
        GFxTextAllocator_PurgeUnreferenced(((char*)self->MemContext->TextAllocator), true);
        memContext = self->MemContext;
    }
    GASRefCountCollector_ForceEmergencyCollect(memContext->ASGC);
    ((*(void**)&self->LastCollectionFootprint)) = (*(void* (**)(void*))(heap->vtbl)->unkA0)(heap);
    (*(void (**)(void*, unsigned int))(heap->vtbl)->unk30)(heap, 0x20000u);
    void* res = heap->limit;
    ((*(void**)&self->CurrentLimit)) = res;
    return res;
}
