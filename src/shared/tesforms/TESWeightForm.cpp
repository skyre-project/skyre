// TESWeightForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWeightForm.h
#include "types/TESWeightForm.h"
#include "types/BaseFormComponent.h"
#include "global_names.h"  // global names
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "mem_tag_scope_core_tls.h"
#include "field_vcall_fixed_strings_ref.h"
#include <stdint.h>
#include <string.h>
#include <math.h>
#include "skd_ints.h"

namespace {
// Struct_1401f37b0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401f37b0_self {
    unsigned char _pad_0[0x1FC];
    float weight;  // 1FC  src: GUESS (low) (field of TESNPC)
};
static_assert(sizeof(Struct_1401f37b0_self) == 0x200, "Struct_1401f37b0_self layout");
}

extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420dbbb0[];
extern "C" char DAT_1417df548[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1401f37b0_subRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f37b0_subRecord {
    unsigned char _pad_0[0x8];
    float weight;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
}
extern "C" char IsSurvivalModeEnabled(void);
extern "C" char* DAT_1431df2b0;
#pragma optimize("t", on)

// sub_1401f3760  name: TESWeightForm::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// sub_1401f3760: dynamic_cast<TESWeightForm*>(a2) via RTTI; if non-null, store its +8 dword into a1+8 and return it.
TESWeightForm* TESWeightForm::CopyComponent_1401f3760(BaseFormComponent* rhs /* src: GUESS (high) */) {
    SKD_FN(1401f3760);
    long long castResult = (long long)RTDynamicCast_a97da(rhs, 0, (void*)BaseFormComponent_TypeDescriptor, (void*)TESWeightForm_TypeDescriptor, 0);  // src: GUESS (medium)
    if (castResult) {
        castResult = *(unsigned int*)&((TESWeightForm*)castResult)->weight;
        *(unsigned int*)&this->weight = castResult;
    }
    return (TESWeightForm*)(castResult);  // src: GUESS (low)
}

// sub_1401f38d0  name: TESWeightForm::~TESWeightForm  // src: COMMONLIB (vtable slot 0x0: ~TESWeightForm() override)
TESWeightForm* TESWeightForm::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1401f38d0);
    *(char**)this = BaseFormComponent_vftable;
    // bit 0 of flags: free the object after the base destructor runs (scalar deleting dtor)
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1401f37b0  name: TESWeightForm::GetFormWeight  // src: FO4_PDB (?GetFormWeight@TESWeightForm@@SAMPEBVTESForm@@PEBVTBO_InstanceData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: TESForm::GetWeight)
// static
float TESWeightForm::GetFormWeight(TESForm* self) {
    SKD_FN(1401f37b0);
    float weight = -1.0f;  // src: GUESS (medium)
    if (self) {
        s64 subOffset;  // src: GUESS (medium)
        switch (self->formType) {
        case 0x17: subOffset = 0x148; break;
        case 0x1a: subOffset = 0x78; break;
        case 0x1c: subOffset = 0x90; break;
        case 0x1e: subOffset = 0xd8; break;
        case 0x1f: subOffset = 0xa0; break;
        case 0x20:
        case 0x21:
        case 0x2d:
        case 0x31:
        case 0x34:
            // Special-cased object: hidden unless the weight display is enabled.
            if ((char*)self == pLockpick && !IsSurvivalModeEnabled()) return -1.0f;
            subOffset = 0x98;
            break;
        case 0x1b: subOffset = 0x98; break;
        case 0x2a:
            if (!IsSurvivalModeEnabled()) return -1.0f;
            subOffset = 0xb0;
            break;
        case 0x29: subOffset = 0xb0; break;
        case 0x2b: return ((Struct_1401f37b0_self*)self)->weight;
        case 0x2e: subOffset = 0xf0; break;
        default: return weight;
        }
        Struct_1401f37b0_subRecord* subRecord = (Struct_1401f37b0_subRecord*)((char*)self + subOffset);  // src: GUESS (low)
        if (subRecord) weight = subRecord->weight;
    }
    return weight;  // src: GUESS (low)
}

// sub_1401f3740  name: TESWeightForm::InitializeDataComponent  // src: COMMONLIB (vtable slot 0x1)
void TESWeightForm::InitializeDataComponent() {
    SKD_FN(1401f3740);
    this->weight = 0.0f;
}
