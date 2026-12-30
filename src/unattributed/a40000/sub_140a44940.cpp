// name: Papyrus_ObjectReference_TetherToHorse  // src: EXE (Papyrus native registration "ObjectReference"."TetherToHorse")
// Tether: build a 0x20-byte TetherFunctor, dispatch it via sub_1409dad40, release ref.
#include "types/MemoryManager.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
struct SkyrimVM;

namespace {
// Struct_140a44940_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a44940_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned int flags;                 // 0C  src: GUESS (low)
    unsigned int sourceHandle;                 // 10  src: GUESS (medium)
    unsigned int targetHandle;                 // 14  src: GUESS (medium)
    void* virtualMachine;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a44940_functor) == 0x20, "Struct_140a44940_functor layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1419a84e8[];
extern "C" SkyrimVM* DAT_1421a36e0;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" __int64 SkyrimVM_QueueRenderSafeCall(void* mgr, void* ref);  // 1409dad40

extern "C" __int64 sub_140a44940(volatile int* owner /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, TESObjectREFR* source /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (medium) */) {
    unsigned targetOut;  // src: GUESS (low)
    unsigned sourceOut;  // src: GUESS (low)
    void* dispatchArgs[6];  // src: GUESS (low)
    dispatchArgs[1] = (void*)0xFFFFFFFFFFFFFFFEull;
    if (!target) {
        // Null target is reported through the owner's vtable error slot.
        return (*(__int64 (**)(volatile int*, const char*, unsigned, __int64))(*(char**)owner + 0x10))(
            owner, "Cannot Tether to nothing", flags, 2);
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a44940_functor* functor = (Struct_140a44940_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    dispatchArgs[2] = functor;
    if (functor) {
        unsigned* targetVec = target->GetHandle(&targetOut);  // src: GUESS (low)
        unsigned* sourceVec = source->GetHandle(&sourceOut);  // src: GUESS (low)
        functor->refCount = 0;
        functor->flags = flags;
        functor->vtbl = SkyrimScript_TetherFunctor_vftable;
        functor->sourceHandle = *sourceVec;
        functor->targetHandle = *targetVec;
        // Functor holds a reference on the owner.
        *(volatile int**)&functor->virtualMachine = owner;
        if (owner)
            _InterlockedIncrement((volatile long*)(owner + 2));
    } else {
        functor = 0;
    }
    dispatchArgs[0] = functor;
    if (functor)
        _InterlockedIncrement((volatile long*)&functor->refCount);
    __int64 dispatchResult = SkyrimVM_QueueRenderSafeCall(GameVM_pInstance, dispatchArgs);  // src: GUESS (medium)
    if (dispatchArgs[0]) {
        // Release our reference; destroy the functor when the count hits zero.
        dispatchResult = (unsigned)_InterlockedExchangeAdd((volatile long*)((char*)dispatchArgs[0] + 8), 0xFFFFFFFF);
        if ((int)dispatchResult == 1)
            return (*(__int64 (**)(void*, int))(*(char**)dispatchArgs[0]))(dispatchArgs[0], 1);
    }
    return dispatchResult;  // src: GUESS (low)
}
