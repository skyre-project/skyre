// name: `anonymous namespace'::SinglePackageArgument::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; 5 of 5 other functions with a known name in this slot have it; the LE vtable of the class too)
// Reconstructs sub_1409ef130 (rva 0x9ef130)
#include "mem_context.h"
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

extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" unsigned long long* BSScript_TypeTraits_TESPackage_CreateVarFromValue(void* result, void* a2, void* host);  // 1409ea3b0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Cleanup(void* v) throw(...);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src) throw(...);  // 141491b00

namespace {

struct ScopedVariant : Variant {
    __forceinline ScopedVariant(void* a2, void* a3) {
        BSScript_TypeTraits_TESPackage_CreateVarFromValue(this->data, a2, a3);
    }
    __forceinline ~ScopedVariant() {
        BSScript_Variable_Cleanup(this);
    }
};
}

extern "C" bool sub_1409ef130(_A0x025735f6__SinglePackageArgument* self /* src: GUESS (medium) */, Arr* outArr /* src: GUESS (medium) */) throw(...) {
    unsigned* tls = &tls_memContext;  // src: GUESS (medium)
    AutoMemContext scope(MC_VM_SYSTEM);  // src: GUESS (medium)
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
    *tls = scope.iOldMemContext;
    return true;
}
