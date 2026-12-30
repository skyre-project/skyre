// ConcreteDelayFunctorFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteDelayFunctorFactory.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ConcreteDelayFunctorFactory.cpp.
#include "types/MemoryManager.h"
#include "types/ConcreteDelayFunctorFactory.h"
#include <intrin.h>
#include <windows.h>

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_140a35f40_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a35f40_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long refCount;                    // 08  src: GUESS (medium)
    int unk10;                          // 10
    char unk14;                         // 14
    unsigned char _pad_15[0x3];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140a35f40_functor) == 0x20, "Struct_140a35f40_functor layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1419a3be0[];

// sub_140a35f40  name: SkyrimScript::ConcreteDelayFunctorFactory<SkyrimScript::`anonymous namespace'::SendPlayerToJailFunctor,19>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of SkyrimScript::DelayFunctorFactory; the LE vtable of the class has the same number of slots and this function there)
long long ConcreteDelayFunctorFactory::Create_SendPlayerToJailFunctor(char** slot /* src: GUESS (high) */) {
    SKD_FN(140a35f40);
    long long ret;  // src: GUESS (medium) return value of the last call path
    Struct_140a35f40_functor* functor;  // src: GUESS (medium) newly allocated SendPlayerToJailFunctor
    Struct_140a35f40_functor* oldObj;  // src: GUESS (medium) object previously held in *slot
    // One-time init guard for the memory manager (flag value 2 means initialised).
    if (*(int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    ret = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (low)
    functor = (Struct_140a35f40_functor*)ret;
    if (functor) {
        // Refcount lives at +8; vtable pointer at +0 is set below.
        ret = 0;
        functor->refCount = 0;
        functor->vtbl = SkyrimScript_SendPlayerToJailFunctor_vftable;
        functor->unk10 = 0;
        functor->unk14 = 0;
        functor->unk18 = 0;
        _InterlockedIncrement((volatile long*)&functor->refCount);
    } else {
        functor = 0;
    }
    oldObj = (Struct_140a35f40_functor*)*slot;
    if (functor != oldObj) {
        // Take a ref for the slot, then drop the slot's ref on the old object.
        if (functor)
            _InterlockedIncrement((volatile long*)&functor->refCount);
        *slot = (char*)functor;
        if (oldObj) {
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1);
            if ((int)ret == 1)
                ret = (*(long long (**)(void*, long long))(oldObj->vtbl))(oldObj, 1);
        }
    }
    // Drop the temporary ref taken on the new object; destroy it if that was the last one.
    if (functor) {
        if (_InterlockedExchangeAdd((volatile long*)&functor->refCount, -1) == 1)
            return (*(long long (**)(void*, long long))(functor->vtbl))(functor, 1);
    }
    return ret;  // src: GUESS (low)
}
