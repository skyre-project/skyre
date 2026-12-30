// NiFloatInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFloatInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiFloatInterpolator.cpp.
#include "types/NiFloatData.h"
#include "types/NiFloatInterpolator.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f61890_keyBytes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f61890_keyBytes {
    unsigned char _pad_0[0x4];
    float firstValue;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140f61890_keyBytes) == 0x8, "Struct_140f61890_keyBytes layout");
}
extern "C" char DAT_141a5590c[];
extern "C" void NiFloatInterpolator_Collapse(NiFloatInterpolator*);  // 140f61890

// sub_140f61890  name: NiFloatInterpolator::Collapse  // src: COMMONLIB (vtable slot 0x31: void Collapse() override)
void NiFloatInterpolator::Collapse() {
    SKD_FN(140f61890);
    NiFloatData* curData = this->floatData;  // src: GUESS (medium) current key data ref
    if (!curData)
        return;
    unsigned count = curData->numKeys;  // src: GUESS (high) key count
    unsigned char stride = curData->keySize;  // src: GUESS (high) bytes per key
    Struct_140f61890_keyBytes* keyBytes = (Struct_140f61890_keyBytes*)curData->keys;  // src: GUESS (medium) key array base
    if (count == 0) {
        this->floatData = 0;
        if (_InterlockedExchangeAdd((volatile long*)&curData->_refCount, -1) == 1)
            curData->DeleteThis();
        this->floatValue = *(float*)kFloat_NegMax_copy5;
        return;
    }
    float firstValue = keyBytes->firstValue;  // src: GUESS (medium) value of first key
    if (count != 1) {
        // type/flags check on the key data before scanning for a constant track
        if (((curData->type - 1) & 0xFFFFFFFBu) != 0)
            return;
        for (unsigned i = 1; i < count; ++i) {  // src: GUESS (medium) loop index
            if (firstValue != *(float*)((char*)keyBytes + (unsigned)(i * stride) + 4))
                return;
        }
    }
    NiFloatData* floatRef = this->floatData;  // src: GUESS (medium) re-read of held ref
    if (floatRef) {
        this->floatData = 0;
        if (_InterlockedExchangeAdd((volatile long*)&floatRef->_refCount, -1) == 1)
            floatRef->DeleteThis();
    }
    this->floatValue = firstValue;
}
