// name: `anonymous namespace'::AmiiboTouchArguments::operator()  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of BSScript::IFunctionArguments; 16 of 16 other sourced functions in this slot have the name)
// sub_1409edf10: populates a 4-element Variant array from four uint32 fields at +0x8..+0x14
#include "types/_A0x025735f6__AmiiboTouchArguments.h"
#include <stdint.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct Arr {
    void* pad0;
    unsigned long long* data;
};

struct Variant {
    unsigned long long type64;
    unsigned long long val;

    // type tag 3 is written into the low dword; the value goes in the second qword
    __forceinline Variant(unsigned int v) {
        unsigned long long tmp = 0;
        *(unsigned int*)&tmp = 3;
        type64 = tmp;
        val = v;
    }
    __forceinline ~Variant();
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}  // namespace

// sub_1409d5630 = BSTArray<T>::SetSize
extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
// sub_141491a00 = BSScript::Variant::Clear
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
// sub_141491b00 = BSScript::Variant::operator=
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00

namespace {
__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}
}  // namespace

extern "C" bool sub_1409edf10(_A0x025735f6__AmiiboTouchArguments* self /* src: GUESS (medium) */, Arr* out /* src: GUESS (medium) */) {
    TagScope tag(0x14);
    BSTArray_T_SetSize(out, 4u);
    {
        Variant item(self->unk08);  // src: GUESS (low)
        BSScript_Variable_Assign(out->data, &item.type64);
    }
    {
        Variant item(self->unk0C);  // src: GUESS (low)
        BSScript_Variable_Assign(out->data + 2, &item.type64);
    }
    {
        Variant item(self->unk10);  // src: GUESS (low)
        BSScript_Variable_Assign(out->data + 4, &item.type64);
    }
    {
        Variant item(self->unk14);  // src: GUESS (low)
        BSScript_Variable_Assign(out->data + 6, &item.type64);
    }
    return true;
}
