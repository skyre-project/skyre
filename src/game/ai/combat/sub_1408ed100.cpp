// name: CombatPath::Create  // src: GUESS (confidence: medium) (allocates 0x70-byte object, calls CombatPath ctor, sets vtable, returns it; alternate direct-path br)
#include "polymorphic_object.h"
#include "types/Struct_1408ed100.h"
#include "types/CombatPathRequestDescriptor.h"
#include "types/CombatPathT.h"
#include "types/Actor.h"
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_1408ed100_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ed100_refCounted {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408ed100_refCounted) == 0x10, "Struct_1408ed100_refCounted layout");
}

namespace {
// Struct_1408ed100_path: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ed100_path {
    unsigned char _pad_0[0x58];
    unsigned char destination[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408ed100_path) == 0x60, "Struct_1408ed100_path layout");
}

// Opaque_1408ece50_goalSrc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408ece50_goalSrc;

// Opaque_1408ed100_goalSrc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408ed100_goalSrc;

// sub_1408ed100: allocate CombatPathT<WeightedMultiGoal> (0x70 bytes), init in place, return it (or direct path via sub_1408ecad0).
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141969cf8[];

extern "C" long long CombatPathUtilities_CreatePath_ecad0(Actor* self, void* posIn, float a3, int a4);  // 1408ecad0
extern "C" CombatPath* CombatPath_ctor(CombatPath* self, Actor* src);  // 1408d8ba0
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct CombatPath;
struct CombatPathRequestDescriptor;
struct MemoryManager;
extern "C" void CombatPath_BuildRequest(void* self, void* param_2, void* resolveFlags, void* resolveContext);  // 1408da190
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void* BSTArray_unsigned_int_ctor_da6f0(void* out, const void* src);  // 1408da6f0
extern "C" char* sub_1408eec60(void* out, CombatPathRequestDescriptor* src);
extern "C" void* sub_1408ef080(void* self, const void* src);
extern "C" char* sub_1408eeb50(void* self, void* src);
extern "C" void CombatPath_SetSpeed_d95e0(void* self, int v);  // 1408d95e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" CombatPathT* sub_1408ed100(Actor* initSrc /* src: GUESS (low) */, CombatPathRequestDescriptor* descriptor /* src: GUESS (medium) */, Opaque_1408ed100_goalSrc* goalSrc /* src: GUESS (low) */, int extraArg /* src: GUESS (low) */) {
    unsigned char cleanupFlags = 0;  // bit 1: pathRef cleanup, bit 0: goals cleanup (src: GUESS (low))
    CombatPathT* path;  // src: GUESS (medium) [retyped member CombatPathT: GUESS (confidence: medium), read off the code]
    Opaque_1408ece50_goalSrc* goalsOut;  // src: GUESS (low)
    void* pathOut;  // src: GUESS (low)
    // two objects (retail): array {v14 data/cap; size v15 @+0x10} at rsp0-0x68, and {v16; array v17 @+0x8; size v18
    // @+0x18} at rsp0-0x50 - sub_1408eec60 / sub_1408da6f0 initialise each whole (they were separate locals)
    struct {
        void* v14[2];
        int v15;
        int pad;
    } goalsBlock;
    struct {
        void* v16;
        void* v17[2];
        int v18[4];
    } pathsBlock;
    void*(&goalsArr)[2] = goalsBlock.v14;  // src: GUESS (low)
    int& goalsCount = goalsBlock.v15;  // src: GUESS (low)
    void*& pathRef = pathsBlock.v16;  // src: GUESS (low)
    void*(&pathArr)[2] = pathsBlock.v17;  // src: GUESS (low)
    int(&pathCount)[4] = pathsBlock.v18;  // src: GUESS (low)

    if ((int)descriptor->flags == 1) {
        Struct_1408ed100* inner = (Struct_1408ed100*)descriptor->target;  // src: GUESS (medium)
        return (CombatPathT*)CombatPathUtilities_CreatePath_ecad0(initSrc, inner, inner->unk18, extraArg);
    }
    if (*(int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    path = (CombatPathT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70, 0, 0);  // src: GUESS (low)
    if (path) {
        goalsOut = (Opaque_1408ece50_goalSrc*)sub_1408eec60(&goalsBlock, descriptor);
        pathOut = BSTArray_unsigned_int_ctor_da6f0(&pathsBlock, goalSrc);
        cleanupFlags = 3;
        CombatPath_ctor((CombatPath*)path, initSrc);  // src: GUESS (low)
        sub_1408ef080(&path->request, pathOut);  // src: GUESS (low)
        sub_1408eeb50(((Struct_1408ed100_path*)path)->destination, goalsOut);  // src: GUESS (low)
        *(void**)path = CombatPathT_CombatPathRequestWeightedMultiGoal_CombatPathDestinationLocations_vftable;
    } else {
        path = 0;
    }
    if (cleanupFlags & 2) {
        cleanupFlags &= ~2u;
        if (pathArr[0]) {
            BSTArrayHeapAllocator_Deallocate(pathArr);
            pathCount[0] = 0;
            BSTArrayBase_dtor_e0ca0();
        }
        BSTArrayHeapAllocator_dtor();
        Struct_1408ed100_refCounted* refCounted = (Struct_1408ed100_refCounted*)pathRef;  // src: GUESS (medium)
        if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->refCount, -1) == 1)
            ((PolymorphicObject*)refCounted)->DeletingDtor(1);
    }
    if (cleanupFlags & 1) {
        if (goalsArr[0]) {
            BSTArrayHeapAllocator_Deallocate(goalsArr);
            goalsCount = 0;
            BSTArrayBase_dtor_e0ca0();
        }
        BSTArrayHeapAllocator_dtor();
    }
    CombatPath_BuildRequest(path, 0, 0, 0);  // src: GUESS (low)
    CombatPath_SetSpeed_d95e0(path, extraArg);  // src: GUESS (low)
    return path;  // src: GUESS (low)
}
