// name: `anonymous namespace'::ActiveMagicEffectEventArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; 5 of 5 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1409edc10: populates a 2-element Variant array from two form pointers (type 0x3E check) or default variants
#include "types/_A0x025735f6__ActiveMagicEffectEventArguments.h"
#include <stdint.h>

namespace {
// Struct_1409edc10_pForms: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409edc10_pForms {
    void* firstForm;                        // 00  src: GUESS (low)
    void* secondForm;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409edc10_pForms) == 0x10, "Struct_1409edc10_pForms layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct Arr {
    void* pad0;
    unsigned long long* data;
};

struct Variant {
    unsigned long long d[2];
    __forceinline Variant(char* formA /* src: GUESS (medium) */, char* formB /* src: GUESS (medium) */);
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

extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" unsigned long long* BSScript_Internal_VirtualMachine_GetPropertyValue_e88d0(void* dest /* src: GUESS (medium) */, void* formA, void* formB);  // 1409e88d0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00

namespace {
__forceinline Variant::Variant(char* formA, char* formB) {
    BSScript_Internal_VirtualMachine_GetPropertyValue_e88d0(d, formA, formB);
}
__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}
}  // namespace

// ctx: holds form list at +0x08 and extra arg at +0x10; out: destination array of 2 variants
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1409edc10(_A0x025735f6__ActiveMagicEffectEventArguments* self /* src: GUESS (medium) */, Arr* out /* src: GUESS (medium) */) {
    TagScope tag(0x14);
    BSTArray_T_SetSize(out, 2u);

    Struct_1409edc10_pForms* pForms = (Struct_1409edc10_pForms*)self->effectEvent;  // src: GUESS (medium)
    char* secondForm = (char*)pForms->secondForm;  // src: GUESS (medium)
    char* secondObject = (secondForm && (unsigned char)secondForm[0x1A] == 0x3E) ? secondForm : nullptr;  // src: GUESS (medium)
    if (secondObject) {
        Variant v(secondObject, (char*)self->virtualMachine);  // src: GUESS (medium)
        BSScript_Variable_Assign(out->data, v.d);
    } else {
        unsigned long long* dst = out->data;  // src: GUESS (medium)
        unsigned long long* def = (unsigned long long*)BSScript_GetNoneVariable();  // src: GUESS (medium)
        BSScript_Variable_Assign(dst, def);
    }

    Struct_1409edc10_pForms* pForms2 = (Struct_1409edc10_pForms*)self->effectEvent;  // src: GUESS (medium)
    char* firstForm = (char*)pForms2->firstForm;  // src: GUESS (medium)
    char* firstObject = (firstForm && (unsigned char)firstForm[0x1A] == 0x3E) ? firstForm : nullptr;  // src: GUESS (medium)
    if (firstObject) {
        Variant v(firstObject, (char*)self->virtualMachine);  // src: GUESS (medium)
        BSScript_Variable_Assign(out->data + 2, v.d);
    } else {
        unsigned long long* dst = out->data;  // src: GUESS (medium)
        unsigned long long* def = (unsigned long long*)BSScript_GetNoneVariable();  // src: GUESS (medium)
        BSScript_Variable_Assign(dst + 2, def);
    }

    return true;
}
