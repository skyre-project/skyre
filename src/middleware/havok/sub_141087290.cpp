// name: hkPackedNiTriStripsShape::~hkPackedNiTriStripsShape  // src: EXE (RTTI: slot 0 of hkPackedNiTriStripsShape's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
// hkPackedNiTriStripsShape scalar deleting dtor: release refs, vtable reset, optional free.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

namespace {
// Struct_141087290_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141087290_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short memSizeAndFlags;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x16];
    void* unk20;  // 20
    unsigned char _pad_28[0x70];
    void* shapeData;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_141087290_a1) == 0xA0, "Struct_141087290_a1 layout");
}

extern "C" char DAT_141a84020[];
extern "C" char DAT_141a84098[];
extern "C" char DAT_1419e6b78[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141087290(Struct_141087290_a1* self, unsigned flags) noexcept {
    self->vtbl = hkPackedNiTriStripsShape_vftable;
    self->unk20 = hkPackedNiTriStripsShape_vftable_20;
    volatile long* unk98 = (volatile long*)self->shapeData;
    if (unk98) {
        self->shapeData = 0;
        if (_InterlockedExchangeAdd(unk98 + 2, -1) == 1)
            (*(void (**)(volatile long*))(*(char**)unk98 + 8))(unk98);
    }
    volatile long* shapeData = (volatile long*)self->shapeData;
    if (shapeData && _InterlockedExchangeAdd(shapeData + 2, -1) == 1)
        (*(void (**)(volatile long*))(*(char**)shapeData + 8))(shapeData);
    self->unk20 = hkpShapeContainer_vftable;
    self->vtbl = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0xc0);
    return (char*)self;
}
