// name: `anonymous namespace'::PerkFragmentArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; 5 of 5 other functions with a known name in this slot have it; the LE vtable of the class too)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/_A0x025735f6__PerkFragmentArguments.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409eeb60_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409eeb60_dst {
    unsigned char _pad_0[0x8];
    void* elements;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409eeb60_dst) == 0x10, "Struct_1409eeb60_dst layout");
}
// sub_1409eeb60: sets TLS tag 0x14, fills a2+8 / a2+0x10 slots from a1[1..3] via helper calls, restores tag, returns true.
struct Arr;
struct Variant;

extern "C" unsigned int DAT_14369a278;
extern "C" bool BSTArray_T_SetSize(void* a /* src: GUESS (low) */, unsigned int n /* src: GUESS (low) */);  // 1409d5630: BSTArray<T>::SetSize
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30: BSScript_GetNoneVariable
extern "C" void BSScript_Variable_Cleanup(void* v /* src: GUESS (low) */);  // 141491a00: BSScript::Variant::Clear
extern "C" void BSScript_Variable_Assign(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 141491b00: BSScript::Variant::operator=
extern "C" void* BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(void* out /* src: GUESS (low) */, void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */);  // 1409e9e50: BSScript::Internal::VirtualMachine::FindBoundObject
extern "C" unsigned long long* BSScript_Internal_VirtualMachine_GetPropertyValue_e88d0(void* out /* src: GUESS (low) */, void* v /* src: GUESS (low) */, void* n /* src: GUESS (low) */);  // 1409e88d0: BSScript::Internal::VirtualMachine::GetPropertyValue

extern "C" char sub_1409eeb60(_A0x025735f6__PerkFragmentArguments* self /* src: GUESS (medium) */, Struct_1409eeb60_dst* dst /* src: GUESS (medium) */) {
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) TLS block base
    int* tlsTag = (int*)&tlsBase->memContext;  // src: GUESS (medium) thread tag slot
    int savedTag = *tlsTag;  // src: GUESS (high) saved to restore on exit
    *tlsTag = 0x14;
    BSTArray_T_SetSize(dst, 2);
    unsigned long long tmp[4];  // src: GUESS (medium) scratch value
    BSScript_Internal_VirtualMachine_FindBoundObject_e9e50(tmp, (void*)*(long long*)&self->targetRef, (void*)*(long long*)&self->virtualMachine);
    BSScript_Variable_Assign(dst->elements, tmp);
    BSScript_Variable_Cleanup(tmp);
    TESForm* obj = (TESForm*)(*(long long*)&self->perkOwner);  // src: GUESS (low) optional second source
    if (!obj) {
        void* emptyVal = BSScript_GetNoneVariable();  // src: GUESS (low) default value
        BSScript_Variable_Assign((unsigned long long*)((long long)dst->elements + 0x10), emptyVal);
    } else {
        TESForm* candidate = 0;  // src: GUESS (low) validated obj [retyped candidate -> TESForm: GUESS (confidence: low), read off the code]
        if (obj->formType == 0x3e)
            candidate = (TESForm*)*(long long*)&self->perkOwner;
        if (candidate) {
            BSScript_Internal_VirtualMachine_GetPropertyValue_e88d0(tmp, obj, self->virtualMachine);
            BSScript_Variable_Assign((unsigned long long*)((long long)dst->elements + 0x10), tmp);
            BSScript_Variable_Cleanup(tmp);
        } else {
            void* emptyVal = BSScript_GetNoneVariable();  // src: GUESS (low) default value
            BSScript_Variable_Assign((unsigned long long*)((long long)dst->elements + 0x10), emptyVal);
        }
    }
    *tlsTag = savedTag;  // restore previous TLS tag
    return 1;
}
