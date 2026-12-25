// BGSMenuDisplayObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMenuDisplayObject.h
#include "types/Struct_1401d8fa0.h"
#include "types/BaseFormComponent.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "types/EffectSetting.h"
#include "types/BGSMenuDisplayObject.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESFile;
struct TESForm;

namespace {
// Struct_1401d8fa0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d8fa0_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1401d8fa0_self) == 0x10, "Struct_1401d8fa0_self layout");
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420dc1e0[];
extern "C" TESFile* TESForm_GetFile(TESForm*, int);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm*, TESFile*);  // 1401e6d00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int);  // 1401e5860
extern "C" char DAT_1417df548[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401d8fa0  name: BGSMenuDisplayObject::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
void BGSMenuDisplayObject::CopyComponent(BaseFormComponent* apCopyFC /* name src: FO4_PDB */) {
    SKD_FN(1401d8fa0);
    BGSMenuDisplayObject* self /* src: GUESS (high) */ = this;
    Struct_1401d8fa0* derived = (Struct_1401d8fa0*)RTDynamicCast_a97da(apCopyFC, 0, BaseFormComponent_TypeDescriptor, BGSMenuDisplayObject_TypeDescriptor, 0);  // src: GUESS (medium)
    if (derived) {
        derived = derived->unk08;
        *(void**)&self->menuDispObject = derived;
    }
    return;  // src: GUESS (low)
}

// sub_1401d8ff0  name: BGSMenuDisplayObject::InitComponent  // src: FO4_PDB (BGSMenuDisplayObject::InitComponent, Diaphora partial match (Local affinity, ratio 0.741), agrees with candidate rank 1)
// sub_1401d8ff0 (SkyrimSE.exe 1.7.104.0): if (handle = self->+8 as int) { u = f(p2, -1); g(&handle, u); o = h(handle); if (o && o->vtbl[0x138/8](o)) { self->+8 = o; return } } self->+8 = 0
void BGSMenuDisplayObject::InitComponent(EffectSetting* key /* src: GUESS (low) */) {
    SKD_FN(1401d8ff0);
    typedef char (*fn_t)(void*);
    int uitempint /* name src: FO4_PDB */ = *(int*)&this->menuDispObject;  // name was: handle (GUESS medium)
    if (uitempint != 0) {
        TESFile* index = TESForm_GetFile(key, 0xffffffff);  // src: GUESS (low)
        TESForm_AddCompileIndex((TESForm*)&uitempint, index);
        void** obj = (void**)TESForm_GetFormByNumericID(uitempint);  // src: GUESS (medium)
        if (obj != 0) {
            // slot 0x138 is a validity check; only a nonzero result keeps the new object
            if (((TESForm*)obj)->IsBoundObject() != 0) {
                *(void***)&this->menuDispObject = obj;
                return;
            }
        }
        this->menuDispObject = nullptr;
    }
}

// sub_1401d9120  name: BGSMenuDisplayObject::~BGSMenuDisplayObject  // src: COMMONLIB (vtable slot 0x0: ~BGSMenuDisplayObject() override)
// sub_1401d9120: BaseFormComponent scalar deleting dtor (vptr store, conditional sized free of 0x10 bytes)
BGSMenuDisplayObject* BGSMenuDisplayObject::DeletingDtor(unsigned char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1401d9120);
    *(void**)this = BaseFormComponent_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
