// SkyrimScript___A0x0d8d4b7e__ResurrectFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0x0d8d4b7e__ResurrectFunctor.h
#include "types/Actor.h"
#include "types/NiRefObject.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/SkyrimScript___A0x0d8d4b7e__ResurrectFunctor.h"
#include <windows.h>
#include <intrin.h>
#include "types/SaveStorageWrapper.h"
#include "types/BSMemStorage.h"
#include "types/SkyrimScript__DelayFunctor.h"
#include "types/TESForm.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409ff5e0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ff5e0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409ff5e0_unk20) == 0x10, "Struct_1409ff5e0_unk20 layout");
}

// Opaque_1409ff500_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409ff500_src;

namespace {
// Struct_1409ff5e0_handleOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ff5e0_handleOut {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    Struct_1409ff5e0_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ff5e0_handleOut) == 0x30, "Struct_1409ff5e0_handleOut layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" char DAT_141994fc8[];
namespace {
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p) {
            long nv = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;
            if ((nv & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" bool SkyrimScript_DelayFunctor_Save(void* a, void* b);  // 1409b2680
extern "C" bool GameScript_WriteFormIDToSave(SaveStorageWrapper* a, unsigned b);  // 1409cf9b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" char SkyrimScript_ReadFormIDFromSave(BSMemStorage* a, unsigned* out);  // 1409cfa00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned* Actor_GetActorHandle(char* obj, unsigned* out);  // 140687400
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void** a);  // 1409b2650
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1409ff500  name: SkyrimScript::`anonymous namespace'::ResurrectFunctor::operator()  // src: LE_MAP (??RResurrectFunctor@?A0xa13919fd@SkyrimScript@@UAE?AVVariable@BSScript@@XZ, matched by unique string "Cannot resurrect a None actor")
// sub_1409ff500: resurrect actor from handle; fills out-object via sub_141491b00 and releases the held ref.
void* SkyrimScript___A0x0d8d4b7e__ResurrectFunctor::sub_1409ff500(unsigned long long* result /* src: GUESS (medium) */) {
    SKD_FN(1409ff500);
    RelGuard guard;  // src: GUESS (low)
    guard.p = 0;
    char* handleObj = 0;  // src: GUESS (medium) resolved from the handle at this+0x10
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->targetActorHandle, &handleObj);
    char* heldRef = handleObj;  // src: GUESS (medium) ref kept alive until guard releases it
    guard.p = heldRef;
    if (handleObj) {
        char* vtbl = *(char**)handleObj;  // src: GUESS (high) object's vtable pointer
        bool isAlive = ((TESObjectREFR*)handleObj)->Get3D2() != nullptr;  // src: GUESS (low) liveness flag
        ((void (*)(void*, bool, bool))((const Actor_vtbl*)vtbl)->Resurrect)(handleObj, true, isAlive);
    } else {
        BSScript__IVirtualMachine* actor = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (low) fallback object
        actor->PostErrorToLogger_2(str_CannotResurrectANoneActor, this->stackID, 2);
    }
    Opaque_1409ff500_src* src = (Opaque_1409ff500_src*)BSScript_GetNoneVariable();  // src: GUESS (low) source object for copy
    result[0] = 0;
    *(unsigned*)result = 0;
    result[1] = 0;
    BSScript_Variable_Assign(result, (unsigned long long*)src);
    return result;
}

// sub_1409ff5e0  name: SkyrimScript::`anonymous namespace'::ResurrectFunctor::Save  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of SkyrimScript::DelayFunctor; the LE vtables of the classes with this slot have it there)
unsigned int SkyrimScript___A0x0d8d4b7e__ResurrectFunctor::Evaluate(SaveStorageWrapper* ctx /* src: GUESS (low) */) {
    SKD_FN(1409ff5e0);
    SkyrimScript___A0x0d8d4b7e__ResurrectFunctor* owner /* src: GUESS (low) */ = this;
    bool gate = SkyrimScript_DelayFunctor_Save(owner, ctx);  // src: GUESS (medium)
    unsigned value = 0;  // src: GUESS (medium)
    Struct_1409ff5e0_handleOut* handleOut = 0;  // src: GUESS (medium)
    // BSPointerHandle::get on owner+0x10 yields the refcounted target.
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&owner->targetActorHandle, (char**)&handleOut);
    Struct_1409ff5e0_handleOut* ref = handleOut;  // src: GUESS (medium)
    if (handleOut)
        value = handleOut->formID;
    bool ok = gate && GameScript_WriteFormIDToSave(ctx, value);  // src: GUESS (medium)
    if (ref) {
        // Release the reference; the object is destroyed when the count hits zero.
        volatile long* refCount = (volatile long*)&ref->refCount;  // src: GUESS (medium)
        long oldCount = _InterlockedExchangeAdd(refCount, -1);  // src: GUESS (medium)
        if ((((unsigned)oldCount - 1) & 0x3FF) == 0)
            ((NiRefObject*)&ref->handleRefObject)->DeleteThis();
    }
    return (unsigned int)(bool)(ok);
}

// sub_1409ff690  name: SkyrimScript::`anonymous namespace'::ResurrectFunctor::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of SkyrimScript::DelayFunctor; the LE vtables of the classes with this slot have it there)
unsigned int SkyrimScript___A0x0d8d4b7e__ResurrectFunctor::LoadFormReference(BSMemStorage* ctx /* src: GUESS (low) */) {
    SKD_FN(1409ff690);
    unsigned char ok;  // src: GUESS (low)
    unsigned formId;  // src: GUESS (medium)
    unsigned dataWord;  // src: GUESS (medium)
    char resolved = ((SkyrimScript__DelayFunctor*)this)->ReadFormID(ctx);  // src: GUESS (low)
    formId = 0;
    ok = 0;
    if (resolved && SkyrimScript_ReadFormIDFromSave(ctx, &formId)) {
        ok = 1;
        if (formId) {
            TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (low)
            // Only forms of type byte 0x3e carry the data word we copy.
            if (form && form->formType == 0x3e)
                this->targetActorHandle = *Actor_GetActorHandle((char*)form, &dataWord);  // src: GUESS (low)
            else
                ok = 0;
        }
    }
    {
        // Swap the refcounted pointer at +0x18 with the global's debug interface, adjusting refcounts.
        BSScript__IVirtualMachine* oldPtr = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium)
        BSScript__IVirtualMachine* newPtr = GameVM_pInstance->impl;  // src: GUESS (medium)
        if (newPtr != oldPtr) {
            if (newPtr)
                _InterlockedIncrement((volatile long*)&newPtr->_refCount);
            this->vm = newPtr;
            if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1) == 1)
                ((void (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)oldPtr)->__vecDelDtor)(oldPtr, 1);
        }
    }
    return (unsigned int)(unsigned char)(ok);
}

// sub_140a09200  name: SkyrimScript::`anonymous namespace'::ResurrectFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 8 of 8 other sourced functions in this slot have the name)
// body: MUDCRAB (leaves/BaseSmartPtrDeletingDtor.cpp)
SkyrimScript___A0x0d8d4b7e__ResurrectFunctor* SkyrimScript___A0x0d8d4b7e__ResurrectFunctor::Destruct_140a09200(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140a09200);
    BSScript__IVirtualMachine* refCounted = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium) member at +0x18
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1) {
        ((void (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)refCounted)->__vecDelDtor)(refCounted, 1);
    }
    SkyrimScript_DelayFunctor_dtor_b2650((void**)this);  // base teardown
    // Bit 0 of the flag requests freeing the 0x20-byte object after base teardown.
    if ((freeSelf & 1) != 0) {
        operator_delete_sized(this, 0x20);
    }
    return this;  // src: GUESS (low)
}
