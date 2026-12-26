// SkyrimScript___A0x967a6c5b__FindExactObjectFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0x967a6c5b__FindExactObjectFunctor.h
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/SkyrimScript___A0x967a6c5b__FindExactObjectFunctor.h"
#include <intrin.h>

namespace {
// Struct_1409c0b50_other: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c0b50_other {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1409c0b50_other) == 0x10, "Struct_1409c0b50_other layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_IForEachScriptObjectFunctor_dtor(void* a);  // 141496d90

// sub_1409c0b50  name: SkyrimScript::`anonymous namespace'::FindExactObjectFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IForEachScriptObjectFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
unsigned int SkyrimScript___A0x967a6c5b__FindExactObjectFunctor::sub_1409c0b50(char* other /* src: GUESS (medium) */) {
    SKD_FN(1409c0b50);
    volatile long* handleBlock = *(volatile long**)&((Struct_1409c0b50_other*)other)->unk08;  // src: GUESS (medium)
    unsigned int targetChanged = 0;  // src: GUESS (medium)
    BSScript__ObjectTypeInfo* oldBlock = 0;  // src: GUESS (medium)
    if (handleBlock) {
        // take a reference on the incoming handle block before swapping it in
        oldBlock = (BSScript__ObjectTypeInfo*)*(char**)&((Struct_1409c0b50_other*)other)->unk08;
        _InterlockedIncrement(handleBlock);
    }
    char* newTarget = oldBlock->name.data;  // src: GUESS (medium)
    targetChanged = (newTarget != (char*)(*(void**)&this->scriptName));
    this->isFound = (newTarget == (char*)(*(void**)&this->scriptName));
    // drop our reference on the old block; free it when this was the last one
    if (_InterlockedExchangeAdd((volatile long*)oldBlock, -1) == 1) {
        oldBlock->Destruct_141491e00();
        ((void (*)(char*, unsigned int))operator_delete_sized)((char*)oldBlock, 0x38);
    }
    return targetChanged;  // src: GUESS (low)
}

// sub_1409c0c00  name: SkyrimScript::`anonymous namespace'::FindExactObjectFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IForEachScriptObjectFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1409c0c00: deleting-dtor shape; tears down this+8 and base, frees via sub_1415a743c(this,0x18) if a2&1.
SkyrimScript___A0x967a6c5b__FindExactObjectFunctor* SkyrimScript___A0x967a6c5b__FindExactObjectFunctor::Destruct_1409c0c00(char flags /* src: GUESS (medium) */) {
    SKD_FN(1409c0c00);
    // this+8 is a BSFixedString member; sub_140eb1100 is BSFixedString::Release
    BSFixedString_Release(&this->scriptName);
    BSScript_IForEachScriptObjectFunctor_dtor(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x18);
    return this;  // src: GUESS (low)
}
