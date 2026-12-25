// BSMultiBound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiBound.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSMultiBound.cpp.
#include "types/BSMultiBoundShape.h"
#include <intrin.h>
#include "types/BSMultiBound.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a698d0[];
extern "C" char DAT_1417fffb8[];
extern "C" int DAT_14331c620;

// sub_140fcd900  name: BSMultiBound::~BSMultiBound  // src: FO4_PDB (order: between 140fcd7d0 and 140fcd990; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 101, here 128)
void BSMultiBound::Destruct() {
    SKD_FN(140fcd900);
    (*(void**)this) = BSMultiBound_vftable;
    BSMultiBoundShape* held = this->data;  // src: GUESS (medium)
    if (held) {
        this->data = 0;
        if (_InterlockedExchangeAdd((volatile long*)((char*)held + 8), -1) == 1)
            held->DeleteThis();
    }
    BSMultiBoundShape* remainder = this->data;  // src: GUESS (medium)
    if (remainder && _InterlockedExchangeAdd((volatile long*)((char*)remainder + 8), -1) == 1)
        remainder->DeleteThis();
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement((volatile long*)&NiRefObject_ms_uiObjects);
}
