// name: CombatPathRequestAdapter<PathingRequestFly>::CreateRequest  // src: LE_MAP (?CreateRequest@?$CombatPathRequestAdapter@VPathingRequestFly@@@@QAEPAVCombatPathingRequestAdapter@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408efae0: lazy-init pair lookup via MM allocs, then refcounted swap into *slot
#include "polymorphic_object.h"
#include "types/CombatPathingRequestAdapter.h"
#include "types/MemoryManager.h"
#include "types/PathingRequestFly.h"
#include <windows.h>
#include <intrin.h>

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1408efae0_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408efae0_oldObj {
    char* _refCount;                        // 00  src: GUESS (low) (field of CombatPathingRequestAdapter)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408efae0_oldObj) == 0x10, "Struct_1408efae0_oldObj layout");
}

namespace {
// Struct_1408efae0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408efae0_slot {
    void* adapter;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408efae0_slot) == 0x8, "Struct_1408efae0_slot layout");
}
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" CombatPathingRequestAdapter* sub_1408efae0(Struct_1408efae0_slot* slot /* src: GUESS (high) */) {
    CombatPathingRequestAdapter* newObj;  // src: GUESS (medium) object to publish into *slot
    CombatPathingRequestAdapter* primary;  // src: GUESS (medium) 0x120-byte alloc, first half of the pair
    PathingRequestFly* request;  // src: GUESS (medium) 0x128-byte PathingRequestFly, initialised by sub_1404f5230
    Struct_1408efae0_oldObj* oldObj;  // src: GUESS (medium) previous value of *slot
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    newObj = (CombatPathingRequestAdapter*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x120, 0, false);  // src: GUESS (low)
    primary = newObj;
    if (newObj) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        request = (PathingRequestFly*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, false);
        if (request)
            request = request->Construct_1404f5230();
        newObj = primary->Construct(request);  // src: GUESS (low)
    }
    oldObj = (Struct_1408efae0_oldObj*)slot->adapter;
    if (newObj == slot->adapter)
        return (CombatPathingRequestAdapter*)(slot->adapter);  // src: GUESS (low)
    if (newObj)
        _InterlockedIncrement((volatile long*)&newObj->_refCount);
    slot->adapter = newObj;
    if (oldObj) {
        if (_InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        return (CombatPathingRequestAdapter*)(slot->adapter);  // src: GUESS (low)
    }
    return newObj;  // src: GUESS (low)
}
