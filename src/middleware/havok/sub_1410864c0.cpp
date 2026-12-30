// name: hkPackedNiTriStripsShape::~hkPackedNiTriStripsShape_1410864c0  // src: EXE (destructor, RTTI: sets the vtable of hkPackedNiTriStripsShape first and that of hkBaseObject last)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410864c0_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410864c0_a {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
    unsigned char _pad_28[0x70];
    void* shapeData;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410864c0_a) == 0xA0, "Struct_1410864c0_a layout");
}
extern "C" char DAT_141a84020[];
extern "C" char DAT_141a84098[];
extern "C" char DAT_1419e6b78[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_1410864c0(Struct_1410864c0_a* self) {
    Struct_1410864c0_a* a = self;
    a->vtbl = hkPackedNiTriStripsShape_vftable;
    a->unk20 = hkPackedNiTriStripsShape_vftable_20;
    volatile long* v = (volatile long*)a->shapeData;
    if (v) {
        a->shapeData = 0;
        if (_InterlockedExchangeAdd(v + 2, -1) == 1)
            (*(void (**)(void*))(*(char**)v + 8))((void*)v);
    }
    volatile long* w = (volatile long*)a->shapeData;
    if (w && _InterlockedExchangeAdd(w + 2, -1) == 1)
        (*(void (**)(void*))(*(char**)w + 8))((void*)w);
    a->unk20 = hkpShapeContainer_vftable;
    a->vtbl = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
