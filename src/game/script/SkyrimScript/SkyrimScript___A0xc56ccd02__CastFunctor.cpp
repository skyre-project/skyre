// SkyrimScript___A0xc56ccd02__CastFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xc56ccd02__CastFunctor.h
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/MagicCaster.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MagicItem.h"
#include "types/TESObjectREFR.h"
#include "types/SkyrimScript___A0xc56ccd02__CastFunctor.h"
#include <intrin.h>
#include <stdint.h>
#include "types/SaveStorageWrapper.h"
#include "types/SkyrimScript__DelayFunctor.h"
#include "types/TESForm.h"
#include "types/SkyrimVM.h"
#include <windows.h>
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names

namespace {
// Struct_Arr_data_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140a32d70_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a32d70_newPtr {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140a32d70_newPtr) == 0xC, "Struct_140a32d70_newPtr layout");
}

namespace {
// Struct_140a32d70_oldPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a32d70_oldPtr {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a32d70_oldPtr) == 0x10, "Struct_140a32d70_oldPtr layout");
}

namespace {
// Struct_140a329d0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a329d0_vtbl {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a329d0_vtbl) == 0x18, "Struct_140a329d0_vtbl layout");
}

namespace {
// Struct_140a32c80_refPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a32c80_refPtr {
    unsigned char _pad_0[0x14];
    unsigned int refValue;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140a32c80_refPtr) == 0x18, "Struct_140a32c80_refPtr layout");
}

// Opaque_140a329d0_blame: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a329d0_blame;

// Opaque_140a329d0_emptyValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a329d0_emptyValue;
namespace {
struct VObj {
    Struct_140a329d0_vtbl* vtbl;
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" void SkyrimScript_LogFormError(char* item, void* a2, VObj* obj, int a4, unsigned a5);  // 1409cf6e0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" long long DAT_1432303b8;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* counted = p + 0x20;  // src: GUESS (low) refcounted subobject
                ((NiRefObject*)counted)->DeleteThis();
            }
        }
    }
};
}
extern "C" bool SkyrimScript_DelayFunctor_Save(SkyrimScript__DelayFunctor* a, void* b);  // 1409b2680
extern "C" bool GameScript_WriteFormIDToSave(SaveStorageWrapper* a, unsigned v);  // 1409cf9b0
extern "C" bool SkyrimScript_SaveObjectReferenceHandle(void* a, int* p);  // 1409d1ad0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
namespace {
struct RefHold {
    char* p;
    __forceinline ~RefHold() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
extern "C" char SkyrimScript_ReadFormIDFromSave(void* a, unsigned* out);  // 1409cfa00
extern "C" char SkyrimScript_LoadObjectReferenceHandle(void* a, unsigned* out);  // 1409d1b80
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned* Actor_GetActorHandle(char* obj, unsigned* out);  // 140687400
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void** a);  // 1409b2650
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140a329d0  name: SkyrimScript::`anonymous namespace'::CastFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 17 of 17 other sourced functions in this slot have the name)
// sub_140a329d0: Papyrus Spell.Cast delayed functor execute
unsigned long long* SkyrimScript___A0xc56ccd02__CastFunctor::Execute(unsigned long long* result /* src: GUESS (medium) out value written back to caller */) {
    SKD_FN(140a329d0);
    if (this->spell) {
        RefGuard gSource;
        BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->casterHandle[0], &gSource.p);
        RefGuard gTarget;
        BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->targetHandle[0], &gTarget.p);
        RefGuard gBlame;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->blameActorHandle, &gBlame.p);

        int stackId = this->stackID;  // src: GUESS (medium) script stack id for log messages
        VObj* logger = (VObj*)this->vm;  // src: GUESS (medium) log sink object
        TESForm* spell = (TESForm*)this->spell;  // src: GUESS (high) spell form from this
        char* target = gTarget.p;  // src: GUESS (medium) resolved target ref
        Opaque_140a329d0_blame* blame = (Opaque_140a329d0_blame*)gBlame.p;  // src: GUESS (medium) resolved blame ref
        TESObjectREFR* source = (TESObjectREFR*)gSource.p;  // src: GUESS (medium) resolved caster ref

        if (source) {
            unsigned int spellType = ((MagicItem*)spell)->GetSpellType();  // src: GUESS (medium) spell type enum
            int mask = 0x412;  // src: GUESS (medium) bitmask of permanent spell types
            if (spellType <= 0xA && _bittest((const long*)&mask, spellType)) {
                SkyrimScript_LogFormError(
                    (char*)spell,
                    "Spell is permanent (e.g. an ability/addiction/disease) and cannot be Cast.",
                    logger,
                    stackId,
                    2);
            } else {
                MagicCaster* caster = (MagicCaster*)((char* (*)(char*, int))(*(const TESObjectREFR_vtbl**)source)->GetMagicCaster)((char*)source, 3);  // src: GUESS (medium) magic caster of source
                if (caster) {
                    TESObjectCELL* cell = source->parentCell;  // src: GUESS (medium) parent cell of source
                    if (cell && TES_IsCellLoaded(g_tes, cell, 1) && TES_IsCellLoaded(g_tes, cell, 0)) {
                        caster->InterruptCast(false);
                        ((void (*)(char*, char*, void*, char*, float, bool, float, char*))(*(const MagicCaster_vtbl**)caster)->CastSpellImmediate)(
                            (char*)caster,
                            (char*)spell,
                            nullptr,
                            target,
                            1.0f,
                            false,
                            0.0f,
                            (char*)blame);
                    } else {
                        SkyrimScript_LogFormError(
                            (char*)source,
                            "Ref is in an unloaded cell, so it cannot cast spells.",
                            logger,
                            stackId,
                            1);
                    }
                } else {
                    SkyrimScript_LogFormError(
                        (char*)source,
                        "Ref does not have capacity to cast spells.",
                        logger,
                        stackId,
                        2);
                }
            }
        } else {
            ((BSScript__IVirtualMachine*)logger)->PostErrorToLogger_2("Cannot cast a spell from a None source", stackId, 2);
        }
    } else {
        VObj* logger = (VObj*)this->vm;  // src: GUESS (medium) log sink object
        ((BSScript__IVirtualMachine*)logger)->PostErrorToLogger_2("Cannot cast a None form", (int)this->stackID, 2);
    }

    Opaque_140a329d0_emptyValue* emptyValue = (Opaque_140a329d0_emptyValue*)BSScript_GetNoneVariable();  // src: GUESS (low) shared empty value to copy from
    result[0] = 0;
    *(unsigned int*)result = 0;
    ((Struct_Arr_data_2*)result)->unk08 = 0;
    BSScript_Variable_Assign(result, (unsigned long long*)emptyValue);
    return result;
}

// sub_140a32c80  name: SkyrimScript::`anonymous namespace'::CastFunctor::Save  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 7 of 13 other sourced functions in this slot have the name)
// sub_140a32c80: validates two checks on a1 against a2, then a ref-held lookup and a final check; returns bool.
unsigned int SkyrimScript___A0xc56ccd02__CastFunctor::IsValidFor(SaveStorageWrapper* target /* src: GUESS (medium) */) {
    SKD_FN(140a32c80);
    RefHold hold;  // src: GUESS (medium) — keeps the ref alive until return
    hold.p = 0;
    bool firstOk = SkyrimScript_DelayFunctor_Save((SkyrimScript__DelayFunctor*)this, target);  // src: GUESS (medium)
    unsigned level = 0;  // src: GUESS (low)
    TESForm* child = (TESForm*)this->spell;  // src: GUESS (medium)
    if (child)
        level = child->formID;
    bool passedChecks = firstOk && GameScript_WriteFormIDToSave(target, level) && SkyrimScript_SaveObjectReferenceHandle(target, (int*)&this->casterHandle[0]) && SkyrimScript_SaveObjectReferenceHandle(target, (int*)&this->targetHandle[0]);  // src: GUESS (medium)
    Struct_140a32c80_refPtr* refPtr = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&this->blameActorHandle, (char**)&refPtr);
    hold.p = (char*)refPtr;
    unsigned refValue = 0;  // src: GUESS (low)
    if (refPtr)
        refValue = refPtr->refValue;
    bool finalOk = passedChecks && GameScript_WriteFormIDToSave(target, refValue);  // src: GUESS (medium)
    return (unsigned int)(bool)(finalOk);
}

// sub_140a32d70  name: SkyrimScript::`anonymous namespace'::CastFunctor::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 6 of 14 other sourced functions in this slot have the name)
unsigned int SkyrimScript___A0xc56ccd02__CastFunctor::Load(void** stream /* src: GUESS (low) */) {
    SKD_FN(140a32d70);
    unsigned formId;  // src: GUESS (medium)
    unsigned outValue;  // src: GUESS (medium)
    unsigned char result;  // src: GUESS (medium)
    TESForm* linkedForm;  // src: GUESS (medium)
    TESForm* targetForm;  // src: GUESS (medium)
    Struct_140a32d70_oldPtr* oldPtr;  // src: GUESS (medium)
    BSScript__IVirtualMachine* newPtr;  // src: GUESS (medium)
    char ok;  // src: GUESS (medium)

    ok = ((SkyrimScript__DelayFunctor*)this)->ReadFormID((BSStorage*)stream);
    formId = 0;
    if (!ok || !SkyrimScript_ReadFormIDFromSave(stream, &formId))
        goto L14;
    if (formId) {
        linkedForm = TESForm_GetFormByNumericID(formId);
        if (!linkedForm || linkedForm->formType != 0x16)
            goto L14;
        this->spell = linkedForm;
    }
    if (!SkyrimScript_LoadObjectReferenceHandle(stream, (unsigned*)&this->casterHandle[0]) || !SkyrimScript_LoadObjectReferenceHandle(stream, (unsigned*)&this->targetHandle[0]))
        goto L14;
    formId = 0;
    if (SkyrimScript_ReadFormIDFromSave(stream, &formId)) {
        result = 1;
        if (!formId)
            goto L16;
        targetForm = TESForm_GetFormByNumericID(formId);
        if (targetForm) {
            if ((char)targetForm->formType == 0x3E) {
                this->blameActorHandle = *Actor_GetActorHandle((char*)targetForm, &outValue);
                goto L16;
            }
        }
    }
L15:
    result = 0;
    goto L16;
L14:
    formId = 0;
    goto L15;
L16:
    // swap in the new refcounted debug interface, releasing the old one
    oldPtr = (Struct_140a32d70_oldPtr*)this->vm;
    newPtr = GameVM_pInstance->impl;
    if ((char*)newPtr != (char*)oldPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)&*(int*)&newPtr->_refCount);
        this->vm = newPtr;
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->refCount, 0xFFFFFFFF) == 1)
            ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_140a33630  name: SkyrimScript::`anonymous namespace'::CastFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140a33630: release refcounted member at +0x28, base dtor, conditional delete (size 0x30); returns this.
SkyrimScript___A0xc56ccd02__CastFunctor* SkyrimScript___A0xc56ccd02__CastFunctor::Destruct_140a33630(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a33630);
    // member at slot 5 (+0x28) is a refcounted object; drop one reference
    BSScript__IVirtualMachine* refCounted = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium)
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)refCounted)->__vecDelDtor)(refCounted, 1);
    SkyrimScript_DelayFunctor_dtor_b2650((void**)this);  // src: GUESS (low)
    // bit 0 requests freeing the 0x30-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}
