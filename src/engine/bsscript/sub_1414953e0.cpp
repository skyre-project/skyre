// name: BSScript::SwapVariableInfo  // src: GUESS (confidence: medium) (swaps two name and type pairs; used by the name sort of the class's variable list)
// sub_1414953e0: swap two 16-byte objects (a1,a2) via a dtor-bearing temporary

namespace {
// Struct_1414953e0_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414953e0_lhs {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_1414953e0_lhs) == 0x10, "Struct_1414953e0_lhs layout");
}

#include "types/_nested.h"
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

namespace {
struct Tmp {
    __int64 v;  // src: GUESS (low) (BSFixedString storage, copied from rhs)
    __int64 second;  // src: GUESS (low) (second qword of the 16-byte object)
    ~Tmp() { BSFixedString_Release(this); }  // releases the string in v
};
}

// Swaps two 16-byte objects; the temporary holds the old rhs so it can be overwritten.
extern "C" void sub_1414953e0(Struct_1414953e0_lhs* lhs /* src: GUESS (medium) */, Struct_1414953e0_lhs* rhs /* src: GUESS (medium) */) {
    Tmp t;
    BSFixedString_ctor_b1040(&t, rhs);
    t.second = rhs->unk08;
    BSFixedString_assign_b11e0(rhs, lhs);
    rhs->unk08 = lhs->unk08;
    BSFixedString_assign_b11e0(lhs, &t);
    lhs->unk08 = t.second;
}
