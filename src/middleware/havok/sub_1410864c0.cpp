// name: hkPackedNiTriStripsShape::~hkPackedNiTriStripsShape_1410864c0  // src: EXE (destructor, RTTI: sets the vtable of hkPackedNiTriStripsShape first and that of hkBaseObject last)
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkPackedNiTriStripsShape.h"
#include "types/hkpShapeContainer.h"

extern "C" char DAT_141a84020[];
extern "C" char DAT_141a84098[];
extern "C" char DAT_1419e6b78[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_1410864c0(hkPackedNiTriStripsShape* self) {
    hkPackedNiTriStripsShape* a = self;
    (*(void **)a) = hkPackedNiTriStripsShape_vftable;
    (*(void **)&static_cast<hkpShapeContainer&>(*a)) = hkPackedNiTriStripsShape_vftable_20;
    volatile long* v = (volatile long*)a->meshData;
    if (v) {
        a->meshData = 0;
        if (_InterlockedExchangeAdd(v + 2, -1) == 1)
            (*(void (**)(void*))(*(char**)v + 8))((void*)v);
    }
    volatile long* w = (volatile long*)a->meshData;
    if (w && _InterlockedExchangeAdd(w + 2, -1) == 1)
        (*(void (**)(void*))(*(char**)w + 8))((void*)w);
    (*(void **)&static_cast<hkpShapeContainer&>(*a)) = hkpShapeContainer_vftable;
    (*(void **)a) = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
