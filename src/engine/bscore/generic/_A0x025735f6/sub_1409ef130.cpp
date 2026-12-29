// name: `anonymous namespace'::SinglePackageArgument::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; 5 of 5 other functions with a known name in this slot have it; the LE vtable of the class too)
// Reconstructs sub_1409ef130 (rva 0x9ef130)
#include "types/_A0x025735f6__SinglePackageArgument.h"
#include <stdint.h>
struct Opaque_1409ef130_first;

// Opaque_1409ef130_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409ef130_dst;

// Opaque_1409ef130_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409ef130_src;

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
extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" unsigned long long* sub_1409ea3b0(void* result, void* a2, void* host);
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Cleanup(void* v) throw(...);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src) throw(...);  // 141491b00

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
    __forceinline ScopedVariant(void* a2, void* a3) {
        sub_1409ea3b0(this->data, a2, a3);
    }
    __forceinline ~ScopedVariant() {
        BSScript_Variable_Cleanup(this);
    }
};
}

extern "C" bool sub_1409ef130(_A0x025735f6__SinglePackageArgument* self /* src: GUESS (medium) */, Arr* outArr /* src: GUESS (medium) */) throw(...) {
    unsigned* tls = &core1_tlsAllocTag;  // src: GUESS (medium)
    TagScope scope(0x14);  // src: GUESS (medium)
    BSTArray_T_SetSize(outArr, 1u);
    Opaque_1409ef130_first* first = (Opaque_1409ef130_first*)self->package;  // src: GUESS (low)
    if (first) {
        ScopedVariant var(first, (void*)self->unk10);  // src: GUESS (medium)
        BSScript_Variable_Assign(outArr->data, var.data);
    } else {
        Opaque_1409ef130_dst* dst = (Opaque_1409ef130_dst*)outArr->data;  // src: GUESS (medium)
        Opaque_1409ef130_src* src = (Opaque_1409ef130_src*)BSScript_GetNoneVariable();  // src: GUESS (medium)
        BSScript_Variable_Assign(dst, src);
    }
    *tls = scope.old;
    return true;
}
