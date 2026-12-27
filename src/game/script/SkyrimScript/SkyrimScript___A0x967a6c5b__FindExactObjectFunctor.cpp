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

namespace {
// Reference_1409c0b50: keeps the handle block alive while it is looked at; the last holder frees it.
struct Reference_1409c0b50 {
    explicit Reference_1409c0b50(const Struct_1409c0b50_other& a_owner) : target(nullptr) {
        if (a_owner.unk08) {
            Attach((BSScript__ObjectTypeInfo*)a_owner.unk08);
        }
    }

    // Counts one more holder; the count is shared between threads.
    void Attach(BSScript__ObjectTypeInfo* a_target) {
        _InterlockedIncrement((volatile long*)&a_target->_refCount);
        target = a_target;
    }

    ~Reference_1409c0b50() {
        BSScript__ObjectTypeInfo* held = target;
        // The count is shared between threads; the last holder frees the block.
        if (_InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1) {
            held->Destruct_141491e00();
            operator_delete_sized(held, 0x38);
        }
    }

    BSScript__ObjectTypeInfo* target;
};
}

// sub_1409c0b50  name: SkyrimScript::`anonymous namespace'::FindExactObjectFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IForEachScriptObjectFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// body: MUDCRAB (bsscript/NameFilter_9c0b50.cpp)
unsigned int SkyrimScript___A0x967a6c5b__FindExactObjectFunctor::sub_1409c0b50(char* other /* src: GUESS (medium) */) {
    SKD_FN(1409c0b50);
    Reference_1409c0b50 reference(*(Struct_1409c0b50_other*)other);
    // original quirk: the block is read even if the owner has none
    char* newTarget = reference.target->name.data;  // src: GUESS (medium)
    bool same = newTarget == (char*)(*(void**)&this->scriptName);
    this->isFound = same;
    return !same;  // src: GUESS (low)
}

// sub_1409c0c00  name: SkyrimScript::`anonymous namespace'::FindExactObjectFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IForEachScriptObjectFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1409c0c00: deleting-dtor shape; tears down this+8 and base, frees via sub_1415a743c(this,0x18) if a2&1.
SkyrimScript___A0x967a6c5b__FindExactObjectFunctor* SkyrimScript___A0x967a6c5b__FindExactObjectFunctor::Destruct_1409c0c00(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409c0c00);
    // this+8 is a BSFixedString member; sub_140eb1100 is BSFixedString::Release
    BSFixedString_Release(&this->scriptName);
    BSScript_IForEachScriptObjectFunctor_dtor(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x18);
    return this;  // src: GUESS (low)
}
