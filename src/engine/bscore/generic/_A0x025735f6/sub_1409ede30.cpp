// name: `anonymous namespace'::ActorLocationChangeArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; 5 of 5 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1409ede30: with the alloc tag set to 0x14, size the script array to 2 and store two Variants built from a1.
#include "types/_A0x025735f6__ActorLocationChangeArguments.h"
struct BSScript__IVirtualMachine;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct Arr {
    void* pad0;
    unsigned long long* data;
};
struct Variant {
    unsigned long long d[2];
};
struct TagScope {
    unsigned old;
    TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}  // namespace

extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" unsigned long long* BSScript_TypeTraits_BGSLocation_const_CreateVarFromValue(void* out, unsigned long long a, BSScript__IVirtualMachine* b);  // 1409e8b80
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00

extern "C" char sub_1409ede30(_A0x025735f6__ActorLocationChangeArguments* self /* src: GUESS (low) */, Arr* arr /* src: GUESS (medium) */) {
    TagScope tag(0x14);  // src: GUESS (medium) RAII guard that restores the previous alloc tag on return
    BSTArray_T_SetSize(arr, 2u);
    Variant var;  // src: GUESS (medium)
    BSScript_TypeTraits_BGSLocation_const_CreateVarFromValue(var.d, *(long long*)&self->oldLocation, (BSScript__IVirtualMachine*)*(long long*)&self->unk18);
    BSScript_Variable_Assign(arr->data, var.d);
    BSScript_Variable_Cleanup(&var);
    BSScript_TypeTraits_BGSLocation_const_CreateVarFromValue(var.d, *(long long*)&self->newLocation, (BSScript__IVirtualMachine*)*(long long*)&self->unk18);
    BSScript_Variable_Assign(arr->data + 2, var.d);
    BSScript_Variable_Cleanup(&var);
    return 1;
}
