#include "array_element.h"
// name: BSTArray<NiPoint3,BSTSmallArrayHeapAllocator<108> >::RemoveFast  // src: LE_MAP (?RemoveFast@?$BSTArray@VNiPoint3@@V?$BSTSmallArrayHeapAllocator@$0GM@@@@@QAE?AV?$BSTArrayIterator@VNiPoint3@@@@V2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Erase element from 12-byte stride small-buffer array
#include <stdint.h>

namespace {
// Struct_140524890_finalBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140524890_finalBase_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_140524890_elemPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140524890_elemPtr {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140524890_elemPtr) == 0x8, "Struct_140524890_elemPtr layout");
}

// Opaque_140524890_dstBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140524890_dstBase;

namespace {
// Struct_140524890_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140524890_self {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x70];          // 08  src: SHAPE (embedded object: address only)
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140524890_self) == 0x80, "Struct_140524890_self layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" char** sub_140524890(Struct_140524890_self* self, Struct_140524890_elemPtr* outIter /* src: GUESS (high) out iterator */, Struct_140524890_elemPtr* elemPtr /* src: GUESS (high) pointer to element being erased */) {
    int flags = self->unk00;  // src: GUESS (medium) sign bit selects heap vs inline buffer
    char* target = (char*)elemPtr->unk00;
    char* bufSlot = (char*)&self->unk08;  // src: GUESS (medium) inline buffer slot / heap pointer slot
    char* base = bufSlot;  // src: GUESS (medium) array base
    if (flags >= 0) {
        base = *(char**)bufSlot;  // heap storage
    }

    uint32_t size = self->unk78;  // src: GUESS (medium) element count
    intptr_t idx = (target - base) / 12;  // src: GUESS (medium) index of element in array

    uint32_t moveCount = 1;  // src: GUESS (medium) elements to shift down
    uint32_t rem = size - (uint32_t)idx - 1;  // src: GUESS (medium) elements after the erased one
    if (rem < moveCount) {
        moveCount = rem;
    }

    uint32_t srcIdx = size - moveCount;  // src: GUESS (medium) first source index for the shift
    Opaque_140524890_dstBase* dstBase = (Opaque_140524890_dstBase*)((flags >= 0) ? *(char**)bufSlot : bufSlot);  // src: GUESS (medium) destination base

    // ArrayBase::MoveElements (name from the known-names list): shifts the tail down over the erased slot
    BSTArrayBase_MoveItems(&self->unk78, dstBase, idx, srcIdx, moveCount, 0xC);

    if (--(self->unk78) == 0) {
        outIter->unk00 = nullptr;  // array now empty
    } else {
        char* finalBase = (self->unk00 >= 0) ? *(char**)bufSlot : bufSlot;  // src: GUESS (medium) base after shrink
        outIter->unk00 = (char*)ARRAY_ELEMENT(Struct_140524890_finalBase_el, finalBase, (uint32_t)idx);  // element now at the erased index
    }
    return (char**)outIter;
}
