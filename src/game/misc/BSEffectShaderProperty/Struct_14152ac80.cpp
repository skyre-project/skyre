// Struct_14152ac80: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Struct_14152ac80.h
#include "types/Struct_14152ac80.h"
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970

// sub_14152ac80  name: Struct_14152ac80::Struct_14152ac80  // src: GUESS (confidence: medium) (ctor calls base ctor and member ctor at +0x10)
Struct_14152ac80* Struct_14152ac80::Construct() {
    SKD_FN(14152ac80);
    BSTArrayHeapAllocator_ctor(this);
    BSTArrayBase_ctor(&this->unk10[0]);
    this->unk18 = -1;
    this->unk1C = 0;
    this->unk20 = 0;
    return this;
}
