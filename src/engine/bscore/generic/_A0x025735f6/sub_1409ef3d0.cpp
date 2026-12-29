// name: `anonymous namespace'::TrapHitArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// sub_1409ef3d0: packs a 10-element Papyrus Variable array from an object at [a1+8]
#include "types/_A0x025735f6__TrapHitArguments.h"
#include <stdint.h>

namespace {
// Struct_1409ef3d0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ef3d0_unk08 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x10];
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    unsigned char _pad_2C[0x4];
    float unk30;                        // 30
    float unk34;                        // 34
    float unk38;                        // 38
    unsigned char _pad_3C[0x4];
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    char unk48;                         // 48
    unsigned char _pad_49[0x7];
};
static_assert(sizeof(Struct_1409ef3d0_unk08) == 0x50, "Struct_1409ef3d0_unk08 layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct Variant;
struct Arr {
    void* pad0;
    Variant* data;
};
}  // namespace

extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" void* BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(void* out, void* formKey, void* vm);  // 1409e9e50
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Variant {
    unsigned long long type;
    unsigned long long val;

    __forceinline Variant(void* a2, void* a3) {
        BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(&type, a2, a3);
    }
    __forceinline Variant(float f) {
        union {
            unsigned long long q;
            unsigned int d;
            float fl;
        } u;
        u.q = 0;
        u.d = 4;
        type = u.q;
        u.fl = f;
        val = u.d;
    }
    __forceinline Variant(unsigned int uval) {
        union {
            unsigned long long q;
            unsigned int d;
        } u;
        u.q = 0;
        u.d = 3;
        type = u.q;
        val = uval;
    }
    __forceinline Variant(bool b) {
        union {
            unsigned long long q;
            unsigned int d;
        } u;
        u.q = 0;
        u.d = 5;
        type = u.q;
        val = b ? 1ULL : 0ULL;
    }
    __forceinline ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
    __forceinline void operator=(const Variant& rhs) {
        BSScript_Variable_Assign(&type, const_cast<unsigned long long*>(&rhs.type));
    }
};
}  // namespace

extern "C" bool sub_1409ef3d0(_A0x025735f6__TrapHitArguments* self /* src: GUESS (low) */, Arr* out /* src: GUESS (medium) */) {
    TagScope tagScope(0x14);  // src: GUESS (medium)
    BSTArray_T_SetSize(out, 10);

    out->data[0] = Variant(((Struct_1409ef3d0_unk08*)self->trapHitEvent)->unk08, self->unk10);
    out->data[1] = Variant(((Struct_1409ef3d0_unk08*)self->trapHitEvent)->unk20);
    out->data[2] = Variant(((Struct_1409ef3d0_unk08*)self->trapHitEvent)->unk24);
    out->data[3] = Variant(((Struct_1409ef3d0_unk08*)self->trapHitEvent)->unk28);
    out->data[4] = Variant(((Struct_1409ef3d0_unk08*)self->trapHitEvent)->unk30);
    out->data[5] = Variant(((Struct_1409ef3d0_unk08*)self->trapHitEvent)->unk34);
    out->data[6] = Variant(((Struct_1409ef3d0_unk08*)self->trapHitEvent)->unk38);
    out->data[7] = Variant(((Struct_1409ef3d0_unk08*)self->trapHitEvent)->unk40);
    out->data[8] = Variant(((Struct_1409ef3d0_unk08*)self->trapHitEvent)->unk48 != 0);
    out->data[9] = Variant(((Struct_1409ef3d0_unk08*)self->trapHitEvent)->unk44);

    return true;
}
