// SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor.h
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/SaveStorageWrapper.h"
#include "types/SkyrimScript__DelayFunctor.h"
#include "types/SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor.h"
#include <intrin.h>
#include <windows.h>
#include "types/BSMemStorage.h"
#include "types/TESForm.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names
struct Actor;
struct BSStorage;
struct TESForm;

namespace {
// Struct_1409ff330_handleObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ff330_handleObj {
    unsigned char _pad_0[0x14];
    unsigned int firstValue;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1409ff330_handleObj) == 0x18, "Struct_1409ff330_handleObj layout");
}
extern "C" bool SkyrimScript_DelayFunctor_Save(SkyrimScript__DelayFunctor* a, void* b);  // 1409b2680
extern "C" bool GameScript_WriteFormIDToSave(BSStorage* a, unsigned int v);  // 1409cf9b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
namespace {
struct ObjGuard {
    char* p;
    ~ObjGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            long old = _InterlockedExchangeAdd(rc, -1);
            if ((((unsigned)old - 1u) & 0x3FFu) == 0) {
                char* obj = p + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};
}
extern "C" bool SkyrimScript_ReadFormIDFromSave(const BSStorage* a, void* out);  // 1409cfa00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" unsigned int* Actor_GetActorHandle(Actor* obj, void* out);  // 140687400
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void* a);  // 1409b2650
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1409ff330  name: SkyrimScript::`anonymous namespace'::AttachAshPileFunctor::Save  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of SkyrimScript::DelayFunctor; the LE vtables of the classes with this slot have it there)
unsigned int SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor::Save(SaveStorageWrapper* other /* src: GUESS (low) */) {
    SKD_FN(1409ff330);
    ObjGuard g;
    bool passedFirst = SkyrimScript_DelayFunctor_Save((SkyrimScript__DelayFunctor*)this, other);  // src: GUESS (low)
    unsigned secondValue = 0;  // src: GUESS (low)
    Struct_1409ff330_handleObj* handleObj = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&this->targetActorHandle, &handleObj);
    g.p = (char*)handleObj;
    unsigned firstValue = 0;  // src: GUESS (low)
    if (handleObj) firstValue = handleObj->firstValue;
    bool firstPassed = passedFirst && GameScript_WriteFormIDToSave(other, firstValue);  // src: GUESS (low)
    TESForm* secondObj = (TESForm*)this->ashObject;  // src: GUESS (low)
    if (secondObj) secondValue = secondObj->formID;
    bool result = firstPassed && GameScript_WriteFormIDToSave(other, secondValue);  // src: GUESS (low)
    return (unsigned int)(bool)(result);
}

// sub_1409ff400  name: SkyrimScript::`anonymous namespace'::AttachAshPileFunctor::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 6 of 14 other sourced functions in this slot have the name)
// sub_1409ff400: resolve a form/handle pair into a[0x10]/a[0x18] and swap the refcounted ref at a1+0x20 to the global's ref
unsigned int SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor::ResolveFromHandle(BSMemStorage* handle /* src: GUESS (low) */) {
    SKD_FN(1409ff400);
    unsigned formId;  // src: GUESS (medium)
    unsigned scratch;  // src: GUESS (low)
    unsigned char success;  // src: GUESS (medium)
    char resolved;  // src: GUESS (medium)
    TESForm* form;  // src: GUESS (medium)
    TESForm* candidate;  // src: GUESS (medium)
    BSScript__IVirtualMachine* oldRef;  // src: GUESS (medium)
    BSScript__IVirtualMachine* newRef;  // src: GUESS (medium)

    resolved = ((SkyrimScript__DelayFunctor*)this)->ReadFormID(handle);
    formId = 0;
    if (!resolved || !SkyrimScript_ReadFormIDFromSave(handle, &formId))
        goto L12;
    if (formId) {
        form = TESForm_GetFormByNumericID(formId);
        // formType must be 0x3E for the lookup to be valid
        if (!form || form->formType != 0x3e)
            goto L12;
        this->targetActorHandle = *Actor_GetActorHandle((Actor*)form, &scratch);
    }
    if (SkyrimScript_ReadFormIDFromSave(handle, &formId)) {
        success = 1;
        if (!formId)
            goto L13;
        candidate = TESForm_GetFormByNumericID(formId);
        if (candidate) {
            if (candidate->IsBoundObject()) {
                this->ashObject = candidate;
                goto L13;
            }
        }
    }
L12:
    success = 0;
L13:
    // swap the refcounted ref at this+0x20 to the global's ref (addref new, release old)
    oldRef = (BSScript__IVirtualMachine*)this->vm;
    newRef = GameVM_pInstance->impl;
    if (newRef != oldRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        this->vm = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
    return (unsigned int)(unsigned char)(success);
}

// sub_140a09030  name: SkyrimScript::`anonymous namespace'::AttachAshPileFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 8 of 8 other sourced functions in this slot have the name)
// Releases refcounted member at +0x20, runs base dtor, conditionally frees (size 0x28); returns this.
SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor* SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor::Destruct_140a09030(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140a09030);
    BSScript__IVirtualMachine* refObj = (BSScript__IVirtualMachine*)this->vm;  // member at +0x20, refcounted (src: GUESS (low))
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(BSScript__IVirtualMachine_vtbl**)refObj)->__vecDelDtor)(refObj, 1);
    SkyrimScript_DelayFunctor_dtor_b2650(this);  // src: GUESS (low)
    if (freeFlag & 1)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}
