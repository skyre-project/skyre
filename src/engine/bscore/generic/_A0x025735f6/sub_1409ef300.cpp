// name: `anonymous namespace'::SpellCastArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; 5 of 5 other functions with a known name in this slot have it; the LE vtable of the class too)
// Reconstructs sub_1409ef300 (rva 0x9ef300)
#include "types/_A0x025735f6__SpellCastArguments.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409ef300_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409ef300_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int formID;  // 08  src: GUESS (medium)
};
}
struct BSScript__Internal__VirtualMachine;
struct TESBoundObject;
struct TESForm;

namespace {
struct Arr {
    uint64_t unk0;
    unsigned long long* data;
};
struct Variant {
    uint64_t data[3];
};
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" long long* BSScript_TypeTraits_TESForm_CreateVarFromValue(void* out, TESBoundObject* handle, BSScript__Internal__VirtualMachine* vm);  // 1409e9ba0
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

struct ScopedVariant : Variant {
    __forceinline ScopedVariant(long long a2, long long a3) {
        BSScript_TypeTraits_TESForm_CreateVarFromValue(this->data, (TESBoundObject*)a2, (BSScript__Internal__VirtualMachine*)a3);
    }
    __forceinline ~ScopedVariant() {
        BSScript_Variable_Cleanup(this);
    }
};
}

extern "C" bool sub_1409ef300(_A0x025735f6__SpellCastArguments* self /* src: GUESS (low) */, Arr* out /* src: GUESS (low) */) {
    unsigned* tls = &core1_tlsAllocTag;  // src: GUESS (medium) TLS alloc tag slot
    TagScope scope(0x14);  // src: GUESS (medium) saves and restores the TLS tag
    TESForm* form = nullptr;  // src: GUESS (medium) looked up by key, validated by type
    unsigned key = ((Struct_1409ef300_unk08*)self->unk08)->formID;  // src: GUESS (medium) lookup key read from ctx
    if (key) {
        form = TESForm_GetFormByNumericID(key);  // TESForm::LookupByID
        unsigned char type = form->formType;  // src: GUESS (medium) form type byte
        s64 mask = 0x400040600000LL;  // src: GUESS (medium) bitmask of accepted form types
        if (type > 0x2Eu || !_bittest64(&mask, type)) {
            form = nullptr;
        }
    }
    BSTArray_T_SetSize(out, 1u);
    {
        ScopedVariant var((long long)form, (long long)(uint64_t)self->virtualMachine);  // src: GUESS (medium) variant built from form and ctx value
        BSScript_Variable_Assign(out->data, var.data);
    }
    *tls = scope.old;
    return true;
}
