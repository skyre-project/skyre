// BGSHeadPart: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSHeadPart.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSHeadPart.cpp.
#include "types/BaseFormComponent.h"
#include "types/TESForm.h"
#include "skd_ints.h"
#include "types/BGSHeadPart.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct TESModelTextureSwap;
extern "C" char DAT_1418554a8[];
extern "C" char DAT_141855688[];
extern "C" char DAT_1418556c0[];
extern "C" char DAT_1417e1430[];
extern "C" char DAT_1417df548[];
extern "C" void TESModel_dtor_90db0(void*);  // 140390db0
extern "C" void BGSModelMaterialSwap_dtor(TESModelTextureSwap* self);  // 1401ecd30
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

// sub_140390e30  name: BGSHeadPart::~BGSHeadPart  // src: COMMONLIB (vtable slot 0x0: ~BGSHeadPart() override)
// sub_140390e30: BGSHeadPart ctor/deleting-dtor; resets vtables, tears down members, frees if flags&1.
BGSHeadPart* BGSHeadPart::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140390e30);
    char* entry;  // src: GUESS (medium) (stride cursor; its first qword is a vtable)
    char* entryObj;  // src: GUESS (medium) (same stride cursor, passed as 'this' to slot 0x10)
    s64 remaining;  // src: GUESS (medium) (3-element loop count)

    (*(void**)(this)) = BGSHeadPart_vftable;
    (*(void**)&static_cast<TESFullName&>(*this)) = BGSHeadPart_vftable_TESFullName;
    (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = BGSHeadPart_vftable_TESModelTextureSwap;
    if (this->extraParts.data) {
        BSTArrayHeapAllocator_Deallocate(&this->extraParts);
        this->extraParts.size = 0;
    }
    // tear down the three 0x28-byte entries at +0x90
    entry = (char*)&this->morphs;
    entryObj = (char*)&this->morphs;
    remaining = 3;
    do {
        ((BaseFormComponent*)entryObj)->ClearDataComponent();
        entryObj += 0x28;
        entry += 0x28;
        --remaining;
    } while (remaining);
    this->textureSet = 0;
    BSFixedString_Release(&this->formEditorID);
    CRT_EHVectorDestructorIterator(&this->morphs, 0x28, 3, TESModel_dtor_90db0);
    if (this->extraParts.data) {
        BSTArrayHeapAllocator_Deallocate(&this->extraParts);
        this->extraParts.size = 0;
        BSTArrayBase_dtor_e0ca0(&this->extraParts.size);
    } else {
        BSTArrayBase_dtor_e0ca0(&this->extraParts.size);
    }
    BSTArrayHeapAllocator_dtor(&this->extraParts);
    BGSModelMaterialSwap_dtor((TESModelTextureSwap*)&(*(void**)&static_cast<TESModelTextureSwap&>(*this)));  // ~TESModelTextureSwap
    (*(void**)&static_cast<TESFullName&>(*this)) = TESFullName_vftable;
    BSFixedString_Release(&this->fullName);
    (*(void**)&static_cast<TESFullName&>(*this)) = BaseFormComponent_vftable;
    this->TESForm::Destruct();
    if (freeFlags & 1)
        operator_delete_sized(this, 0x120);  // deleting dtor: free the 0x120-byte object
    return this;
}
