// name: CombatPathingRequestMultiGoal_CopyOnWriteSlot  // src: GUESS (confidence: medium) (allocates 0x150 object, CopyFrom from *slot, refcount-swaps into slot, releases old)
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/CombatPathingRequestMultiGoal.h"
#include <intrin.h>

// sub_1408f17a0: lazy-init MM alloc of 0x150 object, refcount-swap into *a1, release old value.
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1408f17a0_oldObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f17a0_oldObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f17a0_oldObj) == 0x10, "Struct_1408f17a0_oldObj layout");
}

namespace {
// Struct_1408f17a0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f17a0_slot {
    void* request;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f17a0_slot) == 0x8, "Struct_1408f17a0_slot layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" CombatPathingRequestMultiGoal* sub_1408f17a0(Struct_1408f17a0_slot* slot /* src: GUESS (medium) */) {
    CombatPathingRequestMultiGoal* obj;  // src: GUESS (medium) new 0x150 object, or null
    Struct_1408f17a0_oldObj* oldObj;  // src: GUESS (medium) previous value of *slot
    // one-time MM init guard; state 2 means already initialised
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    obj = (CombatPathingRequestMultiGoal*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x150, 0, 0);
    if (obj)
        obj = obj->CopyFrom((char*)slot->request);  // copy the current slot contents into the new object
    oldObj = (Struct_1408f17a0_oldObj*)slot->request;
    // same object already in the slot: nothing to swap
    if (obj == slot->request)
        return (CombatPathingRequestMultiGoal*)(slot->request);  // src: GUESS (low)
    // take a reference on the new object before publishing it
    if (obj)
        _InterlockedIncrement((volatile long*)&obj->_refCount);
    slot->request = obj;
    if (oldObj) {
        // refcount drop; last reference releases via vtable slot 0
        if (_InterlockedExchangeAdd((volatile long*)oldObj->refCount, -1) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        return (CombatPathingRequestMultiGoal*)(slot->request);  // src: GUESS (low)
    }
    return obj;
}
