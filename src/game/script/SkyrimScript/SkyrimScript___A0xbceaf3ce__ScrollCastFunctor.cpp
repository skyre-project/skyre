// SkyrimScript___A0xbceaf3ce__ScrollCastFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xbceaf3ce__ScrollCastFunctor.h
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/TESObjectCELL.h"
#include "types/MagicCaster.h"
#include "types/SkyrimScript___A0xbceaf3ce__ScrollCastFunctor.h"
#include <intrin.h>
#include <stdint.h>
#include "types/SaveStorageWrapper.h"
#include "types/SkyrimScript__DelayFunctor.h"
#include "types/BSMemStorage.h"
#include "types/TESForm.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names
struct VObj;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" void SkyrimScript_LogFormError(char* item, void* a2, VObj* obj, int a4, unsigned a5);  // 1409cf6e0
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
extern "C" long long DAT_1432303b8;
extern "C" float DAT_141b5be28;
extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
extern "C" int DAT_143259170;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct HandleGuard {
    char* p;  // src: GUESS (medium)
    __forceinline HandleGuard() : p(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;  // src: GUESS (low)
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};
}
extern "C" char GameScript_WriteFormIDToSave(SaveStorageWrapper* target /* src: GUESS (low) */, unsigned int id /* src: GUESS (low) */);  // 1409cf9b0
extern "C" char SkyrimScript_SaveObjectReferenceHandle(void* target /* src: GUESS (low) */, int* field /* src: GUESS (low) */);  // 1409d1ad0
extern "C" char SkyrimScript_ReadFormIDFromSave(BSMemStorage* a, unsigned* out);  // 1409cfa00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" char SkyrimScript_LoadObjectReferenceHandle(void* a, int* out);  // 1409d1b80
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void** a);  // 1409b2650
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140a31a70  name: SkyrimScript::`anonymous namespace'::ScrollCastFunctor::operator()  // src: LE_MAP (??RScrollCastFunctor@?A0xeb4d5b8c@SkyrimScript@@UAE?AVVariable@BSScript@@XZ, matched by unique string "is in an unloaded cell, so it cannot cast spells...")
unsigned long long* SkyrimScript___A0xbceaf3ce__ScrollCastFunctor::Cast(unsigned long long* result /* src: GUESS (medium) */) {
    SKD_FN(140a31a70);
    if (this->scrollItem != nullptr) {
        HandleGuard src;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->casterHandle[0], &src.p);
        HandleGuard tgt;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->targetHandle[0], &tgt.p);
        char* targetRef = tgt.p;  // src: GUESS (medium)
        TESObjectREFR* sourceRef = (TESObjectREFR*)src.p;  // src: GUESS (medium)
        if (sourceRef) {
            MagicCaster* caster = (MagicCaster*)(((char* (*)(char*, unsigned))(*(const TESObjectREFR_vtbl**)sourceRef)->GetMagicCaster)((char*)sourceRef, 3));  // src: GUESS (medium)
            if (caster) {
                TESObjectCELL* sourceCell = sourceRef->parentCell;  // src: GUESS (medium)
                if (sourceCell && TES_IsCellLoaded(g_tes, sourceCell, 1) && TES_IsCellLoaded(g_tes, sourceCell, 0)) {
                    caster->InterruptCast(false);
                    ((void (*)(char*, long long, void*, char*, float, char, float, void*))(*(MagicCaster_vtbl**)(caster))->CastSpellImmediate)(
                        (char*)caster, (long long)this->scrollItem, nullptr, targetRef, kFloat_1_copy10, 0, 0.0f, nullptr);
                    Actor* castTarget = caster->GetCasterAsActor();  // src: GUESS (low)
                    if (castTarget)
                        castTarget->RemoveCastScroll((TESBoundObject*)*(long long*)&this->scrollItem, 3);
                } else {
                    SkyrimScript_LogFormError(
                        (char*)sourceRef,
                        "is in an unloaded cell, so it cannot cast spells.",
                        (VObj*)this->vm,
                        this->stackID,
                        1);
                }
            } else {
                SkyrimScript_LogFormError(
                    (char*)sourceRef,
                    "does not have capacity to cast spells.",
                    (VObj*)this->vm,
                    this->stackID,
                    2);
            }
        } else {
            char* logger = (char*)this->vm;  // src: GUESS (medium)
            ((BSScript__IVirtualMachine*)logger)->PostErrorToLogger_2("Cannot cast a spell from a None source", this->stackID, 2);
        }
    } else {
        char* logger = (char*)this->vm;  // src: GUESS (medium)
        ((BSScript__IVirtualMachine*)logger)->PostErrorToLogger_2("Cannot cast a None scroll", this->stackID, 2);
    }

    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    result[0] = 0;
    *(unsigned*)result = 0;
    result[1] = 0;
    BSScript_Variable_Assign(result, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    return result;
}

// sub_140a31d10  name: SkyrimScript::`anonymous namespace'::ScrollCastFunctor::Save  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of SkyrimScript::DelayFunctor; the LE vtables of the classes with this slot have it there)
// sub_140a31d10: chained validity check on (a1, a2); returns true if all four checks pass
// Callees per known names: sub_1409b2680 = DelayFunctor::Save, sub_1409cf9b0 = WriteNumericIDRecord, sub_1409d1ad0 = IsHandleNumericIDAbsent
bool SkyrimScript___A0xbceaf3ce__ScrollCastFunctor::Save(SaveStorageWrapper* target /* src: GUESS (low) */) {
    SKD_FN(140a31d10);
    char baseValid = ((SkyrimScript__DelayFunctor*)this)->Save(target);  // src: GUESS (medium) (first check, result gates the rest)
    TESForm* child = (TESForm*)this->scrollItem;  // src: GUESS (medium) (pointer at +0x10 of owner)
    unsigned int childId = 0;  // src: GUESS (medium) (value read from child at +0x14, zero if no child)
    if (child)
        childId = child->formID;
    return baseValid && GameScript_WriteFormIDToSave(target, childId) && SkyrimScript_SaveObjectReferenceHandle(target, (int*)&this->casterHandle[0]) && SkyrimScript_SaveObjectReferenceHandle(target, (int*)&this->targetHandle[0]);
}

// sub_140a31d90  name: SkyrimScript::`anonymous namespace'::ScrollCastFunctor::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of SkyrimScript::DelayFunctor; the LE vtables of the classes with this slot have it there)
// sub_140a31d90: validate a2 via callees, store lookup result in a1, refresh refcounted ptr at a1+0x20 from global.
unsigned int SkyrimScript___A0xbceaf3ce__ScrollCastFunctor::Load(BSMemStorage* source /* src: GUESS (low) */) {
    SKD_FN(140a31d90);
    unsigned char result;  // src: GUESS (high)
    char hasFirst = ((SkyrimScript__DelayFunctor*)this)->ReadFormID(source);  // src: GUESS (low)
    unsigned formId = 0;  // src: GUESS (medium)
    if (!hasFirst || !SkyrimScript_ReadFormIDFromSave(source, &formId))  // src: GUESS (low)
        goto L10;
    if (formId) {
        TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
        if (!form || form->formType != 0x17)
            goto L10;
        this->scrollItem = form;
    }
    if (SkyrimScript_LoadObjectReferenceHandle(source, (int*)&this->casterHandle[0]) && SkyrimScript_LoadObjectReferenceHandle(source, (int*)&this->targetHandle[0])) {
        result = 1;
        goto L11;
    }
L10:
    result = 0;
L11: {
    BSScript__IVirtualMachine* oldInterface = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium)
    BSScript__IVirtualMachine* newInterface = GameVM_pInstance->impl;  // src: GUESS (medium)
    if (newInterface != oldInterface) {
        if (newInterface)
            _InterlockedIncrement((volatile long*)&newInterface->_refCount);
        this->vm = newInterface;
        if (oldInterface && _InterlockedExchangeAdd((volatile long*)&oldInterface->_refCount, 0xFFFFFFFF) == 1)
            ((void (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)oldInterface)->__vecDelDtor)(oldInterface, 1);
    }
}
    return (unsigned int)(unsigned char)(result);
}

// sub_140a32160  name: SkyrimScript::`anonymous namespace'::ScrollCastFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 8 of 8 other sourced functions in this slot have the name)
// sub_140a32160: release refcounted member at +0x20, run base teardown sub_1409b2650, optionally free (flag bit 0); returns this.
// body: MUDCRAB (leaves/BaseSmartPtrDeletingDtor.cpp)
SkyrimScript___A0xbceaf3ce__ScrollCastFunctor* SkyrimScript___A0xbceaf3ce__ScrollCastFunctor::Destruct_140a32160(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a32160);
    BSScript__IVirtualMachine* refObj = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium)
    // Last reference dropped: call vtable slot 0 (destroy) on the member.
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)refObj)->__vecDelDtor)(refObj, 1);
    SkyrimScript_DelayFunctor_dtor_b2650((void**)this);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0x28);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
