// name: `anonymous namespace'::CleanupNavMeshes  // src: LE_MAP (?CleanupNavMeshes@?A0xa0f93c95@@YAIPAUGarbageCollectorImpl@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 2.8 above the next one)
// sub_14064fa90: refcounted-holder release/update with flag-driven dispatch (size 369)
#include "polymorphic_object.h"
#include "types/BSNavmesh.h"
#include "types/Struct_1411f2e50.h"
#include "types/Struct_140650a90.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14064fa90_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064fa90_held {
    void* navmesh;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14064fa90_held) == 0x8, "Struct_14064fa90_held layout");
}

namespace {
// Struct_14064fa90_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14064fa90_holder {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14064fa90_holder) == 0x18, "Struct_14064fa90_holder layout");
}

namespace {
// Struct_14064fa90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14064fa90_self {
    unsigned char _pad_0[0xC8];
    unsigned char navmeshes[0x10];          // C8  src: GUESS (medium)
    int navmeshCount;                          // D8  src: GUESS (medium)
    unsigned char _pad_DC[0x4];
    unsigned char isPauseRequested;  // E0  src: GUESS (medium)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_14064fa90_self) == 0xE8, "Struct_14064fa90_self layout");
}

extern "C" Struct_140650a90* BSPathManager_GetSingleton(void);  // 1404d45c0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" bool BSReadWriteLock_TryLockForWrite_On(long long);  // 1411c07c0
extern "C" void BSReadWriteLock_UnlockForWrite_On(long long);  // 1411c07e0
extern "C" bool BSPathManager_QPaused(void* a);  // 1411f3b10
extern "C" void sub_140650780(void* self, unsigned int a, unsigned int b);
extern "C" bool BSPathManager_Resume(void* a);  // 1411f3b30
extern "C" void BSPathManager_RequestPause(void* a);  // 1411f39b0
extern "C" void* DAT_1431ec8d8;

// Offsets 0xc8 / 0xd8 / 0xe0 are not in the GarbageCollector header, so accesses stay as raw offsets.
extern "C" long long sub_14064fa90(Struct_14064fa90_self* self /* src: GUESS (medium) */) {
    if (self->navmeshCount == 0)
        return 0;
    Struct_14064fa90_holder* holder = (Struct_14064fa90_holder*)&self->navmeshes;  // src: GUESS (medium)
    Struct_14064fa90_held* held = (Struct_14064fa90_held*)holder->entries;  // src: GUESS (medium)
    BSNavmesh* owner = (BSNavmesh*)held->navmesh;  // src: GUESS (medium)
    BSNavmesh* subobj = (BSNavmesh*)&owner->triangles;  // src: GUESS (medium)
    unsigned released = subobj->QNavmeshID();  // src: GUESS (medium)
    if (released == 0) {
        int count = holder->count;  // src: GUESS (medium)
        unsigned e = count - 1;  // src: GUESS (low)
        int n = e < 1u ? (int)e : 1;  // src: GUESS (low)
        BSNavmesh* heldRef = (BSNavmesh*)*(char**)(holder->entries);  // src: GUESS (medium)
        if (heldRef) {
            // Last reference drops: run the object's release slot.
            if (_InterlockedExchangeAdd((volatile long*)&heldRef->triangles.capacity, -1) == 1)
                ((PolymorphicObject*)heldRef)->DeletingDtor(1);
        }
        int cnt = holder->count;  // src: GUESS (medium)
        BSTArrayBase_MoveItems(&holder->count, holder->entries, 0, cnt - n, n, 8);
        --holder->count;
        return 1;
    }
    if (self->isPauseRequested != 0) {
        Struct_140650a90* singleton = BSPathManager_GetSingleton();  // src: GUESS (low)
        if (!BSPathManager_QPaused(singleton))
            return 1;
        sub_140650780(holder, 0, 1);
        self->isPauseRequested = 0;
        Struct_1411f2e50* singleton2 = (Struct_1411f2e50*)BSPathManager_GetSingleton();  // src: GUESS (low)
        BSPathManager_Resume(singleton2);
        return 1;
    }
    if (((bool (*)(void*))BSReadWriteLock_TryLockForWrite_On)(BSPathing_pInstance)) {
        sub_140650780(holder, 0, 1);
        ((void (*)(void*))BSReadWriteLock_UnlockForWrite_On)(BSPathing_pInstance);
        return 1;
    }
    if ((unsigned)self->navmeshCount < 0x32u)
        return 0;
    Struct_1411f2e50* singleton3 = (Struct_1411f2e50*)BSPathManager_GetSingleton();  // src: GUESS (low)
    BSPathManager_RequestPause(singleton3);
    self->isPauseRequested = 1;
    return 1;
}
