// name: Papyrus_ObjectReference_RemoveItem  // src: EXE (Papyrus native registration "ObjectReference"."RemoveItem")
// Reconstructs sub_140a48340 (SkyrimScript::RemoveItemFunctor creation and dispatch)
#include "types/BSScript__IVirtualMachine.h"
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/SkyrimVM.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_140a48340_noneVar: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a48340_noneVar;

namespace {
// Struct_140a48340_vtbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a48340_vtbl {
    unsigned char _pad_0[0x158];
    void* unk158;  // 158
};
static_assert(sizeof(Struct_140a48340_vtbl) == 0x160, "Struct_140a48340_vtbl layout");
}

extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" char vtbl_1419a7fa8[];
extern "C" unsigned int DAT_14219e55c;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct RemoveItemFunctor {
    void* vftable;
    volatile long refCount;
    unsigned int stackId;  // src: GUESS (high)
    unsigned int fromHandle;  // src: GUESS (high)
    unsigned int toHandle;  // src: GUESS (high)
    unsigned int itemFormId;  // src: GUESS (high)
    int count;  // src: GUESS (high)
    char silent;  // src: GUESS (high)
    char pad21[7];
    void* vm;  // src: GUESS (high)

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) noexcept {}

    __forceinline RemoveItemFunctor(
        volatile long* vm /* src: GUESS (high) */,
        unsigned int stackId /* src: GUESS (high) */,
        TESObjectREFR* fromRefr /* src: GUESS (high) */,
        TESObjectREFR* item /* src: GUESS (high) */,
        int count /* src: GUESS (high) */,
        char silent /* src: GUESS (high) */,
        TESObjectREFR* otherContainer /* src: GUESS (high) */) {
        unsigned int outFromHandle;  // src: GUESS (high)
        unsigned int outToHandle;  // src: GUESS (high)
        unsigned int toHandle;  // src: GUESS (high)
        if (otherContainer) {
            toHandle = *otherContainer->GetHandle(&outToHandle);
        } else {
            toHandle = BSUntypedPointerHandle_16_10_hNull;
        }
        unsigned int itemFormId = item->formID;  // src: GUESS (high)
        unsigned int* fromHandlePtr = fromRefr->GetHandle(&outFromHandle);  // src: GUESS (high)
        this->refCount = 0;
        this->stackId = stackId;
        this->vftable = vtbl_1419a7fa8;
        this->fromHandle = *fromHandlePtr;
        this->toHandle = toHandle;
        this->itemFormId = itemFormId;
        this->count = count;
        this->silent = silent;
        this->vm = (void*)vm;
        if (vm) {
            _InterlockedIncrement(vm + 2);
        }
    }
};

struct FunctorPtr {
    RemoveItemFunctor* functor;  // src: GUESS (high)

    __forceinline FunctorPtr(RemoveItemFunctor* ptr /* src: GUESS (high) */) : functor(ptr) {
        if (ptr) {
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    __forceinline ~FunctorPtr() {
        if (functor) {
            if (_InterlockedExchangeAdd(&functor->refCount, -1) == 1) {
                ((PolymorphicObject*)functor)->DeletingDtor(1);
            }
        }
    }
};

}  // namespace

extern "C" bool sub_140a48340(
    volatile BSScript__IVirtualMachine* vm /* src: GUESS (high) */,
    unsigned int stackId /* src: GUESS (high) */,
    TESObjectREFR* fromRefr /* src: GUESS (high) */,
    TESForm* item /* src: GUESS (high) */,
    int count /* src: GUESS (high) */,
    char silent /* src: GUESS (high) */,
    TESObjectREFR* otherContainer /* src: GUESS (high) */) {
    if (item) {
        RemoveItemFunctor* functor = new RemoveItemFunctor(((volatile long*)vm), stackId, fromRefr, (TESObjectREFR*)item, count, silent, otherContainer);  // src: GUESS (high)
        FunctorPtr functorPtr(functor);  // src: GUESS (high)
        return GameVM_pInstance->QueuePostRenderCall((void**)&functorPtr.functor);
    } else {
        // No item to remove: log the error to the VM, then raise a None-variable error on the stack.
        ((BSScript__IVirtualMachine*)vm)->PostErrorToLogger_2("Cannot add None to a container", stackId, 2);
        uintptr_t vtbl = *(uintptr_t*)vm;  // src: GUESS (high)
        Opaque_140a48340_noneVar* noneVar = (Opaque_140a48340_noneVar*)BSScript_GetNoneVariable();  // src: GUESS (high)
        ((void (*)(volatile long*, unsigned int, void*))((const BSScript__IVirtualMachine_vtbl*)vtbl)->ReturnFromLatent)((volatile long*)vm, stackId, noneVar);
        return true;
    }
}
