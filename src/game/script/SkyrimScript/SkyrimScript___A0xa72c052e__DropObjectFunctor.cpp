// SkyrimScript___A0xa72c052e__DropObjectFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xa72c052e__DropObjectFunctor.h
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/BSHandleRefObject.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/SkyrimScript___A0xa72c052e__DropObjectFunctor.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/SaveStorageWrapper.h"
#include "types/SkyrimScript__DelayFunctor.h"
#include <windows.h>
#include "types/BSMemStorage.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a436b0_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a436b0_newRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a436b0_newRef) == 0xC, "Struct_140a436b0_newRef layout");
}

namespace {
// Struct_140a436b0_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a436b0_oldRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a436b0_oldRef) == 0xC, "Struct_140a436b0_oldRef layout");
}
struct VObj;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void SkyrimScript_LogFormError(char* item, void* a2, VObj* obj, int a4, unsigned a5);  // 1409cf6e0
extern "C" void BSScript_TypeTraits_TESObjectREFR_CreateVarFromValue_535d0(void* a, void* b, void* c);  // 140a535d0
namespace {
// Releases a refcounted object when the scope exits.
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((old - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" bool SkyrimScript_SaveObjectReferenceHandle(void* ctx /* src: GUESS (low) */, char* field /* src: GUESS (low) */);  // 1409d1ad0
extern "C" bool GameScript_WriteFormIDToSave(SaveStorageWrapper* ctx /* src: GUESS (low) */, unsigned value /* src: GUESS (low) */);  // 1409cf9b0
extern "C" int BSStream_WriteUInt32(SaveStorageWrapper* self, unsigned value);  // 1409b0ce0
extern "C" char SkyrimScript_LoadObjectReferenceHandle(void* a, void* b);  // 1409d1b80
extern "C" char SkyrimScript_ReadFormIDFromSave(BSMemStorage* a, void* b);  // 1409cfa00
extern "C" char DAT_1421a36e0[];
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void** a);  // 1409b2650
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140a434a0  name: SkyrimScript::`anonymous namespace'::DropObjectFunctor::operator()  // src: LE_MAP (??RDropObjectFunctor@?A0xfa5e5c7d@SkyrimScript@@UAE?AVVariable@BSScript@@XZ, matched by unique string "cannot be dropped, it has no 3d")
// sub_140a434a0: drop-item routine; resolves the 3D object from a1, drops it via vtable 0x2b0, releases refs, returns a2.
long long SkyrimScript___A0xa72c052e__DropObjectFunctor::Drop(long long returnValue /* src: GUESS (low) */) {
    SKD_FN(140a434a0);
    RelGuard guard = {0};  // src: GUESS (medium)
    long long dropArg = returnValue;  // copy of a2 whose address is passed to the drop call; src: GUESS (medium)
    TESObjectREFR* droppedRef = 0;  // src: GUESS (medium)
    char* resolvedHandle = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->dropperHandle[0], &resolvedHandle);
    char* dropOwner = resolvedHandle;  // object that receives the drop vcall; src: GUESS (medium)
    guard.p = dropOwner;
    if (resolvedHandle) {
        TESForm* item = TESForm_GetFormByNumericID(this->itemToDropFormID);  // src: GUESS (medium)
        if (item) {
            if (item->IsBoundObject()) {
                char* dropHandle = (char*)((TESObjectREFR*)dropOwner)->RemoveItem((unsigned int*)&dropArg, item, this->count, 3, 0, 0, 0, 0);  // src: GUESS (low)
                TESObjectREFR* droppedPtr = 0;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)dropHandle, (char**)&droppedPtr);  // src: GUESS (low)
                droppedRef = droppedPtr;
                if (droppedPtr) {
                    BSHandleRefObject* refBlock = &static_cast<BSHandleRefObject&>(*droppedPtr);  // refcount control block; src: GUESS (medium)
                    long prevCount = _InterlockedExchangeAdd((volatile long*)&droppedPtr->_refCount, -1);  // src: GUESS (medium)
                    if (((prevCount - 1) & 0x3FF) == 0)
                        refBlock->DeleteThis();
                    dropOwner = resolvedHandle;
                }
            } else {
                SkyrimScript_LogFormError((char*)item, "cannot be dropped, it has no 3d", (VObj*)this->vm, (this->stackID), 2);
            }
        } else {
            ((BSScript__IVirtualMachine*)this->vm)->PostErrorToLogger_2("Cannot drop a None object", this->stackID, 2);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    } else {
        ((BSScript__IVirtualMachine*)this->vm)->PostErrorToLogger_2("Cannot drop from a None object", this->stackID, 2);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    BSScript_TypeTraits_TESObjectREFR_CreateVarFromValue_535d0((void*)returnValue, droppedRef, this->vm);  // src: GUESS (low)
    guard.p = dropOwner;
    return returnValue;  // src: GUESS (low)
}

// sub_140a43640  name: SkyrimScript::`anonymous namespace'::DropObjectFunctor::Save  // src: LE_MAP (?Save@DropObjectFunctor@?A0xfa5e5c7d@SkyrimScript@@UBE_NAAVBSStorage@@@Z, grow rv6 G3)
// body: MUDCRAB (unmapped/support/Obja43640.cpp)
bool SkyrimScript___A0xa72c052e__DropObjectFunctor::Compile(SaveStorageWrapper* ctx /* src: GUESS (low) */) {
    SKD_FN(140a43640);
    // Each stage validates one field of this against ctx; any failure short-circuits to false.
    if (((SkyrimScript__DelayFunctor*)this)->Save(ctx) && SkyrimScript_SaveObjectReferenceHandle(ctx, (char*)&this->dropperHandle[0]) &&
        GameScript_WriteFormIDToSave(ctx, this->itemToDropFormID)) {
        unsigned status = BSStream_WriteUInt32(ctx, this->count);  // src: GUESS (low)
        if (status == 0)
            return true;
        return false;
    }
    return false;
}

// sub_140a436b0  name: SkyrimScript::`anonymous namespace'::DropObjectFunctor::Load  // src: LE_MAP (?Load@DropObjectFunctor@?A0xfa5e5c7d@SkyrimScript@@MAE_NABVBSStorage@@I@Z, grow rv6 G3)
unsigned int SkyrimScript___A0xa72c052e__DropObjectFunctor::Load(BSMemStorage* stream /* src: GUESS (medium) */) {
    SKD_FN(140a436b0);
    unsigned char ok;  // src: GUESS (medium)
    unsigned int value;  // src: GUESS (medium)
    if (((SkyrimScript__DelayFunctor*)this)->ReadFormID(stream) && SkyrimScript_LoadObjectReferenceHandle(stream, &this->dropperHandle[0]) && SkyrimScript_ReadFormIDFromSave(stream, &this->itemToDropFormID) && !stream->Read(4, &value)) {
        this->count = value;
        if (*((char*)&stream->swapBytes))
            this->count = _byteswap_ulong(this->count);
        ok = 1;
    } else {
        ok = 0;
    }
    Struct_140a436b0_oldRef* oldRef = (Struct_140a436b0_oldRef*)this->vm;  // src: GUESS (medium)
    Struct_140a436b0_newRef* newRef = (Struct_140a436b0_newRef*)*(char**)(*(char**)GameVM_pInstance + 0x210);  // src: GUESS (medium)
    if ((char*)newRef != (char*)oldRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->refCount);
        this->vm = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
    return (unsigned int)(unsigned char)(ok);
}

// sub_140a50e00  name: SkyrimScript::`anonymous namespace'::DropObjectFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 8 of 8 other sourced functions in this slot have the name)
SkyrimScript___A0xa72c052e__DropObjectFunctor* SkyrimScript___A0xa72c052e__DropObjectFunctor::Destruct_140a50e00(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a50e00);
    BSScript__IVirtualMachine* refObj = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (high) (member at +0x20, refcounted)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)refObj)->__vecDelDtor)(refObj, 1);
    SkyrimScript_DelayFunctor_dtor_b2650((void**)this);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}
