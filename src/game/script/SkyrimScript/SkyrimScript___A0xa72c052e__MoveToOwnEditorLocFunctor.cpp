// SkyrimScript___A0xa72c052e__MoveToOwnEditorLocFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xa72c052e__MoveToOwnEditorLocFunctor.h
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/SkyrimScript___A0xa72c052e__MoveToOwnEditorLocFunctor.h"
#include <intrin.h>
#include "types/SkyrimScript__DelayFunctor.h"
#include "types/SkyrimVM.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_HandleRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_HandleRel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_Arr_data_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}
struct BSStorage;
struct TESForm;
struct TESObjectREFR;

namespace {
// Struct_140a42500_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a42500_newRef {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140a42500_newRef) == 0xC, "Struct_140a42500_newRef layout");
}

namespace {
// Struct_140a42500_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a42500_oldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a42500_oldRef) == 0x10, "Struct_140a42500_oldRef layout");
}

// Opaque_140a423e0_noneVariant: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a423e0_noneVariant;
namespace {
struct HandleRel {
    char* p;
    ~HandleRel() {
        if (p && (((unsigned)_InterlockedExchangeAdd((volatile long*)&((Struct_HandleRel_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_HandleRel_p*)p)->unk20[0])->DeleteThis();
    }
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" unsigned long long TESObjectREFR_MoveToEditorLocation(TESObjectREFR* self, TESForm* param_2, char forceCommit);  // 1402dfbd0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" bool SkyrimScript_SaveObjectReferenceHandle(BSStorage* a1, void* a2);  // 1409d1ad0
extern "C" bool SkyrimScript_LoadObjectReferenceHandle(void* a, void* b);  // 1409d1b80
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void* a);  // 1409b2650
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140a423e0  name: SkyrimScript::`anonymous namespace'::MoveToOwnEditorLocFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctor; 15 of 15 other functions with a known name in this slot have it; the LE vtable of the class too)
unsigned long long* SkyrimScript___A0xa72c052e__MoveToOwnEditorLocFunctor::SkyrimScript_MoveObjectHandleToVariant(unsigned long long* dst /* src: GUESS (medium) */) {
    SKD_FN(140a423e0);
    HandleRel g;
    g.p = 0;
    char* obj = 0;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer(&this->refHandle[0], &obj);
    g.p = obj;
    if (obj) {
        TESObjectREFR_MoveToEditorLocation((TESObjectREFR*)obj, 0, 0);
    } else {
        ((BSScript__IVirtualMachine*)this->vm)->PostErrorToLogger_2("Cannot move a None object", this->stackID, 2);
    }
    // Source for the move is the None variant (sub_1409f1e30 = BSScript_GetNoneVariable)
    Opaque_140a423e0_noneVariant* noneVariant = (Opaque_140a423e0_noneVariant*)BSScript_GetNoneVariable();  // src: GUESS (medium)
    *dst = 0;
    *(unsigned*)dst = 0;
    ((Struct_Arr_data_2*)dst)->unk08 = 0;
    BSScript_Variable_Assign(dst, noneVariant);
    return dst;
}

// sub_140a424b0  name: SkyrimScript::`anonymous namespace'::MoveToOwnEditorLocFunctor::Save  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 7 of 13 other sourced functions in this slot have the name)
// sub_140a424b0: returns sub_1409b2680(a1,a2) && sub_1409d1ad0(a2, a1+0x10)
bool SkyrimScript___A0xa72c052e__MoveToOwnEditorLocFunctor::Save(void* other /* src: GUESS (low) */) {
    SKD_FN(140a424b0);
    return ((SkyrimScript__DelayFunctor*)this)->Save(other) && SkyrimScript_SaveObjectReferenceHandle((BSStorage*)other, &this->refHandle[0]);
}

// sub_140a42500  name: SkyrimScript::`anonymous namespace'::MoveToOwnEditorLocFunctor::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 6 of 14 other sourced functions in this slot have the name)
unsigned int SkyrimScript___A0xa72c052e__MoveToOwnEditorLocFunctor::ValidateAndRebind(void* other /* src: GUESS (low) */) {
    SKD_FN(140a42500);
    bool passed = ((SkyrimScript__DelayFunctor*)this)->ReadFormID((BSStorage*)other) && SkyrimScript_LoadObjectReferenceHandle(other, &this->refHandle[0]);  // src: GUESS (medium)
    Struct_140a42500_oldRef* oldRef = (Struct_140a42500_oldRef*)this->vm;  // src: GUESS (medium)
    BSScript__IVirtualMachine* newRef = GameVM_pInstance->impl;  // src: GUESS (medium)
    if ((char*)newRef != (char*)oldRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&*(int*)&newRef->_refCount);
        this->vm = newRef;
        // release the previous ref; free it when the count drops to zero
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
    return (unsigned int)(bool)(passed);
}

// sub_140a4ffa0  name: SkyrimScript::`anonymous namespace'::MoveToOwnEditorLocFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
SkyrimScript___A0xa72c052e__MoveToOwnEditorLocFunctor* SkyrimScript___A0xa72c052e__MoveToOwnEditorLocFunctor::Destruct_140a4ffa0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a4ffa0);
    // Held pointer at +0x18; drop one reference and destroy the object when it was the last.
    BSScript__IVirtualMachine* held = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium)
    if (held && _InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)held)->__vecDelDtor)(held, 1);
    SkyrimScript_DelayFunctor_dtor_b2650(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        // 0x20 is the object size handed to the sized free
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
