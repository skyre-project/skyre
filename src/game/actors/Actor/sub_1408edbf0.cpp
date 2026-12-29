// name: CombatBehaviorFallBack_CreateRangedPositionFinder  // src: GUESS (confidence: low) (allocates a 0x58-byte object, constructs it, attaches a movement controller, and is called only from)
// sub_1408edbf0: allocate+construct a 0x58-byte object from a refcounted temp, init it, return it (nullable).
#include "types/MemoryManager.h"
#include "types/CombatPathT.h"
#include "types/CombatPathT_Hover_None.h"
#include <intrin.h>
#include "types/CombatPath.h"
// Opaque_1408da190_param_4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408da190_param_4;
// Opaque_1408da190_param_3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408da190_param_3;
// Opaque_1408da190_param_2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408da190_param_2;

extern "C" void* CombatPositionFinderArgs_ctor(void* p, const void* a);  // 1408db320
extern "C" void CombatPath_SetSpeed_d95e0(void* obj, int a);  // 1408d95e0
extern "C" void BSTArray_BSPathingGoal_BSTArrayHeapAllocator_dtor(void* p);  // 1404f6700
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void CombatPath_BuildRequest(void* self, void* param_2, void* resolveFlags, void* resolveContext);  // 1408da190
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct TmpRef {
    long long p;
    __forceinline ~TmpRef() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            (*(void (**)(void*, int))(*(char**)p))((void*)p, 1);
    }
};
}

extern "C" int* sub_1408edbf0(long long initArg /* src: GUESS (low) */,
                              long long fillArg /* src: GUESS (low) */,
                              int setting /* src: GUESS (low) */) {
    // ONE 0x28 object (retail rsp0-0x30): ref t (+0x0) and the array v10 (+0x8, size at +0x18); sub_1408db320
    // fills all of it, sub_1404f6700 (PathingRequestFlyHover::ClearElementArray) destroys the array part
    struct {
        TmpRef tmp;
        unsigned long long buf[4];
    } o;
    TmpRef& ref = o.tmp;  // src: GUESS (medium) temp ref handed to the constructor
    unsigned long long(&buf)[4] = o.buf;  // src: GUESS (medium) array part, destroyed at end
    CombatPositionFinderArgs_ctor(&o, (const void*)fillArg);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatPathT* rawObj = (CombatPathT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58ULL, 0u, false);  // src: GUESS (medium) raw 0x58-byte allocation
    int* newObj;  // src: GUESS (medium) constructed object, null on allocation failure
    if (rawObj)
        newObj = (int*)((CombatPathT_Hover_None*)rawObj)->Construct_1408ee9d0((Actor*)initArg, (Struct_1408ee9d0*)(&ref));  // src: GUESS (low)
    else
        newObj = nullptr;
    ((void (*)(void*))CombatPath_BuildRequest)(newObj);  // ActorCombat::AttachMovementController
    CombatPath_SetSpeed_d95e0(newObj, setting);  // src: GUESS (low)
    BSTArray_BSPathingGoal_BSTArrayHeapAllocator_dtor(buf);
    return newObj;  // src: GUESS (low)
}
