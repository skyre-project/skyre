// TESValueForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESValueForm.h
#include "types/BaseFormComponent.h"
#include "types/TESValueForm.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
#include "types/MagicItem.h"
#include "types/TESObjectWEAP.h"
#include "mem_tag_field_vcall.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1401f34e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f34e0_self {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1401f34e0_self) == 0xC, "Struct_1401f34e0_self layout");
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dc470[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417df548[];
namespace {
// Struct_1401f3560_valueForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f3560_valueForm {
    unsigned char _pad_0[0x8];
    int value;  // 08  src: GUESS (low) (field of TESValueForm)
    unsigned char _pad_C[0x4];
};
}
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dc470[];
extern "C" char desc_1420dba60[];
extern "C" char desc_1420dba38[];
struct BGSSaveGameBuffer;
namespace {
// Struct_1401f3660_buffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f3660_buffer {
    unsigned char _pad_0[0x1B];
    unsigned char changeFlags[0x5];  // 1B  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f3660_buffer) == 0x20, "Struct_1401f3660_buffer layout");
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);

// sub_1401f34e0  name: TESValueForm::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// sub_1401f34e0: cast a2 to TESValueForm, copy its +8 dword into a1+8, then cast a1 to TESForm and tail-call vslot +0x50(2).
TESValueForm* TESValueForm::CopyComponent_1401f34e0(BaseFormComponent* apCopyFC /* name src: FO4_PDB */) {
    SKD_FN(1401f34e0);
    TESValueForm* self /* src: GUESS (high) */ = this;
    void* cast = RTDynamicCast_a97da(apCopyFC, 0, BaseFormComponent_TypeDescriptor, TESValueForm_TypeDescriptor, 0);  // src: GUESS (medium) RTDynamicCast to TESValueForm
    if (cast) {
        self->value = ((int*)cast)[2];
        cast = RTDynamicCast_a97da(self, 0, TESValueForm_TypeDescriptor, TESForm_TypeDescriptor, 0);  // src: GUESS (medium) RTDynamicCast to TESForm
        if (cast)
            return (TESValueForm*)((*(void* (**)(void*, int))(*(char**)cast + 0x50))(cast, 2));
    }
    return (TESValueForm*)(cast);  // src: GUESS (low) null when the first cast fails
}

// sub_1401f3610  name: TESValueForm::SetFormValue  // src: FO4_PDB (TESValueForm::SetFormValue, Diaphora partial match (Local affinity, ratio 0.891), agrees with candidate rank 1)
// sub_1401f3610: store a2 at +8, dynamic-cast a1 to TESForm, and if non-null tail-call vfunc +0x50(result, 2).
TESForm* TESValueForm::SetFormValue(int value /* src: GUESS (medium) */) {
    SKD_FN(1401f3610);
    this->value = value;
    TESForm* form = (TESForm*)RTDynamicCast_a97da(this, 0, TESValueForm_TypeDescriptor, TESForm_TypeDescriptor, 0);  // src: GUESS (medium) RTDynamicCast result
    if (form)
        return (TESForm*)(((void* (*)(void*, int))(*(TESForm_vtbl**)form)->AddChange)(form, 2));
    return form;  // src: GUESS (low)
}

// sub_1401f36d0  name: TESValueForm::~TESValueForm  // src: COMMONLIB (vtable slot 0x0: ~TESValueForm() override)
// sub_1401f36d0: BaseFormComponent scalar deleting dtor (set vptr; if (flags&1) free(this, 16); return this)
TESValueForm* TESValueForm::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1401f36d0);
    *(void**)this = BaseFormComponent_vftable;
    // bit 0 set: the deleting variant owns the allocation, so release it (size 16)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 16u);
    return this;  // src: GUESS (low)
}

// sub_1401f3560  name: TESValueForm::GetFormValue  // src: LE_MAP (order: between 1401f34e0 and 1401f3610, callees or strings agree)
// static
int TESValueForm::GetFormValue(TESObjectWEAP* self) {
    SKD_FN(1401f3560);
    Struct_1401f3560_valueForm* valueForm = (Struct_1401f3560_valueForm*)__RTDynamicCast((void*)self, 0, desc_1420db9f8, desc_1420dc470, 0);  // src: GUESS (high) (TESValueForm cast result)
    if (valueForm) return valueForm->value;
    MagicItem* item = (MagicItem*)(__RTDynamicCast((void*)self, 0, desc_1420db9f8, desc_1420dba60, 0));  // src: GUESS (medium) (MagicItem or AlchemyItem cast)
    if (item != 0) goto have;
    item = (MagicItem*)(__RTDynamicCast((void*)self, 0, desc_1420db9f8, desc_1420dba38, 0));
    if (item == 0) return -1;
have:
    float cost = item->CalculateTotalGoldValue(0);  // src: GUESS (medium) (cost from MagicItem::CalculateTotalGoldValue)
    return cost;
}

// sub_1401f3660  name: TESValueForm::SaveGame  // src: LE_MAP (?SaveGame@TESValueForm@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401f3660: r = dword[a2+0x1b]>>1; if (r&1) return sub_140639f00(a2, a1+8, 4, 4, 0) else return r.
__int64 TESValueForm::SaveGame(void* buffer__p) {
    SKD_FN(1401f3660);
    Struct_1401f3660_buffer* buffer /* src: GUESS (medium) */ = (Struct_1401f3660_buffer*)buffer__p;
    unsigned flags = *(unsigned*)buffer->changeFlags >> 1;  // src: GUESS (medium) bit 0 selects the endian-save path
    if (flags & 1)
        // Callee is really SaveDataEndian with 5 args; the cast matches that call shape.
        return ((__int64 (*)(char*, const void*, unsigned, unsigned, int))BGSSaveGameBuffer_SaveDataEndian)((char*)buffer, &this->value, 4, 4, 0);
    return flags;  // src: GUESS (low)
}
