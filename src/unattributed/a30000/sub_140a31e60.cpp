// name: Papyrus_Scroll_Cast  // src: EXE (Papyrus native registration "Scroll"."Cast")
// sub_140a31e60: allocate ScrollCastFunctor (0x28 bytes), fill it, and dispatch via sub_1409dad40 with a held ref.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ScrollItem.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct SkyrimVM;

namespace {
// Struct_140a31e60_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a31e60_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned int castId;                 // 0C  src: GUESS (low)
    void* scroll;                        // 10  src: GUESS (medium)
    unsigned int casterHandle;                 // 18  src: GUESS (low)
    unsigned int targetHandle;                 // 1C  src: GUESS (low)
    void* virtualMachine;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a31e60_functor) == 0x28, "Struct_140a31e60_functor layout");
}

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1419a29e0[];
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250: known name: MemoryManager::GetThreadScrapHeap
extern "C" bool SkyrimVM_QueueRenderSafeCall(void* g, void** slot);  // 1409dad40: known name: VirtualMachine::CanAssignObject

namespace {
struct SlotRelease {
    void** s;  // src: GUESS (medium) (slot pointer that holds the functor reference)
    ~SlotRelease() {
        char* obj = (char*)*s;  // src: GUESS (medium) (object whose refcount is released)
        if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140a31e60(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned castId /* src: GUESS (low) */, ScrollItem* target /* src: GUESS (low) */, TESObjectREFR* srcB /* src: GUESS (low) */, TESObjectREFR* srcA /* src: GUESS (low) */) {
    void* slots[3];  // src: GUESS (medium) (holds functor slot and sentinel)
    unsigned tmpA, tmpB;  // src: GUESS (low)
    slots[1] = (void*)0xFFFFFFFFFFFFFFFEULL;
    SlotRelease holder = {slots};  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a31e60_functor* functor = (Struct_140a31e60_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    slots[2] = functor;
    if (functor) {
        unsigned* outA = srcA->GetHandle(&tmpA);  // src: GUESS (low)
        unsigned* outB = srcB->GetHandle(&tmpB);  // src: GUESS (low)
        functor->refCount = 0;
        functor->castId = castId;
        functor->vtbl = SkyrimScript_ScrollCastFunctor_vftable;
        functor->scroll = target;
        functor->casterHandle = *outB;
        functor->targetHandle = *outA;
        functor->virtualMachine = self;
        if (self)
            _InterlockedIncrement((volatile long*)&self->_refCount);
    } else {
        functor = 0;
    }
    slots[0] = functor;
    if (functor)
        _InterlockedIncrement((volatile long*)&functor->refCount);
    bool dispatched = SkyrimVM_QueueRenderSafeCall(GameVM_pInstance, slots);  // src: GUESS (low)
    return (unsigned int)(bool)(dispatched);
}
