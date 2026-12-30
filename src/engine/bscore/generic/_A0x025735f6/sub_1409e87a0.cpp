// name: `anonymous namespace'::TrackedStatsEventFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
#include "types/_A0x025735f6__TrackedStatsEventFunctor.h"

namespace {
// Struct_1409e87a0_other_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1409e87a0_other::unk08; class not known)
struct Struct_1409e87a0_other_unk08 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409e87a0_other_unk08) == 0x18, "Struct_1409e87a0_other_unk08 layout");
}

namespace {
// Struct_1409e87a0_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e87a0_other {
    unsigned char _pad_0[0x8];
    Struct_1409e87a0_other_unk08* arguments;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e87a0_other) == 0x10, "Struct_1409e87a0_other layout");
}
struct Variant {
    unsigned long long a;
    unsigned long long b;
};

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" long long BSScript_Variable_FromString(void* self, void* src);  // 1414906d0

namespace {
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" char sub_1409e87a0(_A0x025735f6__TrackedStatsEventFunctor* self /* src: GUESS (medium) */, Struct_1409e87a0_other* other /* src: GUESS (low) */) {
    // Set the TLS alloc tag for the duration of this function; restored on scope exit.
    TagScope tg(0x14);
    void* str;  // src: GUESS (low)
    Variant pair;  // src: GUESS (low)

    BSTArray_T_SetSize(other, 2u);
    BSFixedString_ctor_b1040(&str, &self->statName);
    pair.a = 2;
    pair.b = 0;
    BSScript_Variable_FromString(&pair, &str);
    BSFixedString_Release(&str);
    BSScript_Variable_Assign(other->arguments, &pair.a);
    BSScript_Variable_Cleanup(&pair);

    pair.a = 3;
    pair.b = self->statValue;
    BSScript_Variable_Assign(&other->arguments->unk10, &pair.a);
    BSScript_Variable_Cleanup(&pair);
    return 1;
}
