// name: Papyrus_ObjectReference_Reset  // src: EXE (Papyrus native registration "ObjectReference"."Reset")
#include "types/MemoryManager.h"
#include "polymorphic_object.h"
#include "types/SkyrimVM.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>

namespace {
// Struct_140a484c0_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a484c0_held {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a484c0_held) == 0x10, "Struct_140a484c0_held layout");
}

namespace {
// Struct_140a484c0_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a484c0_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    int resetFlags;                          // 0C  src: GUESS (low)
    unsigned int targetHandle;                 // 10  src: GUESS (medium)
    int sourceHandle;                          // 14  src: GUESS (medium)
    void* virtualMachine;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a484c0_functor) == 0x20, "Struct_140a484c0_functor layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1419a8488[];
extern "C" int DAT_14219e55c;
extern "C" SkyrimVM* DAT_1421a36e0;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

// Builds a ResetFunctor (0x20 bytes) and dispatches it through DAT_1421a36e0; returns the dispatch result.
extern "C" bool sub_140a484c0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, int resetFlags /* src: GUESS (low) */, TESObjectREFR* targetRef /* src: GUESS (low) */, TESObjectREFR* sourceRef /* src: GUESS (low) */) {
    unsigned srcHandle;  // src: GUESS (low)
    unsigned targetHandle;  // src: GUESS (low)
    void* key[4];  // src: GUESS (medium)
    key[1] = (void*)(~(unsigned long long)1);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a484c0_functor* functor = (Struct_140a484c0_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    key[2] = functor;
    if (functor) {
        int handle;  // src: GUESS (low)
        if (sourceRef)
            handle = *sourceRef->GetHandle(&srcHandle);
        else
            handle = BSUntypedPointerHandle_16_10_hNull;
        unsigned* targetHandlePtr = targetRef->GetHandle(&targetHandle);  // src: GUESS (low)
        functor->refCount = 0;
        functor->resetFlags = resetFlags;
        functor->vtbl = SkyrimScript_ResetFunctor_vftable;
        functor->targetHandle = *targetHandlePtr;
        functor->sourceHandle = handle;
        functor->virtualMachine = self;
        if (self)
            _InterlockedIncrement((volatile long*)&self->_refCount);
    } else {
        functor = 0;
    }
    key[0] = functor;
    if (functor)
        _InterlockedIncrement((volatile long*)&functor->refCount);
    bool dispatched = GameVM_pInstance->QueuePostRenderCall(key);  // src: GUESS (medium)
    Struct_140a484c0_held* held = (Struct_140a484c0_held*)key[0];  // src: GUESS (medium)
    if (held && _InterlockedExchangeAdd((volatile long*)&held->refCount, -1) == 1)
        ((PolymorphicObject*)held)->DeletingDtor(1);
    return dispatched;  // src: GUESS (low)
}
