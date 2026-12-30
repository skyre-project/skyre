// name: `anonymous namespace'::SingleActorArgument::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; 5 of 5 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1409eefb0: sets TLS state 0x14, copies a Variant via sub_1409e88d0 or sub_1409f1e30 into *(a2+8), restores state, returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/_A0x025735f6__SingleActorArgument.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409eefb0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409eefb0_base {
    unsigned char _pad_0[0x768];
    int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_1409eefb0_base) == 0x76C, "Struct_1409eefb0_base layout");
}

namespace {
// Struct_1409eefb0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409eefb0_out {
    unsigned char _pad_0[0x8];
    void* elements;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409eefb0_out) == 0x10, "Struct_1409eefb0_out layout");
}

struct Arr;
struct Variant;

extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned long long* BSScript_Internal_VirtualMachine_GetPropertyValue_e88d0(void* out, void* a, void* b);  // 1409e88d0
extern "C" unsigned int DAT_14369a278;

namespace {
struct VGuard {
    unsigned long long v[4];
    ~VGuard() { BSScript_Variable_Cleanup(v); }
};
}

extern "C" char sub_1409eefb0(_A0x025735f6__SingleActorArgument* self /* src: GUESS (low) */, Struct_1409eefb0_out* out /* src: GUESS (low) */) {
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_1409eefb0_base* base = (Struct_1409eefb0_base*)tls[g_tls_index];  // src: GUESS (medium)
    int* state = &base->memContext;  // src: GUESS (medium) TLS state slot
    int prevState = *state;  // src: GUESS (medium)
    *state = 0x14;
    BSTArray_T_SetSize(out, 1);
    TESForm* obj = (TESForm*)self->actor;  // src: GUESS (medium)
    if (obj) {
        // type byte 0x3e selects the Variant-copy path
        TESForm* validObj = (TESForm*)((obj->formType == 0x3e) ? ((char*)obj) : 0);  // src: GUESS (medium)
        if (validObj) {
            VGuard guard;  // src: GUESS (medium)
            BSScript_Internal_VirtualMachine_GetPropertyValue_e88d0(guard.v, obj, self->virtualMachine);
            BSScript_Variable_Assign(out->elements, guard.v);
        } else {
            unsigned long long* dst = (unsigned long long*)out->elements;  // src: GUESS (medium)
            void* src = BSScript_GetNoneVariable();  // src: GUESS (medium)
            BSScript_Variable_Assign(dst, src);
        }
    } else {
        unsigned long long* dst = (unsigned long long*)out->elements;  // src: GUESS (medium)
        void* src = BSScript_GetNoneVariable();  // src: GUESS (medium)
        BSScript_Variable_Assign(dst, src);
    }
    *state = prevState;
    return 1;
}
