// SkyrimScript___A0xa72c052e__ResetFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xa72c052e__ResetFunctor.h
#include "polymorphic_object.h"
#include "types/TES.h"
#include "types/NiRefObject.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/TESObjectCELL.h"
#include "types/Actor.h"
#include "types/SkyrimScript___A0xa72c052e__ResetFunctor.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/SkyrimScript__DelayFunctor.h"
#include "types/SkyrimVM.h"
#include "types/Struct_140195980.h"
#include "global_names.h"  // global names

namespace {
// Struct_Arr_data_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

// Opaque_140a44130_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a44130_src;
struct Obj;
struct TES;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* self, void* a, bool b);  // 14017fcd0
extern "C" void ModelLoader_QueueReference(Struct_140195980* param_1, long long* param_2, unsigned param_3, char param_4);  // 140195c90
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" unsigned long long TESObjectREFR_MoveToEditorLocation(long long* param_1, void* param_2, char param_3);  // 1402dfbd0
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" char Actor_RecalcLeveledActor(Actor* a1, unsigned int a2);  // 140678a50
extern "C" void Actor_SetCurrentTarget(Actor* self, TESObjectREFR* form);  // 14067f510
extern "C" void Actor_FadeOut(char* a);  // 140691a40
extern "C" long long DAT_14219e5e8;
extern "C" long long DAT_1432303b8;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" bool SkyrimScript_SaveObjectReferenceHandle(void* a, void* b);  // 1409d1ad0
extern "C" bool SkyrimScript_LoadObjectReferenceHandle(void* a, void* b);  // 1409d1b80
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void** a);  // 1409b2650
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140a44130  name: SkyrimScript::`anonymous namespace'::ResetFunctor::operator()  // src: LE_MAP (??RResetFunctor@?A0xfa5e5c7d@SkyrimScript@@UAE?AVVariable@BSScript@@XZ, matched by unique string "Cannot reset a None object")
// Papyrus native command wrapper: reset object ("Cannot reset a None object")
unsigned long long* SkyrimScript___A0xa72c052e__ResetFunctor::Reset(unsigned long long* result /* src: GUESS (low) */) {
    SKD_FN(140a44130);
    RefGuard selfGuard;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->objectToResetHandle[0], &selfGuard.p);  // src: GUESS (low)
    RefGuard targetGuard;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->targetObjectHandle[0], &targetGuard.p);  // src: GUESS (low)

    TESObjectREFR* target = (TESObjectREFR*)(targetGuard.p);  // src: GUESS (medium)
    TESObjectREFR* self = (TESObjectREFR*)(selfGuard.p);  // src: GUESS (medium)
    if (self) {
        Actor* actor = (Actor*)((self->formType == 0x3E) ? ((char*)self) : nullptr);  // src: GUESS (medium)
        if (actor) {
            if (target && ((bool (*)(void*, void*))(*(const Actor_vtbl**)(actor))->IsDead)(actor, nullptr)) {
                if ((*(const Actor_vtbl**)(actor))->Get3D2(actor)) {
                    actor->SetLifeState(5);
                    Actor_FadeOut((char*)actor);
                    Actor_SetCurrentTarget(actor, target);
                } else {
                    (*(const Actor_vtbl**)(actor))->SetPosition(actor, &target->data.location, true);
                    long long* cell = (long long*)target->parentCell;  // src: GUESS (medium)
                    long long* worldSpace = (long long*)target->GetWorldSpace();  // src: GUESS (low)
                    actor->MoveRefToNewSpace(cell, worldSpace);
                    ((void (*)(void*, unsigned int, bool))(*(const Actor_vtbl**)(actor))->Resurrect)(actor, true, true);
                }
                goto done;
            }
            Actor_RecalcLeveledActor(actor, 0xFFFFFFFFu);
            if ((*(const Actor_vtbl**)(actor))->Get3D2(actor)) {
                TESObjectREFR_TrySet3D(actor, nullptr, false);
            }
            ((void (*)(void*, unsigned int, unsigned int))(*(const Actor_vtbl**)(actor))->Resurrect)(actor, true, 0);
        } else {
            ((void (*)(void*, unsigned int))(*(const TESObjectREFR_vtbl**)(self))->ResetInventory)(self, 0);
        }

        if (target) {
            TESObjectREFR_SetLocationOnReference(self, (const float*)&target->data.location);
        } else {
            TESObjectREFR_MoveToEditorLocation((long long*)self, nullptr, 0);
        }

        TESObjectCELL* parentCell = (TESObjectCELL*)(*(char**)&self->parentCell);
        if (parentCell) {
            if (self->Get3D2() &&
                !TES_IsCellLoaded(g_tes, parentCell, 0)) {
                TESObjectREFR_TrySet3D(self, nullptr, true);
            } else if (!self->Get3D2() &&
                       TES_IsCellLoaded(g_tes, parentCell, 0)) {
                Struct_140195980* soundHandle = (Struct_140195980*)ModelLoader_pInstance;  // src: GUESS (low)
                unsigned int soundId = ((TES*)g_tes)->GetCellPriority(parentCell, nullptr);  // src: GUESS (low)
                ModelLoader_QueueReference(soundHandle, (long long*)self, soundId, 0);
            }
        }
    } else {
        BSScript__IVirtualMachine* logger = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium)
        logger->PostErrorToLogger_2("Cannot reset a None object", this->stackID, 2);
    }

done:
    Opaque_140a44130_src* src = (Opaque_140a44130_src*)BSScript_GetNoneVariable();  // src: GUESS (low)
    *result = 0;
    *(unsigned int*)result = 0;
    ((Struct_Arr_data_2*)result)->unk08 = 0;
    BSScript_Variable_Assign(result, (unsigned long long*)src);
    return result;
}

// sub_140a443e0  name: SkyrimScript::`anonymous namespace'::ResetFunctor::Save  // src: LE_MAP (order: between 140a44130 and 140a446e0, callees or strings agree)
// sub_140a443e0: short-circuit check: sub_1409b2680(a1,a2), then sub_1409d1ad0(a2,a1+0x10) and sub_1409d1ad0(a2,a1+0x14).
bool SkyrimScript___A0xa72c052e__ResetFunctor::Save(void* other /* src: GUESS (low) */) {
    SKD_FN(140a443e0);
    // Each check short-circuits: any failure returns false immediately.
    if (!((SkyrimScript__DelayFunctor*)this)->Save(other))
        return false;
    if (!SkyrimScript_SaveObjectReferenceHandle(other, &this->objectToResetHandle[0]))
        return false;
    if (!SkyrimScript_SaveObjectReferenceHandle(other, &this->targetObjectHandle[0]))
        return false;
    return true;
}

// sub_140a44440  name: SkyrimScript::`anonymous namespace'::ResetFunctor::Load  // src: LE_MAP (order: between 140a44130 and 140a446e0, callees or strings agree)
// body: MUDCRAB (unmapped/support/FreeFunction_a44440.cpp)
bool SkyrimScript___A0xa72c052e__ResetFunctor::Matches(void* stream /* src: GUESS (medium) */) {
    SKD_FN(140a44440);
    bool matched = ((SkyrimScript__DelayFunctor*)this)->ReadFormID((BSStorage*)stream) && SkyrimScript_LoadObjectReferenceHandle(stream, &this->objectToResetHandle[0]) && SkyrimScript_LoadObjectReferenceHandle(stream, &this->targetObjectHandle[0]);  // src: GUESS (medium)
    // Swap the cached debug interface at +0x18 for the VM's current one, keeping refcounts balanced.
    BSScript__IVirtualMachine* cachedInterface = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium)
    BSScript__IVirtualMachine* currentInterface = GameVM_pInstance->impl;  // src: GUESS (medium)
    if (currentInterface != cachedInterface) {
        if (currentInterface)
            _InterlockedIncrement((volatile long*)&currentInterface->_refCount);
        this->vm = currentInterface;
        if (cachedInterface) {
            const long previous = _InterlockedExchangeAdd((volatile long*)&cachedInterface->_refCount, -1);
            if (previous == 1)
                ((PolymorphicObject*)cachedInterface)->DeletingDtor(previous);
        }
    }
    return matched;
}

// sub_140a51360  name: SkyrimScript::`anonymous namespace'::ResetFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 8 of 8 other sourced functions in this slot have the name)
SkyrimScript___A0xa72c052e__ResetFunctor* SkyrimScript___A0xa72c052e__ResetFunctor::sub_140a51360(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a51360);
    BSScript__IVirtualMachine* held = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium) member at +0x18 is refcounted
    if (held && _InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)held)->__vecDelDtor)(held, 1);
    SkyrimScript_DelayFunctor_dtor_b2650((void**)this);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
