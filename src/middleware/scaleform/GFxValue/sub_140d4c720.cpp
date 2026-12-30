// name: GFxMovieRoot::MemoryContextImpl::HeapLimit::OnExceedLimit  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.799, 1 matched callees agree; declared bool GFxMovieRoot::MemoryContextImpl::HeapLimit::OnExceedLimit(GMemoryHeap *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d4c720: float-scaled seek/advance helper on a stream-like object; returns true.
#include "types/GVClass_141a2e140.h"
#include "types/GVClass_141a2e128.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d4c720_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4c720_unk00 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x70];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d4c720_unk00) == 0xA8, "Struct_140d4c720_unk00 layout");
}

namespace {
// Struct_140d4c720_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4c720_unk08 {
    unsigned char _pad_0[0x28];
    char* textAllocator;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4c720_unk08) == 0x30, "Struct_140d4c720_unk08 layout");
}

namespace {
// Struct_140d4c720_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4c720_a2 {
    Struct_140d4c720_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x58];
    unsigned long long heapLimit;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4c720_a2) == 0x68, "Struct_140d4c720_a2 layout");
}
extern "C" bool GFxTextAllocator_PurgeUnreferenced(char* self, bool noShrink);  // 140dfe5b0
extern "C" bool GFxTextAllocator_PurgeUnreferencedEntries(char* self, bool noShrink);  // 140dfe870
extern "C" void GASRefCountCollector_ForceEmergencyCollect(void* self);  // 140d256f0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_140d4c720(GVClass_141a2e128* self, Struct_140d4c720_a2* heap, unsigned long long overLimit) {
    long long footprint = (*(long long (**)(void*))(heap->vtbl)->unkA0)(heap);
    unsigned long long unk60 = heap->heapLimit;
    long long footprintBytes = footprint;
    float footprintNumber = footprint;
    if (footprint < 0)
        footprintNumber = footprintNumber + 1.8446744e19f;
    float heapFraction = footprintNumber * self->unk28;
    unsigned long long signBias = 0;
    float clampedFraction = heapFraction;
    if (heapFraction >= 9.223372e18f) {
        clampedFraction = heapFraction - 9.223372e18f;
        if (clampedFraction < 9.223372e18f)
            signBias = 0x8000000000000000ULL;
    }
    unsigned long long newLimit = overLimit + unk60 + signBias + (unsigned long long)(long long)clampedFraction;
    if (footprintBytes - (long long)self->unk18 < (long long)heapFraction) {
        unsigned long long unk10 = self->userLimit;
        if (!unk10 || newLimit <= unk10) {
            (*(void (**)(void*, unsigned long long))(heap->vtbl)->unk30)(heap, newLimit);
            self->currentLimit = heap->heapLimit;
            return 1;
        }
    }
    GVClass_141a2e140* p = (GVClass_141a2e140*)self->unk08;
    if (p->unk28) {
        GFxTextAllocator_PurgeUnreferencedEntries((char*)p->unk28, true);
        GFxTextAllocator_PurgeUnreferenced(((Struct_140d4c720_unk08*)self->unk08)->textAllocator, true);
        p = (GVClass_141a2e140*)self->unk08;
    }
    GASRefCountCollector_ForceEmergencyCollect(p->unk18);
    long long footprintAfter = (*(long long (**)(void*))(heap->vtbl)->unkA0)(heap);
    unsigned long long userLimit = self->userLimit;
    self->unk18 = footprintAfter;
    if (userLimit && newLimit > userLimit) {
        unsigned long long unk20;
        if (overLimit <= (unsigned long long)(footprintBytes - footprintAfter)) {
            unk20 = self->currentLimit;
        } else {
            unk20 = overLimit + unk60 + (unsigned long long)footprintAfter - (unsigned long long)footprintBytes;
            self->currentLimit = unk20;
        }
        (*(void (**)(void*, unsigned long long))(heap->vtbl)->unk30)(heap, unk20);
        self->currentLimit = heap->heapLimit;
        return 1;
    }
    return 1;
}
