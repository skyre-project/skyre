// ProcessLists: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ProcessLists.h
// Part 9: methods whose helper headers / declarations cannot share a translation unit with ProcessLists.cpp.
#include <windows.h>
#include "global_names.h"  // global names
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/ProcessLists.h"
#include "types/TESObjectCELL.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/Struct_14077be80.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <math.h>
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "types/ActorValueOwner.h"
#include "polymorphic_object.h"
#include "types/PathingRequestClosePoint.h"
#include "types/Struct_140650a90.h"
#include "types/MovementControllerAI.h"
#include "types/PathingCell.h"
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
#include "types/MemoryManager.h"
#include <new>
#include "types/BSHandleRefObject.h"
#include "types/_nested.h"
#include "types/TESPackage.h"
#include "types/BGSSaveLoadGame.h"
#include "engine_slots.h"
#include "types/Struct_140339670.h"
#include "types/TESFaction.h"
#include "types/ExtraFollower.h"
#include "types/ExtraDataList.h"
#include "types/bhkRagdollPenetrationUtil.h"
#include "types/BSFadeNode.h"
#include "types/Main.h"
#include "types/NiAVObject.h"
#include "types/BSTempEffect.h"
#include "types/BSTempEffectWeaponBlood.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/TESWorldSpace.h"
#include "ref28_spin_guards.h"
#include "types/ActorMover.h"
#include "types/BGSLoadGameBuffer.h"
#include <string.h>

namespace {
// Struct_Set_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Set_a0 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28
};
}

namespace {
// Struct_releaseObj_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_releaseObj_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
};
}

namespace {
// Struct_g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_BSTArrayHeapAllocator_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_BSTArrayHeapAllocator_el {
    unsigned char unk00[0x18];          // 00
};
}

namespace {
// Struct_Actor_unk180_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Actor_unk180_el {
    unsigned char unk00[0x4];           // 00
};
}

namespace {
// Struct_14077d7b0_lo: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14077d7b0_lo {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14077ece0_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14077ece0_self_el {
    unsigned char slot[0x8];           // 00  src: GUESS (low)
};
}

namespace {
// Struct_14077ece0_handles_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14077ece0_handles_el {
    unsigned char handle[0x4];           // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140783ae0_filterInfo: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140783ae0_filterInfo {
    unsigned char _pad_0[0x2];
    unsigned short collisionGroup;               // 02  src: GUESS (medium)
};
}
namespace {
// Struct_14077a130_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14077a130_self {
    unsigned char _pad_0[0x1];
    unsigned char runDetection[0x2];           // 01  src: GUESS (low) (field of ProcessLists)
    unsigned char _pad_3[0x1];
    unsigned int statdetect;                 // 04  src: GUESS (low) (field of ProcessLists)
    unsigned int processHigh;                 // 08  src: GUESS (low) (field of ProcessLists)
    unsigned short runEditorSchedules;               // 0C  src: GUESS (low) (field of ProcessLists)
    unsigned char updatingLowList;                // 0E  src: GUESS (low) (field of ProcessLists)
    unsigned char _pad_F[0x1];
    unsigned long long numberHighActors;           // 10  src: GUESS (low) (field of ProcessLists)
    unsigned int nextCrimeNumber;                 // 18  src: GUESS (low) (field of ProcessLists)
    unsigned int fRemoveExcessComplexDeadTime;                 // 1C  src: GUESS (low)
    unsigned long long workSemaphore;           // 20  src: GUESS (medium)
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    unsigned char highActorHandles[0x18];          // 30  src: GUESS (low) (field of ProcessLists)
    unsigned char lowActorHandles[0x18];          // 48  src: GUESS (low) (field of ProcessLists)
    unsigned char middleHighActorHandles[0x18];          // 60  src: GUESS (low) (field of ProcessLists)
    unsigned char middleLowActorHandles[0x18];          // 78  src: GUESS (low) (field of ProcessLists)
    unsigned long long allProcesses;           // 90  src: GUESS (low) (field of ProcessLists)
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned long long unkA8;           // A8
    unsigned long long globalCrimes;           // B0  src: GUESS (low) (field of ProcessLists)
    unsigned long long unkB8;           // B8
    unsigned long long unkC0;           // C0
    unsigned long long unkC8;           // C8
    unsigned long long unkD0;           // D0
    unsigned long long unkD8;           // D8
    unsigned long long unkE0;           // E0
    unsigned char globalTempEffects[0x18];          // E8  src: GUESS (low) (field of ProcessLists)
    unsigned long long globalEffectsLock;          // 100  src: GUESS (low) (field of ProcessLists)
    unsigned char magicEffects[0x18];         // 108  src: GUESS (low) (field of ProcessLists)
    unsigned long long magicEffectsLock;          // 120  src: GUESS (low) (field of ProcessLists)
    unsigned char interfaceEffects[0x18];         // 128  src: GUESS (low) (field of ProcessLists)
    unsigned long long interfaceEffectsLock;          // 140  src: GUESS (low) (field of ProcessLists)
    unsigned long long referenceMuzzleFlashList;          // 148  src: GUESS (low) (field of ProcessLists)
    unsigned long long referenceMuzzleFlashListNext;          // 150  src: GUESS (low) (field of ProcessLists)
    unsigned char tempShouldMoves[0x18];         // 158  src: GUESS (low) (field of ProcessLists)
    unsigned int aliveActorList;                // 170  src: GUESS (low) (field of ProcessLists)
    unsigned char _pad_174[0x4];
    unsigned long long unk178;          // 178
    unsigned char initPackageLocationsQueue[0x18];         // 180  src: GUESS (low) (field of ProcessLists)
    unsigned long long packageLocationsLock;          // 198  src: GUESS (medium)
    unsigned char initAnimPositionQueue[0x18];         // 1A0  src: GUESS (low) (field of ProcessLists)
    unsigned char syncPositionQueue[0x18];         // 1B8  src: GUESS (low) (field of ProcessLists)
    unsigned long long playerActionCommentTimer;          // 1D0  src: GUESS (low) (field of ProcessLists)
    unsigned long long currentLowActor;          // 1D8  src: GUESS (low) (field of ProcessLists)
    unsigned int currentMiddleLowActor;                // 1E0  src: GUESS (low) (field of ProcessLists)
    unsigned int runSchedules;                // 1E4  src: GUESS (low) (field of ProcessLists)
};
static_assert(sizeof(Struct_14077a130_self) == 0x1E8, "Struct_14077a130_self layout");
}
extern "C" char* DAT_14219e570;
extern "C" unsigned DAT_1420a9bc0;
extern "C" char DAT_14324ea10[];
#define EHCALL(x) try { x; } catch (...) { throw; }
namespace {
struct Guard {
  char* p;
  __forceinline Guard(char* q) : p(q) {}
  __forceinline ~Guard() {}
};
}
struct ProcessLists;
struct Tracker;
extern "C" void* BSSimpleList_delete_7bfd0(void* self, unsigned int flags);  // 14017bfd0
extern "C" long long BSTArray_dtor_038f0(void* self);  // 1402038f0
extern "C" void* sub_14078b5a0(void* node);
extern "C" void EscortActorPackageData_ClearNodeList(void* self);  // 14078b620
extern "C" void ReleaseRefCountedArray_8b740(void* array);  // 14078b740
extern "C" long long ReleaseSharedPtrPair(void* self);  // 14078b870
extern "C" void Crime_dtor(void* self);  // 1407b6e80
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c
extern "C" void* DAT_143245540;
extern "C" unsigned int DAT_143245550;
extern "C" void* DAT_143245568;
extern "C" unsigned int DAT_143245578;
namespace {

struct Arr {
    void* data;
    uint64_t unk8;
    uint32_t size;
    uint32_t pad14;

    __forceinline ~Arr() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(&data);
    }
};

struct Hash {
    char pad[0x20];
    __forceinline ~Hash() {
        BSTArray_dtor_038f0(this);
    }
};

struct M148 {
    void* p[2];
    __forceinline ~M148() {
        sub_14078b5a0(p);
    }
};

struct Node170 {
    uint64_t val;
    Node170* next;
    __forceinline ~Node170() {
        EscortActorPackageData_ClearNodeList(this);
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};

struct M170 {
    uint64_t val;
    Node170* next;
    __forceinline ~M170() {
        EscortActorPackageData_ClearNodeList(this);
    }
};

struct M1B8 {
    char pad[0x20];
    __forceinline ~M1B8() {
        ReleaseRefCountedArray_8b740(this);
    }
};

struct TrackerObj {
    char pad[0x78];
    __forceinline ~TrackerObj() {
        Crime_dtor(this);
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};

struct BaseSing {
    __forceinline ~BaseSing() {
        (*(ProcessLists**)&ProcessLists_pInstance) = nullptr;
    }
};

struct MidObj : BaseSing {
    char pad0[0x20];
    HANDLE h20;
    uint64_t unk28;
    __forceinline ~MidObj() {
        CloseHandle(h20);
    }
};

struct BucketNode {
    TrackerObj* item;
    BucketNode* next;
};

struct FullObj : MidObj {
    Arr a30;
    Arr a48;
    Arr a60;
    Arr a78;
    char pad90[0x20];
    BucketNode* buckets[7];
    Hash hE8;
    Hash h108;
    Hash h128;
    M148 m148;
    Arr a158;
    M170 m170;
    Arr a180;
    uint64_t unk198;
    Arr a1a0;
    M1B8 m1b8;

    __forceinline ~FullObj() {
        // Global ref-counted array at DAT_143245540: release each entry (pairs of pointers).
        void** refSlots = (void**)g_ProcessLists_RunActorUpdates_data;  // src: GUESS (medium)
        if (refSlots) {
            unsigned int refCount = g_ProcessLists_dtor_BSTArrayBase;  // src: GUESS (medium)
            if (refCount) {
                uint64_t remaining = refCount;  // src: GUESS (medium)
                do {
                    if (*refSlots) {
                        char* refObj = (char*)(*refSlots) + 0x20;  // src: GUESS (medium)
                        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                            ((NiRefObject*)refObj)->DeleteThis();
                        }
                    }
                    refSlots += 2;
                    --remaining;
                } while (remaining);
            }
            g_ProcessLists_dtor_BSTArrayBase = 0;
        }

        // Seven bucket lists: free each item node, then the list nodes.
        BucketNode** b = buckets;  // src: GUESS (medium)
        uint64_t bCount = 7;  // src: GUESS (medium)
        do {
            BucketNode* head = *b;  // src: GUESS (medium)
            if (head) {
                while (true) {
                    TrackerObj* item = head->item;  // src: GUESS (medium)
                    if (!item)
                        break;
                    delete item;
                    BucketNode* nxt = head->next;  // src: GUESS (medium)
                    if (nxt) {
                        head->next = nxt->next;
                        head->item = nxt->item;
                        nxt->next = nullptr;
                        nxt->item = nullptr;
                        operator_delete_sized(nxt, 0x10);
                    } else {
                        head->item = nullptr;
                    }
                }
                for (BucketNode* curr = head->next; curr; head->next = curr) {  // src: GUESS (medium)
                    BucketNode** pNext = &curr->next;  // src: GUESS (medium)
                    curr = *pNext;
                    *pNext = nullptr;
                    BucketNode* toDel = head->next;  // src: GUESS (medium)
                    if (toDel) {
                        BSSimpleList_delete_7bfd0(toDel, 1);
                    }
                }
                head->item = nullptr;
                operator_delete_sized(head, 0x10);
            }
            ++b;
            --bCount;
        } while (bCount);

        // Free the m170 linked list.
        for (Node170* j = m170.next; j; m170.next = j) {  // src: GUESS (medium)
            Node170** pNext = &j->next;  // src: GUESS (medium)
            j = *pNext;
            *pNext = nullptr;
            Node170* toDel = m170.next;  // src: GUESS (medium)
            if (toDel) {
                delete toDel;
            }
        }
        *(uint32_t*)&m170.val = 0;

        // Global 0x18-byte record array at DAT_143245568: finalize each record.
        char* recs = (char*)g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_BSTArrayHeapAllocator;  // src: GUESS (medium)
        if (recs) {
            unsigned int recCount = g_ProcessLists_dtor_BSTArrayBase_2;  // src: GUESS (medium)
            if (recCount) {
                uint64_t remaining = recCount;  // src: GUESS (medium)
                do {
                    ReleaseSharedPtrPair(recs);
                    recs += 0x18;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(&g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_BSTArrayHeapAllocator);
            g_ProcessLists_dtor_BSTArrayBase_2 = 0;
        }
    }
};

}
extern "C" unsigned int ProcessLists_ChangeProcessLevel_8a590(void*, void*);  // 14078a590
namespace {
// Struct_14077aab0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14077aab0_cur {
    unsigned char _pad_0[0x8];
    unsigned long long next;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14077aab0_cur) == 0x10, "Struct_14077aab0_cur layout");
}
namespace {
// Struct_14077aab0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14077aab0_obj {
    unsigned char _pad_0[0x94];
    unsigned int capacity;                 // 94  src: GUESS (medium)
    unsigned char _pad_98[0x18];
    void* entries;                        // B0  src: GUESS (medium)
    unsigned char _pad_B8[0x68];
    unsigned lock;                    // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_14077aab0_obj) == 0x128, "Struct_14077aab0_obj layout");
}
extern "C" unsigned ProcessActorsAnimationPoseFunctor_call(void* p);  // 140789a20
// 140789a20: Actor::ProcessFurnitureUpdate
namespace {
struct LockGuard {
    unsigned* lock;
    explicit LockGuard(unsigned* l) : lock(l) { ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(l, 0); }
    ~LockGuard() {
        if (lock) {
            _mm_lfence();
            unsigned t = GetCurrentThreadId();
            if (lock[0] == t) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lock + 1));
                }
            }
        }
    }
};
}
struct Actor;
namespace {
// Struct_14077be80_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14077be80_entry {
    unsigned char _pad_0[0x8];
    unsigned char handleRefObject[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14077be80_entry) == 0x10, "Struct_14077be80_entry layout");
}
namespace {
// Struct_14077be80_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14077be80_p {
    unsigned char _pad_0[0x28];
    unsigned int refCount;                 // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14077be80_p) == 0x2C, "Struct_14077be80_p layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" float Calendar_GetTimeScale(void* a);  // 140646160
extern "C" bool AIProcess_CheckCombatDelayTimer(void* a);  // 1406e98c0
extern "C" unsigned int ProcessLists_AddActorToTempChangeList(ProcessLists* listOwner, Actor* actor);  // 1407812e0
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" unsigned DAT_14219e55c;
extern "C" char* DAT_1421a05d0;
extern "C" unsigned DAT_1421a4280[];
extern "C" float DAT_143245510;
extern "C" float DAT_143245514;
extern "C" bool DAT_143245519;
extern "C" long long DAT_14324e9a0;
extern "C" long long DAT_14324e9a8;
extern "C" volatile long DAT_14324e9b8;
extern "C" unsigned DAT_14324e9bc;
extern "C" unsigned DAT_14324e9c0;
namespace {

// Refcount lives at obj + 0x28 (rcObj = obj + 0x20 is the BSHandleRefObject base).
__forceinline void ReleaseRef(char* obj) {
    char* rcObj = obj + 0x20;
    if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
        ((NiRefObject*)rcObj)->DeleteThis();
    }
}

struct RefPtr {
    char* p;  // src: GUESS (medium)
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            ReleaseRef(p);
        }
    }
    __forceinline void Set(char* n) {  // src: GUESS (medium)
        if (p != n) {
            char* old = p;  // src: GUESS (medium)
            if (n) {
                _InterlockedIncrement((volatile long*)&((Struct_Set_a0*)n)->unk28[0]);
            }
            p = n;
            if (old) {
                ReleaseRef(old);
            }
        }
    }
};

__forceinline bool TestBit(unsigned val, int bit) {  // src: GUESS (high)
    return ((unsigned char)(val >> bit) & 1) != 0;
}

}
struct AIProcess;
namespace {
// Struct_14077cfd0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077cfd0_refObj {
    unsigned char _pad_0[0xF8];
    char* currentProcess;                        // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14077cfd0_refObj) == 0x100, "Struct_14077cfd0_refObj layout");
}
namespace {
// Struct_14077cfd0_self: a record only this function uses, as far as it is known; src: SHAPE (used as ProcessLists by the code it comes from or goes to, field names from there)
struct Struct_14077cfd0_self {
    unsigned char _pad_0[0x30];
    void* highActorHandles;                        // 30
    unsigned char _pad_38[0x8];
    unsigned int highActorCount;                 // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_14077cfd0_self) == 0x48, "Struct_14077cfd0_self layout");
}
extern "C" void AIProcess_SkipFadeIn(AIProcess* a, Actor* b);  // 1406fe600
// 1406fe600
namespace {
struct RefRelease {
    char* obj;  // src: GUESS (medium) object whose refcount is released on scope exit
    ~RefRelease() {
        if (obj) {
            long remaining;  // src: GUESS (medium) refcount value after decrement
            remaining = _InterlockedExchangeAdd((volatile long*)(obj + 0x28), -1) - 1;
            if ((remaining & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)(obj + 0x20))->DeleteThis)(obj + 0x20);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
namespace {
// Struct_14077d0e0_self: a record only this function uses, as far as it is known; src: SHAPE (used as ProcessLists by the code it comes from or goes to, field names from there)
struct Struct_14077d0e0_self {
    unsigned char _pad_0[0x90];
    unsigned char allProcesses[0x18];          // 90  src: SHAPE (embedded object: address only)
    void* targetArr;                        // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_14077d0e0_self) == 0xB0, "Struct_14077d0e0_self layout");
}
extern "C" long long Calendar_GetYear(void* self);  // 140645ef0
extern "C" int Calendar_GetMonth(void* self);  // 140645fa0
extern "C" bool Calendar_GetDay(void* self);  // 140645fc0
extern "C" float Calendar_GetHour(void* self);  // 140645fe0
extern "C" void Actor_InitPackageLocations_867d0(Actor* a, void* b);  // 1406867d0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" float DAT_143244174;
extern "C" unsigned int DAT_14324417c;
extern "C" unsigned int DAT_1420b6ec8;
extern "C" bool DAT_143244178;
extern "C" char DAT_143245560[];
namespace {

struct HandleArray {
    unsigned int* data;
    unsigned int capacity;
    unsigned int pad0C;
    unsigned int size;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard(unsigned int* handle) {
        char* out = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(handle, &out);
        p = out;
    }
    __forceinline ~RefGuard() {
        if (p) {
            char* refObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(refObj + 0x8), -1) - 1) & 0x3FF) == 0) {
                ((void (*)(char*))(*(const BSHandleRefObject_vtbl**)refObj)->DeleteThis)(refObj);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};

struct LockGuard_14077d0e0 {
    char* lock;
    __forceinline explicit LockGuard_14077d0e0(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~LockGuard_14077d0e0() {
        BSReadWriteLock_UnlockForWrite(lock);
    }
};

__forceinline bool IsAliveAndValid(char* p) {
    if (((unsigned char)(*(unsigned int*)(p + 0x10) >> 5)) & 1)
        return false;
    if (*(void**)(p + 0x40) == nullptr)
        return false;
    char* avOwner = p + 0xB8;
    float val = ((float (*)(char*, unsigned int))(*(const ActorValueOwner_vtbl**)avOwner)->GetActorValue)(avOwner, 0x18);  // class: GUESS (confidence: medium) (read, not recorded)
    return val > 0.0f;
}

__forceinline bool IsDeadAndValid(char* p) {
    if (((unsigned char)(*(unsigned int*)(p + 0x10) >> 5)) & 1)
        return false;
    if (*(void**)(p + 0x40) == nullptr)
        return false;
    char* avOwner = p + 0xB8;
    float val = ((float (*)(char*, unsigned int))(*(const ActorValueOwner_vtbl**)avOwner)->GetActorValue)(avOwner, 0x18);  // class: GUESS (confidence: medium) (read, not recorded)
    return val <= 0.0f;
}

}
namespace {
// Struct_14077d7b0_reqRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077d7b0_reqRef {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14077d7b0_reqRef) == 0xC, "Struct_14077d7b0_reqRef layout");
}
namespace {
// Struct_14077d7b0_queueIt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14077d7b0_queueIt {
    unsigned char _pad_0[0x8];
    char* pathOwner;                        // 08  src: GUESS (low)
    char* messageQueue;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14077d7b0_queueIt) == 0x18, "Struct_14077d7b0_queueIt layout");
}
namespace {
// Struct_14077d7b0_lock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14077d7b0_lock {
    unsigned char _pad_0[0x4];
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14077d7b0_lock) == 0x8, "Struct_14077d7b0_lock layout");
}
namespace {
// Struct_14077d7b0_pathCtx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14077d7b0_pathCtx {
    unsigned char _pad_0[0x8];
    char* pathingSolution;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14077d7b0_pathCtx) == 0x10, "Struct_14077d7b0_pathCtx layout");
}
namespace {
// Struct_14077d7b0_curMover: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077d7b0_curMover {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;                 // 10  src: GUESS (low) (field of Actor)
    unsigned char _pad_14[0x2C];
    long long data;                    // 40  src: GUESS (low) (field of Actor)
    unsigned char _pad_48[0x70];
    unsigned char actorValueOwner[0x8];           // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14077d7b0_curMover) == 0xC0, "Struct_14077d7b0_curMover layout");
}
namespace {
// Struct_14077d7b0_pathOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077d7b0_pathOwner {
    unsigned char _pad_0[0x58];
    unsigned char pathingLocation[0x2A];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk82;                // 82
};
static_assert(sizeof(Struct_14077d7b0_pathOwner) == 0x83, "Struct_14077d7b0_pathOwner layout");
}
namespace {
// Struct_14077d7b0_reqRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077d7b0_reqRec {
    unsigned int refCount;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x14];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    long long unk28;                    // 28
};
static_assert(sizeof(Struct_14077d7b0_reqRec) == 0x30, "Struct_14077d7b0_reqRec layout");
}
namespace {
// Struct_14077d7b0_newEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14077d7b0_newEntry {
    unsigned int flagsSave;                 // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* request;                        // 08  src: GUESS (medium)
    void* pathResult;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14077d7b0_newEntry) == 0x18, "Struct_14077d7b0_newEntry layout");
}
struct IAllocatorFunctor;
extern "C" char* MovementAvoidBoxResult_Init(char* a);  // 1411f29d0
extern "C" bool BSActorPathingMessageQueue_TryPop(char* self, void* arg);  // 1411f2cc0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" char* BSPathingLocation_GetCell(char* a);  // 1411b7070
extern "C" TESForm* PathingCell_GetWorldSpace(PathingCell* s);  // 1404e0270
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char* sub_1411f2d90(char* a);
extern "C" void BSTMessageQueue_AtExit();  // 14178dcb0
extern "C" bool BSPathManager_QPaused(char* a);  // 1411f3b10
extern "C" void Actor_SetLifeState(long long* self, unsigned long long param_2_in);  // 140693200
extern "C" bool PlayerCharacter_IsSleepingorResting(char* a);  // 140741350
extern "C" void Actor_InitPackageLocations_867e0(char* a1, bool a2, char** outPathRequest);  // 1406867e0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void ReleaseRefCountedArrayElements(int* self);  // 14071c030
extern "C" Struct_140650a90* BSPathManager_GetSingleton(void);  // 1404d45c0
extern "C" bool sub_1411f3c40(char* a);
extern "C" bool BSPathManager_BuildPath(void* self, char** src, char** dst, bool immediate);  // 1411f30e0
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" unsigned DAT_143245570;
extern "C" int DAT_1431ecca8;
extern "C" char DAT_1431ecc98[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_14219e5f6;
extern "C" char DAT_1417e16e8[];
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
// Release one reference (count at +0x28, destructor vfn +8 of the sub-object at +0x20).
inline void releaseRef(TESObjectREFR* p) {
    if ((_InterlockedDecrement((volatile long*)&p->_refCount) & 0x3ff) == 0)
        ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*p)))->DeleteThis();
}

// Path-request record (0x30 bytes, count at +0): drop one reference.
inline void releaseReq(char* p) {
    if (_InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
        ReleaseRefCountedArrayElements((int*)&((Struct_releaseObj_a0*)p)->unk08[0]);
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, 0x30);
    }
}

// NiRefObject-style release (count at +8, deleting dtor vfn 0).
inline void releaseObj(char* p) {
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_releaseObj_a0*)p)->unk08[0], -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}

// Swap-remove the 0x18-byte entry at *entry from the queue array; returns the iterator to continue from.
inline char* removeQueued(char* entry) {
    long long diff = (long long)(entry - (*(char**)&g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_BSTArrayHeapAllocator)) / 0x18;  // src: GUESS (medium)
    unsigned entryIdx = diff;                         // src: GUESS (medium)
    unsigned moveCount = 1;                                     // src: GUESS (medium)
    if ((*(unsigned*)&g_ProcessLists_dtor_BSTArrayBase_2) - entryIdx == 1)
        moveCount = (*(unsigned*)&g_ProcessLists_dtor_BSTArrayBase_2) - entryIdx - 1;
    ((long long (*)(long long a1))ReleaseSharedPtrPair)((long long)((char*)&((Struct_g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_BSTArrayHeapAllocator_el*)(*(char**)&g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_BSTArrayHeapAllocator))[entryIdx]));
    ((void (*)(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&(*(unsigned*)&g_ProcessLists_dtor_BSTArrayBase_2), (*(char**)&g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_BSTArrayHeapAllocator), entryIdx, (*(unsigned*)&g_ProcessLists_dtor_BSTArrayBase_2) - moveCount, moveCount, 0x18);
    if (--(*(unsigned*)&g_ProcessLists_dtor_BSTArrayBase_2))
        return (char*)&((Struct_g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_BSTArrayHeapAllocator_el*)(*(char**)&g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_BSTArrayHeapAllocator))[entryIdx];
    return 0;
}
}
namespace {
// Struct_14077e220_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14077e220_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14077e220_unk20) == 0x10, "Struct_14077e220_unk20 layout");
}
namespace {
// Struct_14077e220_handleRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077e220_handleRef {
    unsigned char _pad_0[0x20];
    Struct_14077e220_unk20* handleRefObject;                        // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14077e220_handleRef) == 0x30, "Struct_14077e220_handleRef layout");
}
extern "C" long long ActorRelativeToPlayer_Add(void* p);  // 1407895f0
extern "C" int DAT_143245504;
extern "C" int DAT_143245508[];
struct TESObjectREFR;
namespace {
// Struct_14077e5d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14077e5d0_unk00 {
    unsigned char _pad_0[0x4C8];
    unsigned char unk4C8[0x8];          // 4C8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14077e5d0_unk00) == 0x4D0, "Struct_14077e5d0_unk00 layout");
}
// Opaque_14078c2b0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078c2b0_arg;
namespace {
// Struct_14077e5d0_ref: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14077e5d0_ref {
    Struct_14077e5d0_unk00* unk00;                        // 00
    unsigned char _pad_8[0x20];
    unsigned int refCount;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14077e5d0_ref) == 0x30, "Struct_14077e5d0_ref layout");
}
namespace {
// Struct_14077e5d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of ProcessLists at the same offsets
struct Struct_14077e5d0_self {
    unsigned char _pad_0[0x30];
    void* highActorHandles;                        // 30
    unsigned char _pad_38[0x8];
    unsigned int highActorCount;                 // 40  src: GUESS (medium)
    unsigned char _pad_44[0x12C];
    unsigned int aliveActorHandle;                // 170  src: GUESS (medium)
    unsigned char _pad_174[0x4];
    void* next;                       // 178  src: GUESS (medium)
};
static_assert(sizeof(Struct_14077e5d0_self) == 0x180, "Struct_14077e5d0_self layout");
}
namespace {
struct L;
}
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* outHandle, TESObjectREFR* ref);  // 14017e4b0
// 1402676c0
struct MemoryManager;
extern "C" void BSSimpleList_RemoveAll_8c2b0(L* self, void (*cb)(void*, void*), Opaque_14078c2b0_arg* arg);
namespace {

struct L {
    uint32_t val;
    uint32_t pad;
    L* next;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }

    __forceinline L(uint32_t v) : val(v), next(nullptr) {}
    __forceinline ~L() {
        BSSimpleList_RemoveAll_8c2b0(this, nullptr, nullptr);
    }
};

struct RefGuard_14077e5d0 {
    char* p;
    __forceinline ~RefGuard_14077e5d0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
struct TESForm;
namespace {
// Struct_14077e770_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14077e770_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14077e770_unk20) == 0x10, "Struct_14077e770_unk20 layout");
}
namespace {
// Struct_14077e770_resolvedB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077e770_resolvedB {
    unsigned char _pad_0[0x14];
    unsigned int formID;                 // 14  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    Struct_14077e770_unk20* handleRefObject;                        // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14077e770_resolvedB) == 0x30, "Struct_14077e770_resolvedB layout");
}
namespace {
// Struct_14077e770_handleTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14077e770_handleTable {
    void* handles;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int size;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14077e770_handleTable) == 0x18, "Struct_14077e770_handleTable layout");
}
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" unsigned int* Actor_GetCurrentTarget(Actor* self, void* out);  // 14067f470
extern "C" void AIProcess_ClearObjectFromAcquireList_ea1f0(AIProcess* self, int key);  // 1406ea1f0
extern "C" void AIProcess_RemoveHeadTrackTarget(AIProcess* self, TESObjectREFR* p);  // 1406fee40
struct TESPackage;
namespace {
// Struct_14077e960_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077e960_arr {
    void* handles;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int size;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14077e960_arr) == 0x18, "Struct_14077e960_arr layout");
}
namespace {
// Struct_14077e960_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077e960_v11 {
    unsigned char _pad_0[0xE8];
    unsigned int boolBits;                 // E8  src: GUESS (low) (field of Actor)
    unsigned char _pad_EC[0xC];
    void* currentProcess;                        // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14077e960_v11) == 0x100, "Struct_14077e960_v11 layout");
}
namespace {
// Struct_14077e960_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077e960_v12 {
    unsigned char _pad_0[0x24];
    signed char packageType;                  // 24  src: GUESS (medium)
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_14077e960_v12) == 0x28, "Struct_14077e960_v12 layout");
}
extern "C" TESPackage* Actor_GetCurrentPackage_a15c0(Actor* a);  // 1406a15c0
extern "C" char* AIProcess_GetTarget(AIProcess* a, void* b);  // 1406e9700
// 1406e9700
namespace {

__forceinline void ReleaseRef_14077e960(char* p) {
    if (p) {
        char* rc = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rc)->DeleteThis();
        }
    }
}

struct RefGuard_14077e960 {
    char* p;
    __forceinline RefGuard_14077e960() : p(nullptr) {}
    __forceinline ~RefGuard_14077e960() { ReleaseRef_14077e960(p); }
};

struct RefTemp {
    char* p;
    __forceinline RefTemp(unsigned* h) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &p);
    }
    __forceinline ~RefTemp() { ReleaseRef_14077e960(p); }
};

}
namespace {
// Struct_14077eb20_handleList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14077eb20_handleList {
    void* handleArray;                        // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int handleCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14077eb20_handleList) == 0x18, "Struct_14077eb20_handleList layout");
}
struct RefHandle;
extern "C" void ExtraDataList_SetPackageExtra(void* list, TESPackage* form, int count, const void* handle, bool a, bool b, bool c);  // 1401618c0
extern "C" TESPackage* ExtraDataList_GetPackageExtra(void* self);  // 140164cc0
extern "C" bool AIProcess_CheckforNewPackage(AIProcess* self, Actor* a, unsigned char force);  // 1406e8240
extern "C" void AIProcess_ClearCurrentPackage(AIProcess*, Actor*);  // 1406e99e0
extern "C" BGSSaveLoadGame* DAT_143223e18;
namespace {
// Struct_14077ece0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14077ece0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14077ece0_unk20) == 0x10, "Struct_14077ece0_unk20 layout");
}
namespace {
// Struct_14077ece0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077ece0_ref {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    Struct_14077ece0_unk20* handleRefObject;                        // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14077ece0_ref) == 0x30, "Struct_14077ece0_ref layout");
}
namespace { struct Struct_14077ece0_list; }
namespace {
// Struct_14077ece0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14077ece0_slot {
    unsigned char _pad_0[0x90];
    Struct_14077ece0_list* list;                        // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_14077ece0_slot) == 0x98, "Struct_14077ece0_slot layout");
}
namespace {
// Struct_14077ece0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14077ece0_list {
    void* handles;                        // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int size;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14077ece0_list) == 0x18, "Struct_14077ece0_list layout");
}
extern "C" __declspec(dllimport) int _isnan(double);
extern "C" __declspec(dllimport) int _finite(double);
extern "C" int DAT_14324ea18;
extern "C" void Actor_ClearPath(Actor* self);  // 1406a61f0
// 1406a61f0
namespace {
struct RefGuard_140780f20 {
    char* p;
    __forceinline ~RefGuard_140780f20() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};
}
struct PlayerCharacter;
namespace {
// Struct_140781b40_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of ProcessLists at the same offsets
struct Struct_140781b40_owner {
    unsigned char _pad_0[0x30];
    void* highActorHandles;                        // 30
    unsigned char _pad_38[0x8];
    unsigned int highActorCount;                 // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140781b40_owner) == 0x48, "Struct_140781b40_owner layout");
}
extern "C" float TESObjectREFR_GetDistanceSqFromReference(TESObjectREFR* a /* src: GUESS (low) */, const TESObjectREFR* b /* src: GUESS (low) */, bool allowFlag11 /* src: GUESS (low) */, bool skipCheck /* src: GUESS (low) */);  // 1402f41e0
extern "C" void Actor_WarpActorAndFollowers_846b0(Actor* a /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (low) */, unsigned char p3 /* src: GUESS (low) */, unsigned char p4 /* src: GUESS (low) */, unsigned char p5 /* src: GUESS (low) */);  // 1406846b0
extern "C" bool PlayerCharacter_IsActorFollowingPlayer(PlayerCharacter* unused /* src: GUESS (low) */, Actor* obj /* src: GUESS (low) */);  // 140749de0
extern "C" float DAT_14192d608;
namespace {
// Struct_140781d60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140781d60_entry {
    unsigned char _pad_0[0x8];
    unsigned int targetHandle;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x48];
    float timeStamp;                        // 54  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    long long faction;                    // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140781d60_entry) == 0x68, "Struct_140781d60_entry layout");
}
namespace {
// Struct_140781d60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140781d60_self {
    unsigned char _pad_0[0xC8];
    void* bucket;                        // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_140781d60_self) == 0xD0, "Struct_140781d60_self layout");
}
extern "C" Struct_140339670* ExtraDataList_GetPlayerCrimeList(void* self);  // 140164df0
extern "C" void TESFaction_SetPCAnEnemy(TESFaction* s, char on);  // 1403b4b40
extern "C" void Actor_SetAngryAtPlayer(char* self, unsigned char on);  // 1406864b0
extern "C" unsigned char ProcessLists_IsEnemyFactionofOtherCrime(char* self, long long key, long long skip);  // 140782550
extern "C" float DAT_14324430c;
namespace {

struct ListNode {
    char* item;
    ListNode* next;

    __forceinline ListNode() : item(nullptr), next(nullptr) {}
    __forceinline explicit ListNode(char* it) : item(it), next(nullptr) {}

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p, size_t sz) noexcept {
        ((void (*)(void* block, unsigned int size))operator_delete_sized)(p, sz);
    }
};

struct RefGuard_140781d60 {
    char* p;
    __forceinline RefGuard_140781d60() : p(nullptr) {}
    __forceinline ~RefGuard_140781d60() {
        char* r = p;
        if (r) {
            char* base = r + 0x20;  // src: GUESS (medium) refcount block at +0x20
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

}
namespace {
// Struct_140782610_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140782610_unk00 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140782610_unk00) == 0x10, "Struct_140782610_unk00 layout");
}
namespace {
// Struct_140782610_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140782610_node {
    Struct_140782610_unk00* crime;                    // 00  src: GUESS (medium)
    Struct_140782610_node* next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140782610_node) == 0x10, "Struct_140782610_node layout");
}
// 1402676c0
namespace {
struct RefGuard_140782610 {
    __int64 p;  // src: GUESS (medium) object pointer whose refcount is released
    explicit RefGuard_140782610(__int64 v /* src: GUESS (medium) */) : p(v) {}
    ~RefGuard_140782610() {
        if (p) {
            volatile long* rc = (volatile long*)((char*)p + 0x28);  // src: GUESS (medium) refcount field
            unsigned int e = (unsigned int)_InterlockedExchangeAdd(rc, -1) - 1;  // src: GUESS (medium) refcount after decrement
            if ((e & 0x3FF) == 0)
                ((NiRefObject*)((char*)p + 0x20))->DeleteThis();
        }
    }
};
}
namespace {
// Struct_140782700_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140782700_c {
    unsigned char _pad_0[0x48];
    int crimeId;                          // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140782700_c) == 0x4C, "Struct_140782700_c layout");
}
namespace {
struct Node {
  char* item;   // +0x00 Crime* (0x78-byte record, id at +0x48) // src: GUESS (medium)
  Node* next;   // +0x08 // src: GUESS (medium)
};
}
namespace {
// Struct_140782740_refB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140782740_refB {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140782740_refB) == 0x2C, "Struct_140782740_refB layout");
}
namespace {
// Struct_140782740_refC: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140782740_refC {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140782740_refC) == 0x2C, "Struct_140782740_refC layout");
}
namespace {
// Struct_140782740_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140782740_entry {
    unsigned char _pad_0[0x8];
    unsigned int targetHandle;                 // 08  src: GUESS (medium)
    unsigned int criminalHandle;                 // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140782740_entry) == 0x10, "Struct_140782740_entry layout");
}
namespace {
// Struct_140782740_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140782740_node {
    long long item;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140782740_node) == 0x10, "Struct_140782740_node layout");
}
namespace {
// Struct_140782b50_handleArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140782b50_handleArray {
    void* handles;                        // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int handleCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140782b50_handleArray) == 0x18, "Struct_140782b50_handleArray layout");
}
extern "C" void ExtraDataList_RemoveFollower(void* list, void* key);  // 140162d80
extern "C" void sub_1405610b0(void* combatController, void* actor);
namespace {
// Struct_140782c90_unk10_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140782c90_unk10_el {
    unsigned int unk00;                 // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140782c90_unk10_el) == 0x8, "Struct_140782c90_unk10_el layout");
}
namespace {
// Struct_140782c90_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140782c90_arr {
    unsigned char _pad_0[0x10];
    Struct_140782c90_unk10_el* followers;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int followerCount;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140782c90_arr) == 0x28, "Struct_140782c90_arr layout");
}
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510
extern "C" char* ExtraDataList_GetFollowerExtra(char* a /* src: GUESS (low) */);  // 140162d00
extern "C" char* Actor_GetCurrentPackageTarget(Actor* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */);  // 14067f580
extern "C" void ProcessLists_BuildFollowerListRecursive(ProcessLists* root /* src: GUESS (medium) */, PlayerCharacter* parent /* src: GUESS (medium) */, char* handles /* src: GUESS (medium) */);  // 140782c90
namespace {
struct Functor { void* vtbl; void* array; };

// Drops a reference; when the low refcount bits reach zero, calls the release slot of the owned sub-object.
inline void release(char* o /* src: GUESS (medium) */) {
    if ((_InterlockedDecrement((volatile long*)(o + 0x28)) & 0x3ff) == 0) {
        char* sub = o + 0x20;  // src: GUESS (medium)
        ((NiRefObject*)sub)->DeleteThis();
    }
}

// Appends value to the array if absent. Returns true when the value was not present (insert path).
inline bool addUnique(char* handles /* src: GUESS (medium) */, unsigned value /* src: GUESS (medium) */) {
    unsigned size = *(unsigned*)(handles + 0x10);  // src: GUESS (low)
    unsigned* data = *(unsigned**)handles;  // src: GUESS (low)
    for (unsigned i = 0; i < size; ++i) {  // src: GUESS (high)
        if (data[i] == value) return false;
    }
    Functor f;  // src: GUESS (medium)
    f.vtbl = vtbl_1417e16e8;
    f.array = handles;
    unsigned idx = ((unsigned int (*)(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */))BSTArrayBase_AddUninitialized)(handles + 0x10, &f, *(unsigned*)(handles + 8), 4);  // src: GUESS (low)
    if (idx != 0xffffffffu) (*(unsigned**)handles)[idx] = value;
    return true;
}
}
namespace {
// Struct_1407833d0_DAT_14219e570: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407833d0_DAT_14219e570 {
    unsigned char _pad_0[0x1A0];
    unsigned char initAnimPositionQueue[0x8];          // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of ProcessLists)
};
static_assert(sizeof(Struct_1407833d0_DAT_14219e570) == 0x1A8, "Struct_1407833d0_DAT_14219e570 layout");
}
namespace {
// Struct_1407833d0_refList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407833d0_refList {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1407833d0_refList) == 0x28, "Struct_1407833d0_refList layout");
}
extern "C" void ExtraDataList_RemoveFollowerExtra(ExtraDataList* self);  // 140162d10
extern "C" void ExtraFollower_RemoveNonFollowers(ExtraFollower* self, Actor* predicateArg);  // 140180a90
extern "C" int Actor_GetCurrentProcessType(Actor* self);  // 140675520
extern "C" bool Actor_CanSkipActorUpdate(TESObjectREFR* self);  // 140675840
extern "C" void Actor_RestoreHealth_c45b0(Actor* self, float p2);  // 1406c45b0
extern "C" void Actor_RestoreHealth_c4620(Actor* self, float a);  // 1406c4620
extern "C" void sub_1406c4730(Actor* self, float a);
extern "C" void AIProcess_SetSkippedLastUpdate(char* a, char* b);  // 1407025e0
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be44;
namespace {

struct RefPtr_1407833d0 {
    char* p;
    __forceinline RefPtr_1407833d0() : p(nullptr) {}
    __forceinline ~RefPtr_1407833d0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct MainRefPtr {
    char* p;
    __forceinline MainRefPtr() : p(nullptr) {}
    __forceinline ~MainRefPtr() {
        char* rc = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rc)->DeleteThis();
        }
    }
};

struct LockGuard_1407833d0 {
    char* lock;
    __forceinline LockGuard_1407833d0(char* l) : lock(l) {
        ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)l);
    }
    __forceinline ~LockGuard_1407833d0() {
        if (lock) {
            ((void (*)(char* lock))BSReadWriteLock_UnlockForWrite)(lock);
        }
    }
};

struct Arr_1407833d0 {
    unsigned* data;
    unsigned pad[2];
    unsigned size;
};

__forceinline unsigned FindInArr(Arr_1407833d0* a, unsigned* pv) {
    unsigned idx = 0xFFFFFFFF;
    unsigned n = a->size;
    unsigned i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (a->data[i] != *pv)
                idx = 0xFFFFFFFF;
            i++;
        } while (i < n);
    }
    return idx;
}

}
extern "C" unsigned DAT_14369a278;
extern "C" unsigned char Actor_GetRagdollPenetrationUtil(void*, void*);  // 140675330
namespace {
struct TagScope_140783ae0 {
    unsigned* p;
    unsigned old;
    TagScope_140783ae0(unsigned* q) : p(q), old(*q) { *q = 0x3A; }
    ~TagScope_140783ae0() { *p = old; }
};
}
struct BaseExtraList;
namespace {
// Struct_140784240_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140784240_cur {
    void* unk00;                        // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0xC];
    void* unk20;                        // 20
    unsigned char _pad_28[0xC0];
    unsigned int unkE8;                 // E8
    unsigned char _pad_EC[0xC];
    void* unkF8;                        // F8
    unsigned char _pad_100[0x104];
    unsigned int unk204;                // 204
};
static_assert(sizeof(Struct_140784240_cur) == 0x208, "Struct_140784240_cur layout");
}
extern "C" bool BaseExtraList_HasExtra(BaseExtraList* self, unsigned int idx);  // 1401573e0
extern "C" unsigned int* Actor_GetMountHandle(Actor* self, void* outValue);  // 1406d3120
extern "C" void AIProcess_CalculateLightValue(void* self, Actor* actor, bool a3);  // 140726250
extern "C" void AIProcess_ResolveEquipmentQueue(void* self, Actor* actor);  // 140720d90
extern "C" char Actor_UpdateQueuedScenegraph(Actor* self);  // 14067e300
extern "C" char ShadowSceneNode_UpdateObjectLighting(char* s, NiAVObject* p, char flag);  // 14150e780
extern "C" char ProcessLists_UpdateActorAnimScenegraph(unsigned* a1, char a2);  // 140784240
extern "C" float DAT_143275608;
extern "C" Main* DAT_143230530;
extern "C" char* DAT_1420d68b0;
extern "C" bool Actor_CalculateSellsBuysObject(Actor* self, TESForm* obj, char p3, char p4, char p5, char p6);  // 14067eba0
namespace {
__forceinline void release_ref(char* p /* src: GUESS (medium) */) {
    long r = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;
    if ((r & 0x3ff) == 0)
        ((NiRefObject*)(p + 0x20))->DeleteThis();
}

struct RefGuard_1407844b0 {
    char* p;
    RefGuard_1407844b0(char* q /* src: GUESS (medium) */) : p(q) {}
    ~RefGuard_1407844b0() { if (p) release_ref(p); }
};
}
struct ReferenceEffectLightAttachment;
// Opaque_14078c200_callbackArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078c200_callbackArg;
namespace {
// Struct_140784770_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140784770_item {
    char active;                         // 00  src: GUESS (low)
    unsigned char _pad_1[0x37];
    unsigned int targetHandle;                 // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140784770_item) == 0x40, "Struct_140784770_item layout");
}
extern "C" void* ClearLinkedList_8c200(void** list, void* (*callback)(void*, void*), Opaque_14078c200_callbackArg* callbackArg);
extern "C" void MuzzleFlash_Reset(void* self);  // 1407f5a50
extern "C" void MuzzleFlash_Update(ReferenceEffectLightAttachment* self, float dt, TESObjectREFR* obj);  // 1407f5c70
// 1415a743c
namespace {
struct ListNode_140784770 {
    char* item;
    ListNode_140784770* next;
};

struct HandleGuard {
    char* ptr;
    __forceinline HandleGuard() : ptr(nullptr) {}
    __forceinline ~HandleGuard() {
        if (ptr) {
            char* ref = ptr + 0x20;  // src: GUESS (low)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};
}
extern "C" void* DAT_143242650;
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue(void*);  // 1406e49e0
extern "C" void sub_140669370(void*, BSTempEffectWeaponBlood*);
extern "C" void ProcessLists_RemoveTempEffect_88a30(ProcessLists*, void*);  // 140788a30
extern "C" unsigned long long UpdateTempEffectArray(void* self /* src: GUESS (medium) */, void* value /* src: GUESS (low) */);  // 14078a070
namespace {
struct LockGuard_140784fb0 {
  unsigned* l;
  explicit LockGuard_140784fb0(unsigned* lockWord /* src: GUESS (medium) */) : l(lockWord) { ((void (*)(void* lock /* src: GUESS (medium) */, unsigned int spins /* src: GUESS (medium) */))BSRecursiveLock_Lock)(lockWord, 0); }
  ~LockGuard_140784fb0() {
    if (l) {
      _mm_lfence();
      if (l[0] == GetCurrentThreadId()) {
        if (l[1] == 1) {
          l[0] = 0;
          _mm_mfence();
          _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
        } else {
          _InterlockedDecrement((volatile long*)(l + 1));
        }
      }
    }
  }
};
}
namespace {
// Struct_140785240_refArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140785240_refArray {
    void* items;                        // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140785240_refArray) == 0x18, "Struct_140785240_refArray layout");
}
// 140ce0ed0
namespace {
struct SpinLockGuard {
    unsigned* lock;  // src: GUESS (medium)
    __forceinline SpinLockGuard(unsigned* l /* src: GUESS (medium) */) : lock(l) {
        ((void (*)(void* lock /* src: GUESS (medium) */, unsigned int spins /* src: GUESS (low) */))BSRecursiveLock_Lock)(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        unsigned* l = lock;  // src: GUESS (medium)
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 1));
                }
            }
        }
    }
};
}
namespace {
// Struct_1407858c0_self: a record only this function uses, as far as it is known; src: SHAPE (used as ProcessLists by the code it comes from or goes to, field names from there)
struct Struct_1407858c0_self {
    unsigned char _pad_0[0x30];
    void* highActorHandles;                        // 30
    unsigned char _pad_38[0x8];
    unsigned int highActorCount;                 // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1407858c0_self) == 0x48, "Struct_1407858c0_self layout");
}
extern "C" bool Actor_IsinDialogue(Actor* self);  // 1406a15e0
namespace {
// Drops one reference on the object whose refcount lives at obj+0x28; calls vtable slot 1 on reaching zero.
__forceinline void release_ref_1407858c0(char* ctrl /* src: GUESS (low) */, char* obj /* src: GUESS (low) */) {
    if ((_InterlockedExchangeAdd((volatile long*)(obj + 0x28), -1) - 1 & 0x3FF) == 0)
        ((void (*)(char*))(*(const BSHandleRefObject_vtbl**)ctrl)->DeleteThis)(ctrl);  // class: GUESS (confidence: medium) (read, not recorded)
}
}
namespace {
__forceinline void releaseRef_140785dd0(char* refObj /* src: GUESS (medium) */) {
  // Drop one reference; destroy via vtable slot 1 when the low count bits reach zero.
  unsigned refCount = (unsigned)_InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) - 1;  // src: GUESS (medium)
  if ((refCount & 0x3ff) == 0)
    ((NiRefObject*)refObj)->DeleteThis();
}
struct RefHold {
  char* p;
  RefHold() : p(0) {}
  ~RefHold() {
    if (p)
      releaseRef_140785dd0(p + 0x20);
  }
};
}
extern "C" long long Actor_UnloadPermanentMagic(Actor* actor /* src: GUESS (medium) (Actor::UnloadPermanentMagic) */);  // 1406d6520
namespace {
struct HandleRef {
    char* p;  // src: GUESS (medium) (handle payload pointer held by the guard)
    explicit HandleRef(char* q /* src: GUESS (medium) (handle pointer passed in) */) : p(q) {}
    ~HandleRef() {
        // Drop the handle's refcount; the final release runs the object's free slot.
        if (p) {
            Actor_UnloadPermanentMagic((Actor*)p);
            if ((_InterlockedDecrement((volatile long*)&((Actor*)p)->_refCount) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" char Actor_IsFollowing_9ff80(Actor* self, Actor* handle);  // 14069ff80
extern "C" bool Actor_IsEscortingPlayer(Actor* self);  // 1406a00c0
extern "C" char DAT_14185c194[];
extern "C" char DAT_14192d600[];
namespace {
struct Ref {
    char* refCounted;  // src: GUESS (low)
    // Release the smart-pointer reference; destroy the object when the count drops to zero.
    __forceinline ~Ref() {
        if (refCounted) {
            if ((_InterlockedDecrement((volatile long*)(refCounted + 0x28)) & 0x3FF) == 0)
                ((NiRefObject*)(refCounted + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" void Actor_NotifyActorLoaded(void*, Actor*);  // 1406ad340
namespace {
// Struct_140786780_hit: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140786780_hit {
    unsigned char _pad_0[0x20];
    char* handleRefObject;                        // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140786780_hit) == 0x30, "Struct_140786780_hit layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" float TESObjectREFR_GetDistanceSqFromPoint(TESObjectREFR* a, void* b);  // 1402f40e0
extern "C" void AIProcess_SetDoorActivated(AIProcess* a, void* b, void* c);  // 1406f6e10
extern "C" void* BSPathingLocation_ctor_b65c0(void* p);  // 1411b65c0
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" void ActorMover_GetNextTeleportDoorOnLoadedPath(ActorMover* a, int* b, void* c);  // 140792260
extern "C" float DAT_1420aa2e0;
struct BSTempEffect;
extern "C" void* DAT_1421a3df8;
extern "C" unsigned int DAT_1420b2ea0;
extern "C" void BGSDecalManager_LoadDecalsFromLoadBuffer(void* self, BGSLoadGameBuffer* loadBuffer);  // 140200160
extern "C" BSTempEffect* BSTempEffect_CreateEffectForLoadGame(unsigned char aeType);  // 1404a9a70
extern "C" char BSTArray_AppendAddRef_89df0(void* src, void* dst);  // 140789df0
extern "C" bool BSTArray_Resize_8c3c0(void* arr, unsigned int count);  // 14078c3c0
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
// 140ce0f30
namespace {

struct RefObj {
    void** vftable;
    volatile long refCount;

    __forceinline void Release() {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            ((void (__fastcall*)(RefObj*))((const NiRefObject_vtbl*)vftable)->DeleteThis)(this);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};

struct AllocBase {
    RefObj** data;
    unsigned int cap;
    unsigned int pad;

    __forceinline AllocBase() {
        ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(this);
    }
    __forceinline ~AllocBase() {
        ((void (*)())BSTArrayHeapAllocator_dtor)();
    }
};

struct SizeBase {
    unsigned int size;
    unsigned int pad;

    __forceinline SizeBase() {
        ((char* (*)(void* a))BSTArrayBase_ctor)(this);
    }
    __forceinline ~SizeBase() {
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct RefArray : AllocBase, SizeBase {
    __forceinline RefArray() : AllocBase(), SizeBase() {}

    __forceinline ~RefArray() {
        RefObj** p = data;
        if (p) {
            unsigned int n = size;
            if (n) {
                for (unsigned int i = 0; i < n; ++i) {
                    RefObj* obj = p[i];
                    if (obj) {
                        obj->Release();
                    }
                }
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }

    __forceinline void Resize(unsigned int want) {
        if (!want) {
            RefObj** p = data;
            if (p && size) {
                unsigned int n = size;
                do {
                    RefObj* obj = *p;
                    if (obj) {
                        obj->Release();
                    }
                    ++p;
                    --n;
                } while (n);
            }
            size = want;
            return;
        }
        unsigned int cur = size;
        if (want == cur) {
            return;
        }
        if (want > cap) {
            bool ok;
            if (cap) {
                ok = BSTArrayHeapAllocator_Reallocate(&data, want, cur, 0, 0, 8);
            } else {
                ok = BSTArrayHeapAllocator_Allocate(&data, want, 8);
            }
            if (!ok) {
                return;
            }
            unsigned int oldSize = size;
            unsigned int diff = want - oldSize;
            RefObj** p = data + oldSize;
            if (diff) {
                memset(p, 0, (size_t)diff * 8);
            }
            size = want;
            return;
        }
        RefObj** p = data;
        if (want < cur) {
            unsigned int diff = cur - want;
            RefObj** end = p + want;
            if (diff) {
                unsigned int n = diff;
                do {
                    RefObj* obj = *end;
                    if (obj) {
                        obj->Release();
                    }
                    ++end;
                    --n;
                } while (n);
            }
            size = want;
            return;
        }
        unsigned int diff = want - cur;
        RefObj** end = p + cur;
        if (diff) {
            memset(end, 0, (size_t)diff * 8);
        }
        size = want;
    }
};

__forceinline void ReadAndLoadElement(RefArray& arr, size_t idx, char* stream, int* typeOut) {
    RefObj** p = arr.data;
    *typeOut = 7;
    ((BGSLoadGameBuffer*)stream)->LoadDataEndian(typeOut, 4);
    RefObj* newObj = (RefObj*)BSTempEffect_CreateEffectForLoadGame(*typeOut);
    RefObj* oldObj = p[idx];
    if (oldObj != newObj) {
        if (newObj) {
            _InterlockedIncrement(&newObj->refCount);
        }
        p[idx] = newObj;
        if (oldObj) {
            oldObj->Release();
        }
    }
    RefObj* cur = p[idx];
    ((void (__fastcall*)(RefObj*, char*))((const BSTempEffect_vtbl*)cur->vftable)->LoadGame)(cur, stream);  // class: GUESS (confidence: medium) (read, not recorded)
}

__forceinline void CopyWithLock(RefArray& arr, char* dstField, unsigned int* lock) {
    ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(lock, 0);
    BSTArray_AppendAddRef_89df0(&arr, dstField);
    _mm_lfence();
    if (lock[0] == GetCurrentThreadId()) {
        if (lock[1] == 1) {
            lock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock[1]);
        }
    }
}

}
// 1401b4d80
namespace {

struct SpinLock {
    volatile unsigned threadId;
    volatile long lockCount;

    __forceinline void Lock() {
        ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(this, 0);
    }

    __forceinline void Unlock() {
        _mm_lfence();
        if (threadId == GetCurrentThreadId()) {
            if (lockCount == 1) {
                threadId = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                _InterlockedDecrement(&lockCount);
            }
        }
    }
};

struct SpinLockGuard_1407874d0 {
    SpinLock* lock;

    __forceinline SpinLockGuard_1407874d0(SpinLock& l /* src: GUESS (high) */) : lock(&l) {
        l.Lock();
    }

    __forceinline void Set_1407874d0(SpinLock& l /* src: GUESS (high) */) {
        l.Lock();
        if (&l != lock) {
            if (lock) {
                lock->Unlock();
            }
            lock = &l;
        } else if (&l) {
            l.Unlock();
        }
    }

    __forceinline ~SpinLockGuard_1407874d0() {
        if (lock) {
            lock->Unlock();
        }
    }
};

struct Elem {
    void** vtbl;
};

struct Array {
    Elem** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};

__forceinline void ProcessArray(Array& arr /* src: GUESS (high) */, void* arg /* src: GUESS (medium) */) {
    unsigned count = arr.size;  // src: GUESS (high)
    if (count) {
        Elem** p = arr.data;  // src: GUESS (medium)
        Elem** end = p + count;  // src: GUESS (medium)
        for (; p != end; ++p) {
            Elem* e = *p;  // src: GUESS (medium)
            if (((bool(__fastcall*)(Elem*))((const BSTempEffect_vtbl*)e->vtbl)->GetManagerHandlesSaveLoad)(e)) {  // class: GUESS (confidence: medium) (read, not recorded)
                ((void(__fastcall*)(Elem*, void*))((const BSTempEffect_vtbl*)e->vtbl)->FinishLoadGame)(e, arg);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
}

}
// Opaque_140787c50_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140787c50_owner;
namespace {
// Struct_140787c50_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140787c50_entries {
    unsigned char _pad_0[0x8];
    void* actors;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int actorCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140787c50_entries) == 0x20, "Struct_140787c50_entries layout");
}
extern "C" __int64 ProcessLists_GetActorsWithinRangeOfPoint_8ad20(ProcessLists* context /* src: GUESS (low) */, void* owner /* src: GUESS (low) */, float scale /* src: GUESS (low) */, void* entries /* src: GUESS (low) */, char flag /* src: GUESS (low) */);  // 14078ad20
// Opaque_1405cf7d0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405cf7d0_target;
// Opaque_140787d30_e: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140787d30_e;
namespace {
// Struct_140787d30_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140787d30_arr {
    unsigned char _pad_0[0x8];
    void* refs;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140787d30_arr) == 0x20, "Struct_140787d30_arr layout");
}
extern "C" void ProcessLists_GetActorsWithinRangeOfPoint(ProcessLists*, void*, float, void*, unsigned char);  // 14078a860
// Opaque_140787e10_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140787e10_out;
extern "C" float DAT_1417ed6a8;
extern "C" long long FindNearestRefCandidate(ProcessLists* handleList, float* searchPos, float searchRadius, char* bestRef, char ignoreHeight);  // 14078b1f0
// 14078b1f0
namespace {
struct QueryCtx {
    float maxDist;
    void* out;
};
}
namespace {
// Struct_140787f60_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140787f60_obj_2 {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x98];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char movementState[0x8];           // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140787f60_obj_2) == 0xC8, "Struct_140787f60_obj_2 layout");
}
namespace {
// Struct_140787f60_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140787f60_obj {
    unsigned char _pad_0[0x20];
    char* handleRefObject;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140787f60_obj) == 0x28, "Struct_140787f60_obj layout");
}
extern "C" char* Actor_QMovementControllerNPC(Actor* a);  // 1406a51b0
// 1406a51b0
namespace {

struct RefObj_1407881b0 {
    void (**vtbl)(RefObj_1407881b0*, unsigned int);
    volatile long refCount;
};

struct RefPtr_1407881b0 {
    RefObj_1407881b0* p;

    __forceinline RefPtr_1407881b0(RefObj_1407881b0* obj) : p(obj) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }

    __forceinline ~RefPtr_1407881b0() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct HandlePtr {
    char* p;

    __forceinline HandlePtr() : p(nullptr) {}

    __forceinline ~HandlePtr() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

}
extern "C" void BSTArray_NiPointer_PushBack_89c50(clib::BSTArray<void>* arr, BSTempEffect* obj);  // 140789c50
extern "C" void BSTArray_Clear_8beb0(long long* arr, char freeMem);  // 14078beb0
// 14078beb0
namespace {
// Releases a recursive lock: drops one level, or fully unlocks when the owner's count hits 1.
__forceinline void rel140788830(char* lock /* src: GUESS (medium) */) {
    if (lock) {
        _mm_lfence();
        if (((clib::BSSpinLock*)lock)->owningThread == GetCurrentThreadId()) {
            if (((clib::BSSpinLock*)lock)->lockCount == 1) {
                ((clib::BSSpinLock*)lock)->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lock)->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lock)->lockCount);
            }
        }
    }
}
}

// sub_14077a130  name: ProcessLists::ProcessLists  // src: LE_MAP (??0ProcessLists@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14077a130 -- constructor of a worker/job-system object: stores itself in DAT_14219e570, sets default
// flags, creates the work semaphore (initial 0, max 0x28), builds ten BSTArray member pairs and the four
// self-pointers at +0x90..+0xa8, then caches the QPC frequency. Returns this.
char* ProcessLists::Construct_14077a130() {
    SKD_FN(14077a130);
    Struct_14077a130_self* self /* src: GUESS (high) */ = (Struct_14077a130_self*)this;
  ProcessLists_pInstance = (char*)self;
  (*(unsigned short*)&self->runDetection) = 1;
  self->statdetect = 0;
  self->processHigh = 0x1010101u;
  self->runEditorSchedules = 1;
  self->updatingLowList = 0;
  self->numberHighActors = 0;
  self->nextCrimeNumber = 0;
  self->workSemaphore = (unsigned long long)CreateSemaphoreA(nullptr, 0, 0x28, nullptr);
  self->unk28 = 0;
  {
    Guard g((char*)&self->highActorHandles);  // src: GUESS (low)
    EHCALL(((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(g.p));
    EHCALL(((char* (*)(void* a))BSTArrayBase_ctor)(g.p + 0x10));
  }
  {
    Guard g((char*)&self->lowActorHandles);  // src: GUESS (low)
    EHCALL(((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(g.p));
    EHCALL(((char* (*)(void* a))BSTArrayBase_ctor)(g.p + 0x10));
  }
  {
    Guard g((char*)&self->middleHighActorHandles);  // src: GUESS (low)
    EHCALL(((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(g.p));
    EHCALL(((char* (*)(void* a))BSTArrayBase_ctor)(g.p + 0x10));
  }
  {
    Guard g((char*)&self->middleLowActorHandles);  // src: GUESS (low)
    EHCALL(((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(g.p));
    EHCALL(((char* (*)(void* a))BSTArrayBase_ctor)(g.p + 0x10));
  }
  {
    Guard g((char*)&self->globalTempEffects);  // src: GUESS (low)
    EHCALL(((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(g.p));
    EHCALL(((char* (*)(void* a))BSTArrayBase_ctor)(g.p + 0x10));
  }
  self->globalEffectsLock = 0;
  {
    Guard g((char*)&self->magicEffects);  // src: GUESS (low)
    EHCALL(((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(g.p));
    EHCALL(((char* (*)(void* a))BSTArrayBase_ctor)(g.p + 0x10));
  }
  self->magicEffectsLock = 0;
  {
    Guard g((char*)&self->interfaceEffects);  // src: GUESS (low)
    EHCALL(((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(g.p));
    EHCALL(((char* (*)(void* a))BSTArrayBase_ctor)(g.p + 0x10));
  }
  self->interfaceEffectsLock = 0;
  self->referenceMuzzleFlashList = 0;
  self->referenceMuzzleFlashListNext = 0;
  {
    Guard g((char*)&self->tempShouldMoves);  // src: GUESS (low)
    EHCALL(((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(g.p));
    EHCALL(((char* (*)(void* a))BSTArrayBase_ctor)(g.p + 0x10));
  }
  self->aliveActorList = 0;
  self->unk178 = 0;
  {
    Guard g((char*)&self->initPackageLocationsQueue);  // src: GUESS (low)
    EHCALL(((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(g.p));
    EHCALL(((char* (*)(void* a))BSTArrayBase_ctor)(g.p + 0x10));
  }
  self->packageLocationsLock = 0;
  {
    Guard g((char*)&self->initAnimPositionQueue);  // src: GUESS (low)
    EHCALL(((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(g.p));
    EHCALL(((char* (*)(void* a))BSTArrayBase_ctor)(g.p + 0x10));
  }
  {
    Guard g((char*)&self->syncPositionQueue);  // src: GUESS (low)
    EHCALL(((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(g.p));
    EHCALL(((char* (*)(void* a))BSTArrayBase_ctor)(g.p + 0x10));
  }
  self->playerActionCommentTimer = 0;
  self->currentLowActor = 0;
  self->currentMiddleLowActor = 0;
  self->runSchedules = 0x10101;
  self->globalCrimes = 0;
  self->unkB8 = 0;
  self->unkC0 = 0;
  self->unkC8 = 0;
  self->unkD0 = 0;
  self->unkD8 = 0;
  self->unkE0 = 0;
  self->fRemoveExcessComplexDeadTime = fRemoveExcessComplexDeadTime;
  self->allProcesses = (unsigned long long)(&self->highActorHandles);
  self->unk98 = (unsigned long long)(&self->middleHighActorHandles);
  self->unkA0 = (unsigned long long)(&self->middleLowActorHandles);
  self->unkA8 = (unsigned long long)(&self->lowActorHandles);
  QueryPerformanceFrequency((LARGE_INTEGER*)g_ProcessLists_ctor_pLARGE_INTEGER);
  return (char*)self;  // src: GUESS (low)
}

// sub_14077a3d0  name: ProcessLists::~ProcessLists  // src: FO4_PDB (??1ProcessLists@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 9.8)
// sub_14077a3d0: destructor of singleton at 0x14219e570 (size 0x1d8), cleaning up global arrays, 7 bucket lists, and member arrays/hashes/handles.
void ProcessLists::Destruct_14077a3d0() {
    SKD_FN(14077a3d0);
    FullObj* self = (FullObj*)this;
    self->FullObj::~FullObj();
}

// sub_14077a9e0  name: ProcessLists::ChangeProcessLevel  // src: FO4_PDB (?ChangeProcessLevel@ProcessLists@@QEAAXPEAVTESObjectCELL@@_N1@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 5.1)
// sub_14077a9e0 -- (unused, obj, a, b): repeat { under obj+0x120's recursive lock run sub_14078a590(obj+0x90, &req)
// with a request record {a, b, again=0} } until the callee leaves `again` clear.
void ProcessLists::ChangeProcessLevel(TESObjectCELL* obj /* src: GUESS (medium) */, unsigned char flagA /* src: GUESS (low) */, unsigned char flagB /* src: GUESS (low) */) {
    SKD_FN(14077a9e0);
  struct Req { unsigned char a, b, again; } req;  // src: GUESS (medium)
  do {
    req.a = flagA;
    req.b = flagB;
    req.again = 0;
    Req* pr = &req;  // src: GUESS (low)
    {
      // Hold obj's lock (+0x120) while the callee may set req.again to retry.
      SpinB lk((char*)&obj->spinLock);  // src: GUESS (medium)
      ProcessLists_ChangeProcessLevel_8a590((char*)SCATTER_BODY(&obj->references), &pr);
    }
  } while (req.again != 0);
}

// sub_14077aab0  name: ProcessLists::ProcessActorsAnimationPose  // src: LE_MAP (?ProcessActorsAnimationPose@ProcessLists@@QAEXPAV?$BSSimpleList@V?$NiPointer@VTESObjectREFR@@@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Walks the 0x10-stride entry table at obj+0xB0 (count at obj+0x94) calling sub_140789a20 until it returns non-1, then releases the lock at obj+0x120 and clears a1+0x1E7.
unsigned long ProcessLists::ProcessActorsAnimationPose(void* obj__p) {
    SKD_FN(14077aab0);
    Struct_14077aab0_obj* obj /* src: GUESS (low) */ = (Struct_14077aab0_obj*)obj__p;
    unsigned long status = 1;  // src: GUESS (medium) last callback result
    {
        LockGuard g((unsigned*)&obj->lock);
        char* arr = (char*)obj->entries;      // src: GUESS (high) entry table base
        Struct_14077aab0_cur* cur = 0;                          // src: GUESS (medium) current entry
        char* lim = 0;                          // src: GUESS (medium) table end bound
        char* end = 0;                          // src: GUESS (medium) first non-live entry
        unsigned char done = 0;                 // src: GUESS (medium) scan-finished flag
        if (arr) {
            lim = arr + ((uint64_t)obj->capacity << 4);
            cur = (Struct_14077aab0_cur*)arr;
            do {
                if ((char*)cur >= lim) break;
                if (cur->next) done = 1;
                else ++cur;
            } while (!done);
            end = arr + ((uint64_t)obj->capacity << 4);
        }
        while ((char*)cur != end) {
            if (status != 1) break;
            status = ProcessActorsAnimationPoseFunctor_call(cur);  // src: GUESS (low)
            do
                ++cur;
            while ((char*)cur < lim && !cur->next);
        }
    }
    this->updateActorsInPlayerCell = 0;
    return status;  // src: GUESS (low)
}

// sub_14077be80  name: ProcessLists::DoUpdateLowList  // src: FO4_PDB (?DoUpdateLowList@ProcessLists@@IEAAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 19.0, gap 9.4)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14077be80: processes queued actor/object handles with time-slice budgeting and distance/state checks
void ProcessLists::DoUpdateLowList(bool forceUpdate /* src: GUESS (medium) */) {
    SKD_FN(14077be80);
    Struct_14077be80* lowList = (Struct_14077be80*)this;
    unsigned handle = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium)
    RefPtr ref;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &ref.p);

    bool done = LowListIndex_bTimeout;  // src: GUESS (medium)
    do {
        if (done)
            break;

        unsigned count = _InterlockedExchangeAdd(&BSTWrappingIndex_unsigned_int_LowListIndex_Wrapper, 1) + 1;  // src: GUESS (medium)
        unsigned maxCount = g_ProcessLists_UpdateNonHighActors_int;  // src: GUESS (medium)
        if (count > maxCount) {
            _InterlockedDecrement(&BSTWrappingIndex_unsigned_int_LowListIndex_Wrapper);
            break;
        }

        unsigned idx = (g_ProcessLists_qword_2 - 1 + count) % maxCount;  // src: GUESS (medium)
        unsigned* arr = (unsigned int*)lowList->unk48;  // src: GUESS (medium)
        unsigned h = arr[idx];  // src: GUESS (medium)

        if (h != 0) {
            unsigned index = h & 0xFFFFF;  // src: GUESS (medium)
            unsigned bits = h & 0x3F00000;  // src: GUESS (medium)
            Struct_14077be80_entry* entry = (Struct_14077be80_entry*)&BSPointerHandleManager_5_HandleEntries[index * 4];  // src: GUESS (medium)
            uintptr_t rawPtr = *(uintptr_t*)entry->handleRefObject;  // src: GUESS (medium)
            char* obj = rawPtr ? (char*)(rawPtr - 0x20) : nullptr;  // src: GUESS (medium)

            ref.Set(obj);

            unsigned entryFlags = *(unsigned*)entry;  // src: GUESS (medium)
            if ((entryFlags & 0x4000000) != 0 &&
                (entryFlags & 0x3F00000) == bits &&
                (((Struct_14077be80_p*)ref.p)->refCount >> 11) == index) {

                Actor* p = (Actor*)(ref.p);  // src: GUESS (medium)
                unsigned actorBits = p->boolBits;  // src: GUESS (medium)
                if (!TestBit(actorBits, 9)) {
                    unsigned actorFormFlags = p->formFlags;  // src: GUESS (low)
                    if (!TestBit(actorFormFlags, 21)) {
                        if (TestBit(actorBits, 1)) {
                            AIProcess* subObj = p->currentProcess;  // src: GUESS (medium)
                            if (subObj) {
                                if (TestBit(actorFormFlags, 11) || TestBit(actorFormFlags, 5) || (unsigned)p->Actor::GetProcessLevel() != 3) {
                                    p->actorState2.weaponState |= 0x4000u;
                                    ProcessLists_AddActorToTempChangeList((ProcessLists*)lowList, p);
                                } else {
                                    float pendingDelta = g_ProcessLists_float_2;  // src: GUESS (low)
                                    float hourLast;  // src: GUESS (low)
                                    float diff;  // src: GUESS (low)
                                    if (fabsf(pendingDelta) > 0.0001f ||
                                        (hourLast = subObj->hourLastProcessed,
                                         diff = g_ProcessLists_float - hourLast,
                                         diff >= 0.3f / Calendar_GetTimeScale(Calendar_pInstance)) ||
                                        diff < 0.0f ||
                                        hourLast < 0.0f) {
                                        if (AIProcess_CheckCombatDelayTimer(subObj)) {
                                            p->Process(pendingDelta);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                goto check_time;
            }
        }

        if (ref.p) {
            ref.Set(nullptr);
        }

    check_time:
        if (forceUpdate) {
            done = (BSPrecisionTimer_GetTimer() - LowListIndex_Timer) > g_ProcessLists_qword;
            LowListIndex_bTimeout = done;
        } else {
            done = LowListIndex_bTimeout;
        }
    } while (!done);
}

// sub_14077cfd0  name: ProcessLists::SkipHighListFadeIn  // src: FO4_PDB (?SkipHighListFadeIn@ProcessLists@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 5.6)
// sub_14077cfd0: iterate handle array at self+0x30 (count at +0x40), resolve each, call sub_1406fe600, release refcount at obj+0x28 via RAII guard.
int ProcessLists::SkipHighListFadeIn() {
    SKD_FN(14077cfd0);
    Struct_14077cfd0_self* self = (Struct_14077cfd0_self*)this;
    unsigned idx;  // src: GUESS (high) loop index over handle array
    char lastResult = 0;  // src: GUESS (medium) result of last handle resolve
    for (idx = 0; idx < self->highActorCount; ++idx) {
        unsigned* handle = (unsigned*)((char*)self->highActorHandles + 4 * idx);  // src: GUESS (high) array element address
        Struct_14077cfd0_refObj* refObj = 0;  // src: GUESS (medium) resolved object from handle
        lastResult = BSPointerHandleManagerInterface_GetSmartPointer_676c0(handle, &refObj);  // src: GUESS (low)
        RefRelease release;  // src: GUESS (medium) RAII guard releasing refObj
        release.obj = (char*)refObj;
        if (refObj)
            AIProcess_SkipFadeIn((AIProcess*)refObj->currentProcess, (Actor*)refObj);
    }
    return lastResult;  // src: GUESS (low)
}

// sub_14077d0e0  name: ProcessLists::InitPackageLocations  // src: LE_MAP (?InitPackageLocations@ProcessLists@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14077d0e0: updates cached actor/combat globals and processes 4 handle arrays on the manager
void ProcessLists::InitPackageLocations() {
    SKD_FN(14077d0e0);
    Struct_14077d0e0_self* self = (Struct_14077d0e0_self*)this;
    AIProcess_fCurrentGameHour = Calendar_GetHour((*(void**)&Calendar_pInstance));
    g_ProcessLists_UpdateProcessLists_int_2 = Calendar_GetYear((*(void**)&Calendar_pInstance));
    g_ProcessLists_UpdateProcessLists_int = Calendar_GetMonth((*(void**)&Calendar_pInstance));
    g_ProcessLists_UpdateProcessLists_flag = Calendar_GetDay((*(void**)&Calendar_pInstance));

    HandleArray** handleLists = (HandleArray**)&self->allProcesses;  // src: GUESS (medium) array of 4 handle lists
    u64 listsLeft = 4;  // src: GUESS (medium) loop counter over handleLists
    do {
        HandleArray* handles = *handleLists;  // src: GUESS (medium) current handle list
        if (handles) {
            unsigned int handleIdx = 0;  // src: GUESS (medium) index into handles->data
            if (handles->size > 0) {
                do {
                    RefGuard ref(&handles->data[handleIdx]);
                    Actor* actor = (Actor*)(ref.p);  // src: GUESS (medium) dereferenced actor from handle
                    if (actor) {
                        if (IsAliveAndValid((char*)actor)) {
                            Actor_InitPackageLocations_867d0(actor, nullptr);
                        } else {
                            if (IsDeadAndValid((char*)actor)) {
                                actor->SetLifeState(2);
                            }
                            if (actor->currentProcess != nullptr) {
                                unsigned int tmpHandle;
                                unsigned int* refId = ((Actor*)actor)->GetActorHandle(&tmpHandle);  // src: GUESS (medium) form id out-pointer
                                LockGuard_14077d0e0 guard(ProcessArraysLock);
                                HandleArray* targetArr = (HandleArray*)self->targetArr;  // src: GUESS (medium) target handle list
                                unsigned int foundIdx = 0xFFFFFFFF;  // src: GUESS (medium) index of matching id
                                unsigned int targetSize = targetArr->size;  // src: GUESS (medium) element count
                                unsigned int scanIdx = 0;  // src: GUESS (high) linear scan counter
                                if (targetSize) {
                                    do {
                                        if (foundIdx != 0xFFFFFFFF)
                                            break;
                                        foundIdx = scanIdx;
                                        if (targetArr->data[scanIdx] != *refId)
                                            foundIdx = 0xFFFFFFFF;
                                        ++scanIdx;
                                    } while (scanIdx < targetSize);
                                    if (foundIdx != 0xFFFFFFFF) {
                                        unsigned int tail = targetSize - foundIdx - 1;  // src: GUESS (low) elements after match
                                        unsigned int moveCount = 1;  // src: GUESS (medium) elements to shift down
                                        if (tail < moveCount)
                                            moveCount = tail;
                                        unsigned int* sizePtr = &targetArr->size;  // src: GUESS (medium) size field to decrement
                                        BSTArrayBase_MoveItems(sizePtr, targetArr->data, foundIdx, targetSize - moveCount, moveCount, 4);
                                        --*sizePtr;
                                    }
                                }
                            }
                        }
                    }
                    ++handleIdx;
                } while (handleIdx < handles->size);
            }
        }
        ++handleLists;
        --listsLeft;
    } while (listsLeft);
}

// sub_14077d7b0  name: ProcessLists::ProcessInitPackageLocationsQueue  // src: LE_MAP (?ProcessInitPackageLocationsQueue@ProcessLists@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.6, gap 7.0)
// Process-list maintenance pass under the process-list lock (a1+0x198): refresh the cached pathing globals, drop the
// 0x18-byte queued entries that are done or expired (DAT_143245568/570/578), then walk the handle list at a1+0x180
// (count at a1+0x190), queueing path requests for live movers and dropping the finished ones.
// sub_1411f3b10  name: BSPathManager::QPaused  // src: GUESS (confidence: high) (Tests the paused state 2 of the path manager after RequestPause; callers resume it when done)
unsigned long ProcessLists::ProcessInitPackageLocationsQueue_14077d7b0() {
    SKD_FN(14077d7b0);
    Actor* const self_ = (Actor*)this;  // src: GUESS (high) (cast of the same object)
    Struct_14077d7b0_lock* lock = (Struct_14077d7b0_lock*)&this->packageLocationsQueueLock;  // src: GUESS (medium) (process-list lock at +0x198)
    ((void (*)(unsigned* lock, unsigned spins))BSRecursiveLock_Lock)((unsigned*)lock, 0);
    AIProcess_fCurrentGameHour = ((float (*)(const char* a1))Calendar_GetHour)(Calendar_pInstance);
    (*(int*)&g_ProcessLists_UpdateProcessLists_int_2) = ((int (*)(char* a1))Calendar_GetYear)(Calendar_pInstance);
    (*(int*)&g_ProcessLists_UpdateProcessLists_int) = ((int (*)(char* a1))Calendar_GetMonth)(Calendar_pInstance);
    (*(char*)&g_ProcessLists_UpdateProcessLists_flag) = ((unsigned char (*)(char* a1))Calendar_GetDay)(Calendar_pInstance);

    char pathCtx[16];  // src: GUESS (low) (scratch passed to path helpers)
    MovementAvoidBoxResult_Init(pathCtx);

    Struct_14077d7b0_queueIt* queueIt = (Struct_14077d7b0_queueIt*)(*(char**)&g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_BSTArrayHeapAllocator);  // src: GUESS (medium) (queue iterator)
    if ((*(unsigned*)&g_ProcessLists_dtor_BSTArrayBase_2) == 0)
        queueIt = 0;

    for (;;) {
        char* queueEnd = (*(unsigned*)&g_ProcessLists_dtor_BSTArrayBase_2) ? (char*)&((Struct_g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_BSTArrayHeapAllocator_el*)(*(char**)&g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_BSTArrayHeapAllocator))[(*(unsigned*)&g_ProcessLists_dtor_BSTArrayBase_2)] : 0;  // src: GUESS (medium)
        if ((char*)queueIt == queueEnd)
            break;
        if (BSActorPathingMessageQueue_TryPop(queueIt->messageQueue, pathCtx)) {
            TESObjectREFR* handleOut = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)queueIt, (char**)&handleOut);
            Actor* handleObj = (Actor*)handleOut;  // src: GUESS (medium)
            if (handleObj) {
                Struct_14077d7b0_pathOwner* pathOwner = (Struct_14077d7b0_pathOwner*)queueIt->pathOwner;  // src: GUESS (medium)
                if ((pathOwner->unk82 & 2) == 0) {
                    PathingCell* ownerRef = (PathingCell*)(*(char**)BSPathingLocation_GetCell((char*)&pathOwner->pathingLocation));  // src: GUESS (low)
                    long long cellArgA = 0;  // src: GUESS (low)
                    long long cellArgB = 0;  // src: GUESS (low)
                    if (ownerRef) {
                        cellArgA = (long long)ownerRef->GetCell();
                        cellArgB = (long long)PathingCell_GetWorldSpace(ownerRef);
                    }
                    handleObj->FinalizeInitPackageLocationsFromPathing(&pathOwner->pathingLocation, (TESObjectCELL*)cellArgA, (TESWorldSpace*)cellArgB);
                }
            }
            queueIt = (Struct_14077d7b0_queueIt*)removeQueued((char*)queueIt);
            if (handleObj)
                releaseRef(handleObj);
            continue;
        }
        if (CombatPathManager_QueueRequest_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&CombatPathManager_QueueRequest_guard);
            if (CombatPathManager_QueueRequest_guard == -1) {
                sub_1411f2d90(CombatPathManager_QueueRequest_static_data);
                crt_atexit(BSTMessageQueue_AtExit);
                crt_Init_thread_footer(&CombatPathManager_QueueRequest_guard);
            }
        }
        if (BSPathManager_QPaused(CombatPathManager_QueueRequest_static_data)) {
            queueIt = (Struct_14077d7b0_queueIt*)removeQueued((char*)queueIt);
            continue;
        }
        ++queueIt;
    }

    char* handleIt = 0;  // src: GUESS (medium) (handle list iterator)
    if (this->initPackageLocationsQueue.size)
        handleIt = *(char**)&self_->emotionTimer;
    for (;;) {
        unsigned n = this->initPackageLocationsQueue.size;  // src: GUESS (medium) (handle count)
        char* handleEnd = n ? (char*)&((Struct_Actor_unk180_el*)(*(char**)&self_->emotionTimer))[n] : 0;  // src: GUESS (medium)
        if (handleIt == handleEnd)
            break;
        char* moverOut = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)handleIt, &moverOut);
        Struct_14077d7b0_curMover* curMover = (Struct_14077d7b0_curMover*)moverOut;  // src: GUESS (medium)
        if (curMover) {
            if (curMover->formFlags & 0x200000) {
                handleIt += 4;
                goto LABEL_92;
            }
            typedef unsigned char (*Vfn4c8)(char*, int);
            if (!((Actor*)curMover)->IsDead(false)) {  // class: RECORDED (receiver seen in the original game)
                typedef float (*Vfn8)(char*, int);
                char* moverBound = (char*)&curMover->actorValueOwner;  // src: GUESS (low)
                if ((curMover->formFlags & 0x20) || !curMover->data ||
                    !(((ActorValueOwner*)moverBound)->GetActorValue(0x18) > 0.0f)) {  // class: RECORDED (receiver seen in the original game)
                    Actor_SetLifeState((long long*)curMover, 2);
                } else if (!TES_bLoadingMenuOpen && !PlayerCharacter_IsSleepingorResting((char*)g_pPlayer)) {
                    char* reqObj = 0;  // src: GUESS (low)
                    Actor_InitPackageLocations_867e0((char*)curMover, false, &reqObj);
                    Struct_14077d7b0_reqRef* reqRef = (Struct_14077d7b0_reqRef*)reqObj;  // src: GUESS (low)
                    if (reqRef) {
                        struct {
                            char* lo;
                            char* hi;
                        } reqPair = {0, 0};  // src: GUESS (low)
                        _InterlockedIncrement((volatile long*)&reqRef->refCount);
                        reqPair.lo = (char*)reqRef;
                        unsigned flagsSave = *(unsigned*)handleIt;  // src: GUESS (low)
                        Struct_14077d7b0_reqRec* reqRec = (Struct_14077d7b0_reqRec*)MemoryManager_Allocate_0b9f0(0x30);  // src: GUESS (low)
                        if (reqRec) {
                            reqRec->refCount = 0;
                            reqRec->unk08 = 0x80000000u;
                            ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&reqRec->unk20);
                            reqRec->unk28 = 0;
                        }
                        char* oldHi = reqPair.hi;  // src: GUESS (low)
                        if ((char*)reqRec != oldHi) {
                            if (reqRec)
                                _InterlockedIncrement((volatile long*)reqRec);
                            reqPair.hi = (char*)reqRec;
                            if (oldHi)
                                releaseReq(oldHi);
                        }
                        unsigned char immediate = 1;  // src: GUESS (low)
                        if (((*(unsigned char*)&g_pPlayer->playerFlags.goToJailQueued) & 1) || ((*(unsigned char*)&g_pPlayer->playerFlags.escaping) & 2))
                            immediate = sub_1411f3c40((char*)BSPathManager_GetSingleton());
                        PathingRequestClosePoint* reqArg = (PathingRequestClosePoint*)reqObj;  // src: GUESS (low)
                        if (reqArg)
                            _InterlockedIncrement((volatile long*)&reqArg->_refCount);
                        bool queued = BSPathManager_BuildPath(BSPathManager_GetSingleton(), (char**)&reqArg, &reqPair.hi, immediate);  // src: GUESS (low)
                        if (reqArg)
                            releaseObj((char*)reqArg);
                        unsigned slotIdx = 0xffffffffu;  // src: GUESS (low)
                        if (queued) {
                            void* functor[2];  // src: GUESS (low)
                            functor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                            functor[1] = &(*(char**)&g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_BSTArrayHeapAllocator);
                            slotIdx = ((unsigned (*)(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&(*(unsigned*)&g_ProcessLists_dtor_BSTArrayBase_2), (IAllocatorFunctor*)functor, g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_int, 0x18);
                        }
                        if (slotIdx != 0xffffffffu) {
                            Struct_14077d7b0_newEntry* newEntry = (Struct_14077d7b0_newEntry*)&((Struct_g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_BSTArrayHeapAllocator_el*)(*(char**)&g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_BSTArrayHeapAllocator))[slotIdx];  // src: GUESS (low)
                            newEntry->flagsSave = flagsSave;
                            newEntry->request = reqPair.lo;
                            if (reqPair.lo)
                                _InterlockedIncrement((volatile long*)&((Struct_14077d7b0_lo*)reqPair.lo)->refCount[0]);
                            newEntry->pathResult = reqPair.hi;
                            if (reqPair.hi)
                                _InterlockedIncrement((volatile long*)reqPair.hi);
                        }
                        char* hiRef = reqPair.hi;  // src: GUESS (low)
                        if (hiRef)
                            releaseReq(hiRef);
                        if (reqPair.lo)
                            releaseObj(reqPair.lo);
                        reqRef = (Struct_14077d7b0_reqRef*)reqObj;
                        curMover = (Struct_14077d7b0_curMover*)moverOut;
                    }
                    if (reqRef) {
                        releaseObj((char*)reqRef);
                        curMover = (Struct_14077d7b0_curMover*)moverOut;
                    }
                } else {
                    ((void (*)(char* a, char* b))Actor_InitPackageLocations_867d0)((char*)curMover, 0);
                }
            }
        }
        // LABEL_85: erase the handle at handleIt from the list
        {
            char* handleBase = *(char**)&self_->emotionTimer;  // src: GUESS (medium)
            unsigned handleIdx = (handleIt - handleBase) >> 2;       // src: GUESS (medium)
            unsigned* countPtr = &this->initPackageLocationsQueue.size;                        // src: GUESS (medium)
            unsigned countVal = *countPtr;                                       // src: GUESS (medium)
            if (countVal == 1) {
                if (handleBase) {
                    *countPtr = 0;
                    countVal = 0;
                }
            } else {
                ((void (*)(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(countPtr, handleBase, handleIdx, handleIdx + 1, countVal - handleIdx - 1, 4);
                countVal = --*countPtr;
            }
            if (countVal)
                handleIt = (char*)&((Struct_Actor_unk180_el*)(*(char**)&self_->emotionTimer))[handleIdx];
            else
                handleIt = 0;
        }
    LABEL_92:
        if (curMover)
            releaseRef((TESObjectREFR*)curMover);
    }

    _mm_lfence();
    DWORD result = GetCurrentThreadId();  // src: GUESS (medium) (lock owner check)
    if (*(unsigned*)lock == result) {
        if (lock->lockCount == 1) {
            *(unsigned*)lock = 0;
            _mm_mfence();
            result = _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock->lockCount);
        }
    }
    MovementControllerAI* ctxObj = (MovementControllerAI*)((Struct_14077d7b0_pathCtx*)pathCtx)->pathingSolution;  // src: GUESS (low)
    if (ctxObj && _InterlockedExchangeAdd((volatile long*)ctxObj, -1) == 1) {
        BSPathingSolution_dtor(ctxObj);
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(ctxObj, 0xb0);
    }
    return result;
}

// sub_14077e220  name: ProcessLists::RebuildActorsCloseToPlayer  // src: LE_MAP (?RebuildActorsCloseToPlayer@ProcessLists@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long ProcessLists::RebuildActorsCloseToPlayer() {
    SKD_FN(14077e220);
  int prevBufferIndex = ActorRelativeToPlayer_uiFront;  // src: GUESS (low)
  long long lastResult = (long long)ActorRelativeToPlayer_uiCount;  // src: GUESS (low)
  ActorRelativeToPlayer_uiCount[1 - ActorRelativeToPlayer_uiFront] = 0;
  unsigned handleIndex = 0;  // src: GUESS (high)
  if (this->highActorHandles.size) {
    do {
      unsigned* base = (unsigned int*)this->highActorHandles.data;
      Struct_14077e220_handleRef* handleRef = 0;  // src: GUESS (medium)
      try { BSPointerHandleManagerInterface_GetSmartPointer_676c0(base + handleIndex, &handleRef); } catch (...) { throw; }
      Struct_14077e220_handleRef* refObj = handleRef;  // src: GUESS (medium)
      lastResult = ActorRelativeToPlayer_Add(handleRef);  // src: GUESS (low)
      if (refObj) {
        // Drop the reference; free the object when its count reaches a multiple of 0x400.
        long old = _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1);
        unsigned newCount = old - 1;  // src: GUESS (medium)
        lastResult = newCount;
        if ((newCount & 0x3FF) == 0)
          lastResult = ((long long (*)(void *))(*(const NiRefObject_vtbl**)&refObj->handleRefObject)->DeleteThis)(&refObj->handleRefObject);
      }
      ++handleIndex;
    } while (handleIndex < this->highActorHandles.size);
    prevBufferIndex = ActorRelativeToPlayer_uiFront;
  }
  // Flip the double buffer so the next pass writes the other slot.
  _InterlockedExchange((volatile long*)&ActorRelativeToPlayer_uiFront, 1 - ActorRelativeToPlayer_uiFront);
  (void)prevBufferIndex;
  return lastResult;  // src: GUESS (low)
}

// sub_14077e5d0  name: ProcessLists::CalculateAliveActorList  // src: FO4_PDB (?CalculateAliveActorList@ProcessLists@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 17.7, gap 8.4)
// sub_14077e5d0: clears the handle list at +0x170/+0x178 and rebuilds it from active refs in the array at +0x30
void ProcessLists::CalculateAliveActorList() {
    SKD_FN(14077e5d0);
    Struct_14077e5d0_self* self = (Struct_14077e5d0_self*)this;
    for (L* i = (L*)self->next; i; self->next = i) {
        L** pnext = &i->next;
        i = *pnext;
        *pnext = nullptr;
        delete (L*)self->next;
    }
    self->aliveActorHandle = 0;

    for (uint32_t j = 0; j < self->highActorCount; ++j) {
        unsigned* handles = (unsigned int*)self->highActorHandles;
        char* out = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handles[j], &out);
        RefGuard_14077e5d0 g{out};
        Struct_14077e5d0_ref* ref = (Struct_14077e5d0_ref*)out;
        if (ref && !((TESObjectREFR*)ref)->IsDead(nullptr)) {
            uint32_t h;
            if ((ref->refCount & 0x3FF) != 0) {
                BSPointerHandleManager_GetHandle(&h, (TESObjectREFR*)ref);
            } else {
                h = (*(uint32_t*)&BSUntypedPointerHandle_16_10_hNull);
            }
            if (h) {
                if (self->aliveActorHandle != 0) {
                    L* node = new L(self->aliveActorHandle);
                    node->next = (L*)self->next;
                    self->next = node;
                }
                self->aliveActorHandle = h;
            }
        }
    }
}

// sub_14077e770  name: ProcessLists::GetActorTargetinganObject  // src: FO4_PDB (order: between 14077d080 and 140780ec0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 528, here 480)
// sub_14077e770: walks four pointer-table slots at a1+0x90, resolves each entry via sub_14018ff80 and sub_14017ed00, and copies matching handles into the a4 array via sub_140ce0a20.
long long* ProcessLists::GetActorTargetinganObject(unsigned formId /* src: GUESS (medium) */, char* excludeObj /* src: GUESS (medium) */, clib::BSScrapArray<void>* outList /* src: GUESS (low) */) {
    SKD_FN(14077e770);
    TESForm* form = TESForm_GetFormByNumericID(formId); // src: GUESS (medium)
    long long* slot = (long long*)&this->allProcesses[0]; // src: GUESS (medium)
    long long* slotStart = slot; // src: GUESS (medium)
    unsigned slotsLeft = 4; // src: GUESS (medium)
    unsigned slotsLeftSaved = 4; // src: GUESS (medium)
    do {
        // each of the four slots points at a handle table; empty slots are skipped
        Struct_14077e770_handleTable* handleTable = (Struct_14077e770_handleTable*)*slot; // src: GUESS (medium)
        if (handleTable) {
            unsigned index = 0; // src: GUESS (medium)
            if (handleTable->size) {
                do {
                    unsigned handle = ((unsigned*)handleTable->handles)[(size_t)index]; // src: GUESS (medium)
                    char* resolvedA = 0; // src: GUESS (medium)
                    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(&handle, &resolvedA);
                    Actor* obj = (Actor*)resolvedA; // src: GUESS (medium) [retyped obj -> Actor: GUESS (confidence: medium), read off the code]
                    if (obj) {
                        AIProcess* extra = obj->currentProcess; // src: GUESS (medium)
                        if (extra) {
                            AIProcess_ClearObjectFromAcquireList_ea1f0(obj->currentProcess, formId);
                            if (form)
                                AIProcess_RemoveHeadTrackTarget(extra, (TESObjectREFR*)form);
                        }
                        unsigned handle2Val; // src: GUESS (low)
                        unsigned* handle2 = Actor_GetCurrentTarget(obj, &handle2Val); // src: GUESS (low)
                        Struct_14077e770_resolvedB* resolvedB = 0; // src: GUESS (medium)
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle2, &resolvedB);
                        Struct_14077e770_resolvedB* resolvedBRef = resolvedB; // src: GUESS (medium)
                        if (resolvedB) {
                            // match on formID at +0x14 and skip the excluded object
                            if (resolvedB->formID == formId && excludeObj != (char*)obj) {
                                void* allocFunc[2]; // src: GUESS (low)
                                allocFunc[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                                allocFunc[1] = outList;
                                unsigned slotIdx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&outList->size, allocFunc, outList->capacity, 4); // src: GUESS (medium)
                                allocFunc[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                                if (slotIdx != 0xFFFFFFFF)
                                    ((unsigned*)outList->data)[(size_t)slotIdx] = handle;
                            }
                        }
                        if (resolvedBRef) {
                            // release the second resolved reference
                            if ((_InterlockedDecrement((volatile long*)&resolvedBRef->refCount) & 0x3FF) == 0)
                                ((NiRefObject*)&resolvedBRef->handleRefObject)->DeleteThis();
                            obj = (Actor*)resolvedA;
                        }
                    }
                    if (obj) {
                        // release the first resolved reference
                        if ((_InterlockedDecrement((volatile long*)&obj->_refCount) & 0x3FF) == 0)
                            static_cast<BSHandleRefObject&>(*obj).DeleteThis();
                    }
                    index = index + 1;
                } while (index < handleTable->size);
                slot = slotStart;
                slotsLeft = slotsLeftSaved;
            }
        }
        slotStart = ++slot;
        slotsLeftSaved = --slotsLeft;
    } while (slotsLeft);
    return slot;  // src: GUESS (low)
}

// sub_14077e960  name: ProcessLists::IsActorTargetingREFinPackage  // src: FO4_PDB (order: between 14077d080 and 140780ec0; position, no other candidate close, 2 direct neighbours paired; FO4 size 499, here 437)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14077e960: checks actor magic/effect array handles against a target ref and archetype
bool ProcessLists::IsActorTargetingREFinPackage(TESObjectREFR* targetRef /* src: GUESS (medium) */, int packageType /* src: GUESS (medium) */, bool singleArray /* src: GUESS (medium) */) {
    SKD_FN(14077e960);
    char* processBase = (char*)this;
    unsigned arrayHandle = 0;
    unsigned targetHandle;
    bool found = false;
    unsigned i = 0;
    do {
        if (found)
            break;
        Struct_14077e960_arr* arr = (Struct_14077e960_arr*)*(char**)(processBase + 8ULL * i + 0x90);
        if (singleArray)
            i = 4;
        if (arr) {
            unsigned j = 0;
            if (arr->size > 0) {
                do {
                    if (found)
                        break;
                    arrayHandle = ((unsigned*)(arr->handles))[j];
                    RefGuard_14077e960 actorGuard;
                    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(&arrayHandle, &actorGuard.p);
                    Struct_14077e960_v11* actorObj = (Struct_14077e960_v11*)actorGuard.p;  // src: GUESS (confidence: low)
                    if (actorObj) {
                        Struct_14077e960_v12* currentPackage = (Struct_14077e960_v12*)((char* (*)(char*))Actor_GetCurrentPackage_a15c0)((char*)actorObj);
                        if (currentPackage &&
                            (((unsigned char)(actorObj->boolBits >> 30) & 1) != 0 || packageType != 0x15) &&
                            RefTemp((unsigned*)AIProcess_GetTarget((AIProcess*)actorObj->currentProcess, &targetHandle)).p == ((char*)targetRef) &&
                            (int)currentPackage->packageType == packageType) {
                            found = true;
                        } else {
                            found = false;
                        }
                    }
                    ++j;
                } while (j < arr->size);
            }
        }
        ++i;
    } while (i < 4);
    return found;
}

// sub_14077eb20  name: ProcessLists::NullOutActorsPackage  // src: FO4_PDB (order: between 14077d080 and 140780ec0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 481, here 431)
long long ProcessLists::NullOutActorsPackage(TESPackage* packageType /* src: GUESS (low) */) {
    SKD_FN(14077eb20);
    char** handleListSlot = (char**)&this->allProcesses[0];  // src: GUESS (medium)
    s64 remainingSlots = 4;  // src: GUESS (medium)
    s64 prevRemaining = 4;  // src: GUESS (medium)
    do {
        Struct_14077eb20_handleList* handleList = (Struct_14077eb20_handleList*)*handleListSlot;  // src: GUESS (medium)
        if (handleList) {
            unsigned entryIndex = 0;  // src: GUESS (high)
            if (handleList->handleCount) {
                do {
                    char* handleArray = (char*)handleList->handleArray;  // src: GUESS (medium)
                    Actor* resolved = 0;  // src: GUESS (high)
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0(handleArray + 4 * entryIndex, &resolved);
                    Actor* actor = resolved;  // src: GUESS (medium)
                    if (resolved && (resolved->formFlags & 0x200000) == 0) {
                        AIProcess* process = resolved->currentProcess;  // src: GUESS (medium)
                        if (process) {
                            long long curPackage = (long long)process->GetPackageThatIsRunning();  // src: GUESS (low)
                            long long packageField = (long long)process->currentPackage.package;  // src: GUESS (low)
                            if (curPackage != packageField && (unsigned int)actor->Actor::GetProcessLevel() <= 1 && curPackage == (long long)packageType) {
                                process->ClearRunOncePackage(actor);
                            }
                            if (packageField == (long long)packageType) {
                                AIProcess_ClearCurrentPackage(process, actor);
                                if ((pSaveLoadGame->globalFlags & 2) == 0) {
                                    AIProcess_CheckforNewPackage(process, actor, 1);
                                }
                            }
                        }
                        if ((long long)ExtraDataList_GetPackageExtra(&actor->extraList) == (long long)packageType) {
                            int refFormId = (*(int*)&BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (low)
                            ExtraDataList_SetPackageExtra(&actor->extraList, 0, 0, &refFormId, 0, 0, 0);
                        }
                    }
                    if (actor) {
                        long refCount = _InterlockedExchangeAdd((volatile long*)&actor->_refCount, -1) - 1;  // src: GUESS (medium)
                        if ((refCount & 0x3ff) == 0)
                            (&static_cast<BSHandleRefObject&>(*actor))->DeleteThis();
                    }
                    entryIndex = entryIndex + 1;
                } while (entryIndex < handleList->handleCount);
                remainingSlots = prevRemaining;
            }
        }
        ++handleListSlot;
        prevRemaining = --remainingSlots;
    } while (remainingSlots);
    return remainingSlots;  // src: GUESS (low)
}

// sub_14077ece0  name: ProcessLists::IterateMobs  // src: FO4_PDB (order: between 14077d080 and 140780ec0; position, no other candidate close, 1 direct neighbour paired; FO4 size 199, here 190)
// Iterates a per-slot handle array, resolves each handle, notifies a vtable sink, and releases the refcount.
void* ProcessLists::IterateMobs(unsigned* sink /* src: GUESS (low) */) {
    SKD_FN(14077ece0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Struct_14077ece0_list* list;  // src: GUESS (medium) handle list at +0x90 of the slot
    try {
        unsigned index = 0;  // src: GUESS (high) loop counter
        Struct_14077ece0_slot* slot = (Struct_14077ece0_slot*)&((Struct_14077ece0_self_el*)self)[(size_t)sink[2]];  // src: GUESS (medium) per-slot record
        list = slot->list;
        if (list->size) {
            do {
                char* handles = (char*)list->handles;  // src: GUESS (medium) handle storage
                Struct_14077ece0_ref* ref = 0;  // src: GUESS (medium) resolved object
                // resolve handle (BSPointerHandle::get)
                BSPointerHandleManagerInterface_GetSmartPointer_676c0((char*)&((Struct_14077ece0_handles_el*)handles)[(size_t)index], &ref);
                Struct_14077ece0_ref* refHeld = ref;  // src: GUESS (low) copy kept for release
                if (ref && ((unsigned char)(ref->formFlags >> 21) & 1) == 0)
                    ((void (*)(unsigned int *, char *))(*(MobIterOperator_vtbl**)sink)->Operate)(sink, (char*)ref);
                if (refHeld) {
                    // Refcount release; frees the object when the count reaches zero.
                    if (((_InterlockedExchangeAdd((volatile long*)&refHeld->refCount, -1) - 1) & 0x3FF) == 0)
                        ((NiRefObject*)&refHeld->handleRefObject)->DeleteThis();
                }
                ++index;
                list = slot->list;
            } while (index < list->size);
        }
    } catch (...) {
        throw;
    }
    return list;  // src: GUESS (low)
}

// sub_140780ec0  name: ProcessLists::SetSystemTimeClock  // src: LE_MAP (?SetSystemTimeClock@ProcessLists@@QAEXM@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140780ec0: store float arg to global, clamp >100000 to 0, zero global if isnan/!finite.
int ProcessLists::SetSystemTimeClock(float afvalue /* name src: FO4_PDB */) {
    SKD_FN(140780ec0);
    *(float*)&fSystemTimeClock = afvalue;
    // Values above 100000 are treated as invalid and reset the global.
    if (afvalue > 100000.0f) {
        fSystemTimeClock = 0;
        afvalue = 0.0f;
    }
    int result = _isnan(afvalue);  // src: GUESS (medium)
    if (result || (result = _finite(*(float*)&fSystemTimeClock)) == 0)
        fSystemTimeClock = 0;
    return result;
}

// sub_140780f20  name: ProcessLists::TurnOffMovementinHigh  // src: FO4_PDB (order: between 140780ec0 and 140780fd0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 167, here 156)
// sub_140780f20: iterate handle array at +0x30..+0x40, call sub_1406a61f0 on each resolved ref
void ProcessLists::TurnOffMovementinHigh() {
    SKD_FN(140780f20);
    unsigned int i = 0;
    if (this->highActorHandles.size > 0) {
        do {
            unsigned* handles = (unsigned int*)this->highActorHandles.data;
            Actor* out = nullptr;
            RefGuard_140780f20 g;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handles[i], &out);
            Actor* v = out;
            g.p = (char*)v;
            if (v) {
                Actor_ClearPath(v);
            }
            ++i;
        } while (i < this->highActorHandles.size);
    }
}

// sub_140781b40  name: ProcessLists::MoveFollowersOnToPlayer  // src: FO4_PDB (order: between 140780fd0 and 1407820d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 278, here 262)
// sub_140781b40: for each handle in a1[0x30..0x40), resolve the object, apply the threshold check, and release its refcount.
void ProcessLists::MoveFollowersOnToPlayer() {
    SKD_FN(140781b40);
    Struct_140781b40_owner* owner /* src: GUESS (low) */ = (Struct_140781b40_owner*)this;
    unsigned index;  // src: GUESS (high)
    Actor* resolved;  // src: GUESS (medium)
    Actor* refObj;    // src: GUESS (medium)
    for (index = 0; index < owner->highActorCount; ++index) {
        char* handleArray = (char*)owner->highActorHandles;  // src: GUESS (medium)
        resolved = 0;
        ((bool (*)(void* handle /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(handleArray + 4 * index, &resolved);
        refObj = resolved;
        if (resolved
            && !((TESObjectREFR*)resolved)->IsDead(0)
            && PlayerCharacter_IsActorFollowingPlayer((PlayerCharacter*)(*(char**)&g_pPlayer), refObj)
            && TESObjectREFR_GetDistanceSqFromReference((TESObjectREFR*)(*(char**)&g_pPlayer), (const TESObjectREFR*)refObj, false, false) > kFloat_122500) {
            Actor_WarpActorAndFollowers_846b0(refObj, (TESObjectREFR*)(*(char**)&g_pPlayer), 0, 0, 1);
        }
        if (refObj) {
            // refcount at +0x28 is dropped; the last release frees through the handle object's vtable
            long refOld = _InterlockedExchangeAdd((long*)&refObj->_refCount, -1);  // src: GUESS (high)
            if (((refOld - 1) & 0x3FF) == 0)
                static_cast<BSHandleRefObject&>(*refObj).DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
        }
    }
}

// sub_140781d60  name: ProcessLists::RemoveCrimesForYieldCheck  // src: LE_MAP (?RemoveCrimesForYieldCheck@ProcessLists@@QAEPAV?$BSSimpleList@PAVCrime@@@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstruct sub_140781d60: prune expired entries across 7 buckets and return removed list
void* ProcessLists::RemoveCrimesForYieldCheck(float maxAge /* src: GUESS (medium) age threshold */) {
    SKD_FN(140781d60);
    Struct_140781d60_self* self = (Struct_140781d60_self*)this;
    ListNode* outList = new ListNode();  // src: GUESS (medium) collected expired entries
    unsigned int bucketIdx = 0;  // src: GUESS (high) loop counter over 7 buckets
    do {
        ListNode* bucket = *(ListNode**)((char*)self + 8LL * (int)bucketIdx + 0xB0);  // src: GUESS (medium) current bucket head
        ListNode* prevNode = nullptr;  // src: GUESS (medium) node before bucket in walk
        if (bucket) {
            while (bucket->next || bucket->item) {
                Struct_140781d60_entry* entry = (Struct_140781d60_entry*)bucket->item;  // src: GUESS (medium) expired candidate
                if ((AITimer_fTimer - entry->timeStamp) <= maxAge) {
                    TESFaction* key = (TESFaction*)entry->faction;  // src: GUESS (low) associated key
                    if (key && !ProcessLists_IsEnemyFactionofOtherCrime(ProcessLists_pInstance, (long long)key, (long long)entry))
                        TESFaction_SetPCAnEnemy(key, 0);

                    unsigned int handle = entry->targetHandle;  // src: GUESS (medium) handle to resolve
                    RefGuard_140781d60 ref;
                    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&handle, &ref.p);
                    Actor* refPtr = (Actor*)ref.p;  // src: GUESS (medium) resolved reference
                    if (refPtr) {
                        Actor* ch = nullptr;  // src: GUESS (low) qualifying owner object
                        if (refPtr->formType == 0x3E)
                            ch = refPtr;
                        if (ch) {
                            Struct_140339670* head = ExtraDataList_GetPlayerCrimeList(&ch->extraList);  // src: GUESS (medium) per-owner list head
                            if (head) {
                                ListNode* headNext = (ListNode*)head->next;  // src: GUESS (medium) second node of owner list
                                if (headNext || head->item) {
                                    ListNode* it = (ListNode*)head;  // src: GUESS (medium) search cursor
                                    ListNode* itPrev = (ListNode*)head;  // src: GUESS (medium) predecessor of cursor
                                    while (it->item != (char*)entry) {
                                        itPrev = it;
                                        it = it->next;
                                        if (!it)
                                            goto done_char_list;
                                    }
                                    if (it == (ListNode*)head) {
                                        if (headNext) {
                                            *(ListNode**)&head->next = headNext->next;
                                            head->item = headNext->item;
                                            headNext->next = nullptr;
                                            ((void* (*)(char* self, unsigned flags))BSSimpleList_delete_7bfd0)((char*)headNext, 1);
                                        } else {
                                            head->item = nullptr;
                                        }
                                    } else {
                                        itPrev->next = it->next;
                                        it->next = nullptr;
                                        ((void* (*)(char* self, unsigned flags))BSSimpleList_delete_7bfd0)((char*)it, 1);
                                    }
                                }
                            }
                        done_char_list:
                            Actor_SetAngryAtPlayer((char*)ch, 0);
                        }
                    }

                    ListNode* curNext = bucket->next;  // src: GUESS (medium) successor of bucket head
                    if (curNext || bucket->item) {
                        ListNode* it = bucket;  // src: GUESS (medium) search cursor
                        ListNode* itPrev = bucket;  // src: GUESS (medium) predecessor of cursor
                        while (it->item != (char*)entry) {
                            itPrev = it;
                            it = it->next;
                            if (!it)
                                goto done_bucket_remove;
                        }
                        if (it == bucket) {
                            if (curNext) {
                                bucket->next = curNext->next;
                                bucket->item = curNext->item;
                                curNext->next = nullptr;
                                ((void* (*)(char* self, unsigned flags))BSSimpleList_delete_7bfd0)((char*)curNext, 1);
                            } else {
                                bucket->item = nullptr;
                            }
                        } else {
                            itPrev->next = it->next;
                            it->next = nullptr;
                            it->item = nullptr;
                            ((void (*)(void* block, unsigned int size))operator_delete_sized)(it, 0x10);
                        }
                    }
                done_bucket_remove:
                    bucket = prevNode;
                    if (!prevNode)
                        bucket = (ListNode*)self->bucket;

                    if (outList->item) {
                        ListNode* n = new ListNode(outList->item);  // src: GUESS (medium) new output node
                        n->next = outList->next;
                        outList->next = n;
                    }
                    outList->item = (char*)entry;
                } else {
                    prevNode = bucket;
                    bucket = bucket->next;
                }
                if (!bucket)
                    break;
            }
        }
        ++bucketIdx;
    } while (bucketIdx < 7);

    if (outList->next || outList->item)
        return outList;

    outList->item = nullptr;
    ((void (*)(void* block, unsigned int size))operator_delete_sized)(outList, 0x10);
    return nullptr;
}

// sub_140782610  name: ProcessLists::GetNumberofCrimes  // src: FO4_PDB (order: between 1407820d0 and 140782900; position, no other candidate close, 2 direct neighbours paired; FO4 size 202, here 222)
// sub_140782610: walks the per-slot list at a1+0xB0+8*a2; counts entries matching a3 (or all non-null entries when a3==0).
unsigned int ProcessLists::GetNumberofCrimes(unsigned int slot /* src: GUESS (medium) */, s64 target /* src: GUESS (medium) */) {
    SKD_FN(140782610);
    __int64 owner /* src: GUESS (medium) */ = (__int64)this;
    if (slot > 7)
        return 0;
    Struct_140782610_node* node = (Struct_140782610_node*)*(__int64**)(owner + 8 * (__int64)(int)slot + 0xB0);  // src: GUESS (medium) per-slot list head
    unsigned int index = 0;  // src: GUESS (medium) entries visited so far
    unsigned int matches = 0;  // src: GUESS (medium) entries matching target
    unsigned int total = 0;  // src: GUESS (medium) running count when no filter
    if (!node)
        return matches;  // src: GUESS (low)
    if (!target) {
        do {
            total = index + 1;
            if (!node->crime)
                total = index;
            node = node->next;
            index = total;
        } while (node);
        return total;  // src: GUESS (low)
    }
    do {
        if (!node->crime)
            break;
        unsigned int handleBits = node->crime->unk0C;  // src: GUESS (medium) handle id from entry
        __int64 resolved = 0;  // src: GUESS (medium) pointer returned by BSPointerHandle::get
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleBits, &resolved);
        if (resolved == target)
            ++matches;
        node = node->next;
        RefGuard_140782610 guard(resolved);  // src: GUESS (low)
    } while (node);
    return matches;  // src: GUESS (low)
}

// sub_140782700  name: ProcessLists::GetCrimeinGlobalCrimeList  // src: FO4_PDB (order: between 1407820d0 and 140782900; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 73, here 57)
// sub_140782700 -- find the crime record with id (+0x48) == a3 in crime list a2 (0..7) of the crime owner a1: the
// lists are BSSimpleList<Crime*> heads at a1+0xB0[] (filled by sub_140786a40 on load). Returns the first match, or
// null (also for a2 > 7, an empty list or an empty head node).
char* ProcessLists::GetCrimeinGlobalCrimeList(unsigned type /* src: GUESS (medium) */, int id /* src: GUESS (high) */) {
    SKD_FN(140782700);
  if (type > 7) return 0;
  Node* n = *(Node**)((char*)&this->globalCrimes[0] + (long long)(int)type * 8);  // src: GUESS (medium)
  char* found = 0;  // src: GUESS (high)
  if (!n) return 0;
  for (;;) {
    Struct_140782700_c* c = (Struct_140782700_c*)n->item;  // src: GUESS (medium)
    if (!c || found) return found;
    Node* nx = n->next;  // src: GUESS (medium)
    if (c->crimeId == id) found = (char*)c;
    n = nx;
    if (!n) return found;
  }
}

// sub_140782740  name: ProcessLists::GetCrimeinGlobalCrimeList  // src: FO4_PDB (order: between 1407820d0 and 140782900; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 310, here 298)
long long ProcessLists::GetCrimeinGlobalCrimeList_140782740(s64 expectedA /* src: GUESS (low) */, s64 expectedB /* src: GUESS (low) */, unsigned int slot /* src: GUESS (medium) */) {
    SKD_FN(140782740);
  if (slot > 7)
    return 0;
  Struct_140782740_node* node = (Struct_140782740_node*)*(long long**)(((long long)this) + 8LL * (int)slot + 0xB0);  // src: GUESS (medium) list cursor
  long long match = 0;  // src: GUESS (medium) matched entry
  while (node) {
    Struct_140782740_entry* entry = (Struct_140782740_entry*)node->item;  // src: GUESS (medium) list item
    if (!entry || match)
      break;
    node = (Struct_140782740_node*)node->next;
    unsigned rawC = entry->criminalHandle;  // src: GUESS (low) handle at +0xC
    Struct_140782740_refC* refC = 0;  // src: GUESS (medium) resolved ref
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&rawC, &refC);
    unsigned rawB = entry->targetHandle;  // src: GUESS (low) handle at +0x8
    Struct_140782740_refB* refB = 0;  // src: GUESS (medium) resolved ref
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&rawB, &refB);
    if ((long long)refC == expectedA && (long long)refB == expectedB)
      match = (long long)entry;
    // Drop the temporary references taken by the handle lookups; the last release calls slot 1 of the vtable.
    if (refB) {
      char* hold = (char*)&refB->handleRefObject;  // src: GUESS (low) refcount holder
      if (((_InterlockedExchangeAdd((volatile long*)&refB->refCount, -1) - 1) & 0x3FF) == 0)
        (*(void (**)(char*))(*(char**)hold + 8))(hold);
    }
    if (refC) {
      char* hold = (char*)&refC->handleRefObject;  // src: GUESS (low) refcount holder
      if (((_InterlockedExchangeAdd((volatile long*)&refC->refCount, -1) - 1) & 0x3FF) == 0)
        (*(void (**)(char*))(*(char**)hold + 8))(hold);
    }
  }
  return match;  // src: GUESS (low)
}

// sub_140782b50  name: ProcessLists::RemoveActorInCombatFollowerFleeTargetLists  // src: FO4_PDB (order: between 140782900 and 140785b30; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 390, here 314)
// sub_140782b50: walk 4 handle slots at a1+0x90, process each handle with a2, then notify global list.
void ProcessLists::RemoveActorInCombatFollowerFleeTargetLists(TESObjectREFR* context /* src: GUESS (low) */) {
    SKD_FN(140782b50);
    ProcessLists* holder /* src: GUESS (low) */ = this;
  char** slot = (char**)&holder->allProcesses;  // src: GUESS (medium)
  int remaining = 4;  // src: GUESS (high)
  do {
    Struct_140782b50_handleArray* handleArray = (Struct_140782b50_handleArray*)*slot;  // src: GUESS (medium)
    if (handleArray) {
      for (unsigned i = 0; i < handleArray->handleCount; ++i) {  // src: GUESS (medium)
        char* handles = (char*)handleArray->handles;  // src: GUESS (medium)
        Actor* handleOut = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(handles + 4 * (size_t)i, &handleOut);
        Actor* actor = handleOut;  // src: GUESS (high)
        if (actor) {
          if (actor->IsFleeing())
            actor->RemoveFleeTarget(context);
          CombatController* combatController = actor->combatController;  // src: GUESS (medium)
          if (combatController)
            sub_1405610b0(combatController, context);
          if (context) {
            unsigned tmp;  // src: GUESS (low)
            unsigned* key = ((Actor*)context)->GetActorHandle(&tmp);  // src: GUESS (low)
            ExtraDataList_RemoveFollower(&actor->extraList, key);
          }
        }
        if ((actor) && ((_InterlockedExchangeAdd((volatile long*)&actor->_refCount, -1) - 1) & 0x3ff) == 0)
          static_cast<BSHandleRefObject&>(*actor).DeleteThis();
      }
    }
    ++slot;
    --remaining;
  } while (remaining);
  if (context) {
    PlayerCharacter* globalList = g_pPlayer;  // src: GUESS (medium)
    unsigned tmp2;  // src: GUESS (low)
    unsigned* key2 = ((Actor*)context)->GetActorHandle(&tmp2);  // src: GUESS (low)
    ExtraDataList_RemoveFollower(&globalList->extraList, key2);
  }
}

// sub_140782c90  name: ProcessLists::BuildFollowerListRecursive  // src: FO4_PDB (order: between 140782900 and 140785b30; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 833, here 768)
void ProcessLists::BuildFollowerListRecursive(PlayerCharacter* parent /* src: GUESS (low) */, char* handles /* src: GUESS (low) */) {
    SKD_FN(140782c90);
    if (parent) {
        char* lock = (char*)&parent->extraList._lock._writerThread;  // src: GUESS (medium)
        BSReadWriteLock_LockForRead(lock);
        Struct_140782c90_arr* arr = (Struct_140782c90_arr*)ExtraDataList_GetFollowerExtra((char*)&parent->extraList);  // src: GUESS (medium)
        if (arr) {
            for (unsigned i = 0; i < arr->followerCount; ++i) {  // src: GUESS (high)
                unsigned id = arr->followers[(unsigned long long)i].unk00;  // src: GUESS (medium)
                if (addUnique(handles, id)) {
                    char* obj = 0;  // src: GUESS (medium)
                    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(&id, &obj);
                    ProcessLists_BuildFollowerListRecursive(this, (PlayerCharacter*)obj, handles);  // src: GUESS (low)
                    if (obj) release(obj);
                }
            }
        }
        BSReadWriteLock_UnlockForRead(lock);
    }
    for (unsigned i = 0; i < this->highActorHandles.size; ++i) {  // src: GUESS (high)
        unsigned id = ((unsigned*)this->highActorHandles.data)[(unsigned long long)i];  // src: GUESS (medium)
        char* obj = 0;  // src: GUESS (medium)
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(&id, &obj);
        if (obj) {
            int tmp;  // src: GUESS (low)
            unsigned* h = (unsigned*)Actor_GetCurrentPackageTarget((Actor*)obj, &tmp);  // src: GUESS (low)
            char* owner = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &owner);
            if (((TESPackage* (*)(Actor* a /* src: GUESS (low) */))Actor_GetCurrentPackage_a15c0)((Actor*)obj) &&
                (*(unsigned char*)(((char*)((TESPackage* (*)(Actor* a /* src: GUESS (low) */))Actor_GetCurrentPackage_a15c0)((Actor*)obj)) + 0x24) == 2 || *(unsigned char*)(((char*)((TESPackage* (*)(Actor* a /* src: GUESS (low) */))Actor_GetCurrentPackage_a15c0)((Actor*)obj)) + 0x24) == 7) &&
                owner == (char*)parent) {
                if (addUnique(handles, id)) ProcessLists_BuildFollowerListRecursive(this, (PlayerCharacter*)obj, handles);  // src: GUESS (low)
            }
            if (owner) release(owner);
            release(obj);
        }
    }
}

// sub_1407833d0  name: ProcessLists::RunActorUpdate  // src: FO4_PDB (?RunActorUpdate@ProcessLists@@QEAAXPEAVActor@@_NM@Z, matched within its source file (tools: small pool), confidence: medium: score 16.2, gap 12.6)
// sub_1407833d0: updates actor/object process state, handles, and lock-guarded target list
void ProcessLists::RunActorUpdate(float deltaTime /* src: GUESS (medium) */, bool skipVirtualUpdate /* src: GUESS (low) */) {
    SKD_FN(1407833d0);
    unsigned* handle /* src: GUESS (medium) */ = (unsigned*)this;
    MainRefPtr actorRef;  // src: GUESS (medium)
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(handle, &actorRef.p);
    Actor* actor = (Actor*)actorRef.p;  // src: GUESS (low)
    unsigned boolBits = actor->boolBits;  // src: GUESS (low)
    if (((boolBits >> 9) & 1) == 0 && ((actor->formFlags >> 21) & 1) == 0 && ((boolBits >> 1) & 1) != 0) {
        char** processSlot = (char**)&actor->currentProcess;  // src: GUESS (medium)
        if (*processSlot) {
            unsigned handleValue = *handle;  // src: GUESS (medium)
            Arr_1407833d0* targetArr = (Arr_1407833d0*)((Struct_1407833d0_DAT_14219e570*)(*(ProcessLists**)&ProcessLists_pInstance))->initAnimPositionQueue;  // src: GUESS (medium)
            if (FindInArr(targetArr, &handleValue) == 0xFFFFFFFF) {
                if (!Actor_GetCurrentProcessType(actor /* src: GUESS (low) */)) {
                    bool runTargetUpdate = true;  // src: GUESS (medium)
                    _InterlockedIncrement((volatile long*)&(*(ProcessLists**)&ProcessLists_pInstance)->numberHighActors);
                    actor = (Actor*)actorRef.p;
                    if (Actor_CanSkipActorUpdate(actor /* src: GUESS (low) */)) {
                        ((bool (*)(long long* self, Actor* a, unsigned char force))AIProcess_CheckforNewPackage)((long long*)*processSlot, actor, 0);  // src: GUESS (low)
                        runTargetUpdate = false;
                        AIProcess_SetSkippedLastUpdate(*processSlot, (char*)1);
                    } else {
                        actor->Process(deltaTime);  // src: GUESS (low)
                    }
                    ((void (*)(float* a1))ActorRelativeToPlayer_Add)((float*)actor);  // src: GUESS (low)
                    if (PlayerCharacter_IsSleepingorResting((*(char**)&g_pPlayer))) {
                        float x = kFloat_2_copy2;
                        Actor_RestoreHealth_c45b0(actor, x);  // src: GUESS (low)
                        Actor_RestoreHealth_c4620(actor, x);  // src: GUESS (low)
                        sub_1406c4730(actor, x);  // src: GUESS (low)
                    }
                    if (runTargetUpdate) {
                        LockGuard_1407833d0 lg((char*)&actor->extraList._lock);  // src: GUESS (low)
                        ExtraDataList* extraListPtr = (ExtraDataList*)(&actor->extraList);  // src: GUESS (low)
                        if (extraListPtr) {
                            ExtraFollower* refList = (ExtraFollower*)((void* (*)(char* a))ExtraDataList_GetFollowerExtra)((char*)extraListPtr);  // src: GUESS (medium)
                            if (refList) {
                                ExtraFollower_RemoveNonFollowers(refList, actor);  // src: GUESS (low)
                                unsigned refCount = refList->actorFollowers.size;  // src: GUESS (low)
                                if (refCount) {
                                    long long byteOffset = 0;
                                    s64 remaining = refCount;
                                    float baseTime = kFloat_1_copy10;  // src: GUESS (low)
                                    do {
                                        RefPtr_1407833d0 targetRef;  // src: GUESS (medium)
                                        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)((unsigned*)((long long)refList->actorFollowers.data + byteOffset), &targetRef.p);
                                        Actor* target = (Actor*)(targetRef.p);  // src: GUESS (medium)
                                        if (target && ((char*)target) != (*(char**)&g_pPlayer) && target->currentProcess && Actor_GetCurrentProcessType(target)) {
                                            AIProcess* process = target->currentProcess;  // src: GUESS (medium)
                                            process->hourLastProcessed = Calendar_GetHour((*(void**)&Calendar_pInstance)) - baseTime;
                                        }
                                        byteOffset += 8;
                                        --remaining;
                                    } while (remaining);
                                    actor = (Actor*)actorRef.p;
                                    _ReadWriteBarrier();
                                    if (!refList->actorFollowers.size) {
                                        ExtraDataList_RemoveFollowerExtra(extraListPtr);
                                    }
                                } else {
                                    ExtraDataList_RemoveFollowerExtra(extraListPtr);
                                }
                            }
                        }
                    }
                }
                if (!skipVirtualUpdate) {
                    actor->Update(0.0f);
                }
                return;
            }
        }
    }
    if (!skipVirtualUpdate) {
        actor->UpdateNoAI(0.0f);
    }
}

// sub_140783ae0  name: ProcessLists::RunActorRagdollAnimationUpdates  // src: LE_MAP (?RunActorRagdollAnimationUpdates@ProcessLists@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.9, gap 9.1)
// sub_140783ae0: TLS-tagged loop over a1 entries; resolves, dispatches via vfunc +0x380, releases refs.
unsigned ProcessLists::RunActorRagdollAnimationUpdates() {
    SKD_FN(140783ae0);
    unsigned* tagSlot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768); // src: GUESS (medium)
    TagScope_140783ae0 ts(tagSlot);
    unsigned index = 0; // src: GUESS (medium)
    if (this->highActorHandles.size) {
        do {
            Actor* handleRef = 0; // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&((unsigned int*)this->highActorHandles.data)[(size_t)index], &handleRef);
            bhkRagdollPenetrationUtil* roomRef = 0; // src: GUESS (medium)
            Actor* actor = handleRef; // src: GUESS (medium)
            if (handleRef && (handleRef->formFlags & 0x200000) == 0 &&
                ((unsigned char (*)(char*, char**))&Actor_GetRagdollPenetrationUtil)((char*)handleRef, (char**)&roomRef)) {
                if (roomRef->attemptToInitializeNextUpdate) {
                    unsigned filterInfo; // src: GUESS (low)
                    unsigned filter = ((Struct_140783ae0_filterInfo*)(actor->GetCollisionFilter(&filterInfo)))->collisionGroup; // src: GUESS (low)
                    bhkRagdollPenetrationUtil* roomCopy = roomRef; // src: GUESS (low)
                    BSFadeNode* roomAabb = (BSFadeNode*)((TESObjectREFR*)actor)->Get3D2(); // src: GUESS (low)
                    roomCopy->Initialize(roomAabb, filter);
                }
                roomRef->Update();
            }
            if (roomRef) {
                if (_InterlockedExchangeAdd((volatile long*)&roomRef->_refCount, -1) == 1)
                    ((PolymorphicObject*)roomRef)->DeletingDtor(1);
            }
            actor = handleRef;
            if (actor && (_InterlockedDecrement((volatile long*)&actor->_refCount) & 0x3FF) == 0)
                static_cast<BSHandleRefObject&>(*actor).DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
            ++index;
        } while (index < this->highActorHandles.size);
    }
    return ts.old;
}

// sub_140784240  name: ProcessLists::UpdateActorAnimScenegraph  // src: LE_MAP (?UpdateActorAnimScenegraph@ProcessLists@@SAXABV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 8.2)
// sub_140784240: resolve the actor handle *a1; unless it is deleted, refresh its process/lighting state:
// follow its linked handle (recursively), update the high-process object, clear the flag at +0xe8 bit 20.
// Returns the last value left in al (callers use it as a callback result).
// static
char ProcessLists::UpdateActorAnimScenegraph(unsigned* handle /* src: GUESS (high) */, char forceUpdate /* src: GUESS (low) */) {
    SKD_FN(140784240);
    bool refreshLight = false; // src: GUESS (low) set when the lighting check passes
    Actor* actor = 0; // src: GUESS (medium) resolved from handle
    char result = BSPointerHandleManagerInterface_GetSmartPointer_676c0(handle, &actor);
    Actor* cur = actor; // src: GUESS (low) working copy of actor
    if (actor) {
        result = actor->formFlags >> 0x15;
        if (!((actor->formFlags >> 0x15) & 1)) {
            bool skipUpdate = false; // src: GUESS (low) set when the linked path already handled it
            if (!forceUpdate && (actor->boolFlags & 2)) {
                char* lock = (char*)&actor->extraList._lock; // src: GUESS (medium) lock guarding the link state
                BSReadWriteLock_LockForRead(lock);
                result = BaseExtraList_HasExtra((BaseExtraList*)&actor->extraList, 0xa9);
                char hasLink = result; // src: GUESS (low) check result under lock
                if (lock) result = ((char (*)(void* lock))BSReadWriteLock_UnlockForRead)(lock);
                if (hasLink) skipUpdate = true;
            }
            if (!skipUpdate) {
                if (!(actor->boolFlags & 2)) {
                    char* lock = (char*)&actor->extraList._lock; // src: GUESS (medium) lock guarding the link state
                    BSReadWriteLock_LockForRead(lock);
                    char needsRelink = BaseExtraList_HasExtra((BaseExtraList*)&actor->extraList, 0xa9); // src: GUESS (low) check result under lock
                    if (lock) ((char (*)(void* lock))BSReadWriteLock_UnlockForRead)(lock);
                    if (needsRelink) {
                        unsigned linked; // src: GUESS (medium) linked handle, recursed on
                        Actor_GetMountHandle(actor, &linked);
                        if (linked != BSUntypedPointerHandle_16_10_hNull)
                            ProcessLists_UpdateActorAnimScenegraph(&linked, 1);
                    }
                }
                NiAVObject* hiProcess = actor->Get3D2(); // src: GUESS (medium) high-process object
                result = (char)(long long)((char*)hiProcess);
                bool lightingVisible; // src: GUESS (low)
                if (hiProcess) {
                    _InterlockedIncrement((volatile long*)&hiProcess->_refCount);
                    cur = actor;
                    BSFadeNode* hiObj = hiProcess->AsFadeNode(); // src: GUESS (low)
                    result = (char)(long long)((char*)hiObj);
                    if (!hiObj || (lightingVisible = (hiObj->flags & 0x100000) == 0)) {
                        result = appMain->IsRoomVisible((char*)hiProcess->parent);
                        lightingVisible = result;
                    }
                } else {
                    lightingVisible = false;
                }
                AIProcess* stateBefore = cur->currentProcess; // src: GUESS (low) state handle before refresh
                if (stateBefore) {
                    stateBefore->CheckForExpiredDetectionEvent();
                    cur->UpdateNonRenderSafe(appTimer_2);  // src: GUESS (confidence: medium) (read off the code: vcall Actor)
                    char* stateAfter = (char*)cur->currentProcess; // src: GUESS (low) state handle after refresh
                    if (((char*)stateBefore) == stateAfter) {
                        stateAfter = (char*)stateBefore;
                        refreshLight = lightingVisible;
                    }
                    if (refreshLight) AIProcess_CalculateLightValue(stateAfter, cur, false);
                    AIProcess_ResolveEquipmentQueue(stateAfter, cur);
                    result = Actor_UpdateQueuedScenegraph(cur);
                    if (result) {
                        result = cur->boolBits >> 0x14;
                        if (cur->boolBits & 0x100000) {
                            result = ShadowSceneNode_UpdateObjectLighting(g_pMainShadowSceneNode, hiProcess, 0);
                            cur->boolBits &= 0xffefffffu;
                        }
                    }
                }
                if (hiProcess) {
                    int prevRef = _InterlockedExchangeAdd((volatile long*)&hiProcess->_refCount, -1); // src: GUESS (low) refcount before release
                    result = prevRef;
                    if (prevRef == 1)
                        result = (char)(long long)((char* (*)(char*))(*(const NiAVObject_vtbl**)(hiProcess))->DeleteThis)((char*)hiProcess);
                    cur = actor;
                }
            }
        }
    }
    if (cur && (_InterlockedDecrement((volatile long*)&cur->_refCount) & 0x3FF) == 0)
        result = (char)(long long)((char * (*)(char *))(*(const NiRefObject_vtbl**)&(*(void**)&static_cast<BSHandleRefObject&>(*cur)))->DeleteThis)((char*)&(*(void**)&static_cast<BSHandleRefObject&>(*cur)));
    return result;
}

// sub_1407844b0  name: ProcessLists::FindOwnerSellsObject  // src: FO4_PDB (order: between 140782900 and 140785b30; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 322, here 286)
// Scans handle array in a1 (count +0x40, base +0x30) for first entry passing sub_140300cf0/sub_14067eba0; writes its handle to *a2.
unsigned* ProcessLists::FindOwnerSellsObject(unsigned* outHandle /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(1407844b0);
    unsigned index = 0;  // src: GUESS (high) loop counter over handle array
    *outHandle = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
    if (this->highActorHandles.size) {
        for (;;) {
            char* refPtr = 0;  // src: GUESS (medium) resolved ref from handle
            BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)this->highActorHandles.data + index, &refPtr);
            {
                RefGuard_1407844b0 g(refPtr);
                if (refPtr) {
                    if (ref->IsAnOwner((long long*)refPtr, 1, 0)) {
                        if (Actor_CalculateSellsBuysObject((Actor*)refPtr, (TESForm*)ref->data.objectReference, 0, 0, 0, 0)) {
                            *outHandle = ((unsigned*)this->highActorHandles.data)[index];
                            return outHandle;  // src: GUESS (low)
                        }
                    }
                }
            }
            if (++index >= this->highActorHandles.size)
                return outHandle;  // src: GUESS (low)
        }
    }
    return outHandle;  // src: GUESS (low)
}

// sub_140784770  name: ProcessLists::UpdateReferenceMuzzleFlashes  // src: FO4_PDB (order: between 1407844b0 and 140784ad0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 436, here 485)
// sub_140784770: update linked list at +0x148 with float delta, removing finished nodes
void ProcessLists::UpdateReferenceMuzzleFlashes(float delta /* src: GUESS (medium) */) {
    SKD_FN(140784770);
    ListNode_140784770* head = (ListNode_140784770*)&this->referenceMuzzleFlashList;  // src: GUESS (medium)
    if (!head->next && !head->item)
        return;

    ListNode_140784770* cur = head;  // src: GUESS (medium)
    bool atHead = true;  // src: GUESS (medium)
    if (!head)
        return;

    do {
        Struct_140784770_item* item = (Struct_140784770_item*)cur->item;  // src: GUESS (medium)
        if (!atHead)
            cur = cur->next;

        bool removed = (item != nullptr);  // src: GUESS (low)
        if (item) {
            char active = item->active;  // src: GUESS (low)
            removed = (active == 0);
            unsigned handle = item->targetHandle;  // src: GUESS (medium)
            HandleGuard guard;  // src: GUESS (medium)
            char* resolved = nullptr;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &resolved);
            guard.ptr = resolved;

            MuzzleFlash_Update((ReferenceEffectLightAttachment*)item, delta, (TESObjectREFR*)resolved);

            if (!active) {
                ListNode_140784770* second = head->next;  // src: GUESS (medium)
                if (second || head->item != (char*)second) {
                    ListNode_140784770* n = head;  // src: GUESS (low)
                    ListNode_140784770* prev = head;  // src: GUESS (low)
                    if (head) {
                        while (n->item != (char*)item) {
                            prev = n;
                            n = n->next;
                            if (!n)
                                goto destroy_item;
                        }
                        if (n == head) {
                            if (second) {
                                this->referenceMuzzleFlashListNext = second->next;
                                head->item = second->item;
                                second->next = nullptr;
                                ClearLinkedList_8c200((void**)second, nullptr, nullptr);
                                ((void (*)(void* aw1, unsigned long long))operator_delete_sized)(second, 0x10u);
                            } else {
                                head->item = nullptr;
                            }
                        } else {
                            prev->next = n->next;
                            n->next = nullptr;
                            ClearLinkedList_8c200((void**)n, nullptr, nullptr);
                            ((void (*)(void* aw1, unsigned long long))operator_delete_sized)(n, 0x10u);
                        }
                    }
                }
            destroy_item:
                MuzzleFlash_Reset(item);
                ((void (*)(void* aw1, unsigned long long))operator_delete_sized)(item, 0x40u);
            }
        }

        if (!removed && atHead) {
            cur = cur->next;
            atHead = false;
        }
    } while (cur);
}

// sub_140784b20  name: ProcessLists::RemoveTempEffect  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ProcessLists::RemoveTempEffect: takes a temporary effect out of the list, through the task queue on other threads; weapon blood and others end with it)
// sub_140784b20 -- (a, b): if sub_1406e49e0(a) tail-call sub_140669370(DAT_143242650, b), else tail-call
// sub_140788a30(a, b).
void ProcessLists::RemoveTempEffect(BSTempEffectWeaponBlood* request /* src: GUESS (low) */) {
    SKD_FN(140784b20);
  // Route to the global this queue when ShouldUseTaskQueue approves this this.
  if (TaskQueueInterface_ShouldUseTaskQueue(this) != 0) {
    sub_140669370(TaskQueueInterface_pInstance, request);
    return;
  }
  ProcessLists_RemoveTempEffect_88a30(this, request);
}

// sub_140784fb0  name: ProcessLists::UpdateInterfaceTempEffects  // src: LE_MAP (?UpdateInterfaceTempEffects@ProcessLists@@QAEXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140784fb0 -- takes the recursive spin lock at this+0x140, forwards a float (by address) to
// sub_14078a070 on the member at this+0x128, then releases the lock (owner-thread check, recursion count).
void ProcessLists::UpdateInterfaceTempEffects(float value /* src: GUESS (low) */) {
    SKD_FN(140784fb0);
  float copy = value;  // src: GUESS (low) -- local copy whose address is passed on
  LockGuard_140784fb0 g((unsigned*)&this->interfaceEffectsLock);  // src: GUESS (medium) -- RAII release of the lock at +0x140
  UpdateTempEffectArray(&this->interfaceEffects, &copy);
}

// sub_140785240  name: ProcessLists::KillInterfaceTempEffects  // src: FO4_PDB (order: between 140782900 and 140785b30; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 175, here 196)
// sub_140785240: lock +0x140 and clear refcounted array at +0x128
void ProcessLists::KillInterfaceTempEffects() {
    SKD_FN(140785240);
    // array header at +0x128; spin lock at +0x140 guards it
    Struct_140785240_refArray* refArray = (Struct_140785240_refArray*)&this->interfaceEffects;  // src: GUESS (medium)
    SpinLockGuard lockGuard((unsigned*)&this->interfaceEffectsLock);  // src: GUESS (medium)
    char** items = (char**)refArray->items;  // src: GUESS (medium)
    if (items) {
        unsigned count = refArray->count;  // src: GUESS (medium)
        if (count) {
            size_t remaining = count;  // src: GUESS (high)
            do {
                NiRefObject* item = (NiRefObject*)*items;  // src: GUESS (medium)
                // drop one reference; release the object when it was the last one
                if (item && _InterlockedExchangeAdd((volatile long*)&item->_refCount, -1) == 1) {
                    item->DeleteThis();
                }
                ++items;
                --remaining;
            } while (remaining);
        }
        ((void (*)(void* holder /* src: GUESS (low) */))BSTArrayHeapAllocator_Deallocate)(refArray);
        refArray->count = 0;
    }
}

// sub_1407858c0  name: ProcessLists::StopAllActorsInDialog  // src: FO4_PDB (order: between 140782900 and 140785b30; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 331, here 304)
// sub_1407858c0: iterate handle array at this+0x30 (count at this+0x40), resolve, compare to global, release refs.
void ProcessLists::StopAllActorsInDialog() {
    SKD_FN(1407858c0);
    Struct_1407858c0_self* self /* src: GUESS (medium) */ = (Struct_1407858c0_self*)this;
    unsigned pending = 0;            // src: GUESS (low) bit 0 = a resolved ref is held
    int scratch = 0;                 // src: GUESS (low) out-slot passed to sub_14067f470
    unsigned index;                  // src: GUESS (high) loop counter
    for (index = 0; index < self->highActorCount; ++index) {
        unsigned* handles = (unsigned int*)self->highActorHandles;   // src: GUESS (medium) handle array
        Actor* resolved = 0;                               // src: GUESS (medium) object from handle
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(handles + index, &resolved);
        Actor* target = resolved;                          // src: GUESS (medium) object to act on
        bool needsCall = false;                           // src: GUESS (medium) set when ref differs from global
        if (resolved) {
            if (Actor_IsinDialogue(resolved)) {
                unsigned* handle = Actor_GetCurrentTarget(target, &scratch); // src: GUESS (low)
                TESObjectREFR* current = 0;               // src: GUESS (medium) second resolved object
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &current);
                pending |= 1u;
                if ((char*)current != (*(char**)&g_pPlayer))
                    needsCall = true;
                if ((pending & 1) != 0) {
                    pending &= ~1u;
                    if (current) {
                        release_ref_1407858c0((char*)&static_cast<BSHandleRefObject&>(*current), (char*)current);
                    }
                    target = resolved;
                }
            }
        }
        if (needsCall)
            target->EndDialogue();
        if (target) {
            release_ref_1407858c0((char*)&static_cast<BSHandleRefObject&>(*target), (char*)target);
        }
    }
}

// sub_140785dd0  name: ProcessLists::DistanceListCompareFn  // src: FO4_PDB (order: between 140785b30 and 140786350; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 233, here 235)
// static
int ProcessLists::DistanceListCompareFn(unsigned* handleA /* src: GUESS (medium) */, unsigned* handleB /* src: GUESS (medium) */) {
    SKD_FN(140785dd0);
  unsigned result = 0;  // src: GUESS (medium)
  RefHold holdA;  // src: GUESS (medium)
  // BSPointerHandle::get
  BSPointerHandleManagerInterface_GetSmartPointer_676c0(handleA, &holdA.p);
  RefHold holdB;  // src: GUESS (medium)
  BSPointerHandleManagerInterface_GetSmartPointer_676c0(handleB, &holdB.p);
  if (holdA.p && holdB.p) {
    float keyA = ((float (*)(TESObjectREFR* a, const TESObjectREFR* b, bool allowFlag11, bool skipCheck))TESObjectREFR_GetDistanceSqFromReference)((TESObjectREFR*)holdA.p, (const TESObjectREFR*)(*(char**)&g_pPlayer), false, false);  // src: GUESS (medium)
    float keyB = ((float (*)(TESObjectREFR* a, const TESObjectREFR* b, bool allowFlag11, bool skipCheck))TESObjectREFR_GetDistanceSqFromReference)((TESObjectREFR*)holdB.p, (const TESObjectREFR*)(*(char**)&g_pPlayer), false, false);  // src: GUESS (medium)
    if (keyA >= keyB)
      result = keyA > keyB;
    else
      result = 0xFFFFFFFF;
  }
  return result;
}

// sub_140785ed0  name: ProcessLists::UnloadAllActorPermanentMagic  // src: FO4_PDB (order: between 140785b30 and 140786350; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 360, here 261)
// sub_140785ed0: releases two arrays of refcounted handles and the global at 143230778.
int ProcessLists::UnloadAllActorPermanentMagic() {
    SKD_FN(140785ed0);
    char result = 0;  // src: GUESS (medium) (returned flag from the global release call)
    for (unsigned i = 0; i < this->highActorHandles.size; ++i) {  // src: GUESS (high) (loop index over first array)
        char* out = 0;  // src: GUESS (medium) (handle filled by BSPointerHandle::get)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned int*)this->highActorHandles.data + i, &out);
        HandleRef guard(out);  // src: GUESS (medium) (RAII release of the fetched handle)
    }
    for (unsigned j = 0; j < this->middleHighActorHandles.size; ++j) {  // src: GUESS (high) (loop index over second array)
        char* out = 0;  // src: GUESS (medium) (handle filled by BSPointerHandle::get)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned int*)this->middleHighActorHandles.data + j, &out);
        HandleRef guard(out);  // src: GUESS (medium) (RAII release of the fetched handle)
    }
    if (g_pPlayer)
        result = Actor_UnloadPermanentMagic((Actor*)g_pPlayer);
    return result;
}

// sub_140785fe0  name: ProcessLists::ProcessHighActorsForFastTravel  // src: FO4_PDB (order: between 140785b30 and 140786350; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 473, here 434)
// sub_140785fe0: iterate handle list (a1+0x30, count a1+0x40), resolve each object and apply per-object update with refcount release.
int ProcessLists::ProcessHighActorsForFastTravel() {
    SKD_FN(140785fe0);
    char result = 0;  // src: GUESS (medium) (returned value of last sub_1406a00c0/sub_14069ff80 check)
    for (unsigned idx = 0; idx < this->highActorHandles.size; ++idx) {  // src: GUESS (medium) (loop index over handle list)
        unsigned* handle = (unsigned*)(this->highActorHandles.data) + idx;  // src: GUESS (medium) (handle entry in list)
        Actor* objRef = 0;  // src: GUESS (medium) (resolved object from handle)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(handle, &objRef);
        Actor* actor = objRef;  // src: GUESS (high) (resolved actor, refcount released at end of loop)
        if (actor) {
            if (!(actor->formFlags & 0x200000) &&
                (actor->parentCell || actor->GetWorldSpace()) &&
                ((char*)actor) != (char*)g_pPlayer &&
                actor->currentProcess) {
                unsigned flags = actor->formFlags;  // src: GUESS (medium) (form flags snapshot)
                if (!(flags & 0x20) && !(flags & 0x800)) {
                    if (!actor->IsInCombat()) {
                        float zeroDelta9 = *(float*)kFloat_24;  // src: GUESS (low) (wrap-around constant for angle difference)
                        double threshold = *(double*)kDouble_0p05;  // src: GUESS (low) (minimum delta threshold)
                        float baseHeading = *(float*)((char*)actor->currentProcess + 0x48);  // src: GUESS (low) (reference heading from process)
                        float heading = Calendar_GetHour((*(void**)&Calendar_pInstance));  // src: GUESS (low) (current heading)
                        float delta = heading - baseHeading;  // src: GUESS (medium) (heading difference)
                        if (heading < baseHeading)
                            delta = (heading + zeroDelta9) - baseHeading;
                        if ((double)delta < threshold)
                            delta = 0.0f;
                        char r = Actor_IsEscortingPlayer(actor);  // src: GUESS (low) (early-out check)
                        result = r;
                        if (!r) {
                            r = Actor_IsFollowing_9ff80(actor, (Actor*)g_pPlayer);
                            result = r;
                            if (!r) {
                                actor->Process(delta);
                            }
                        }
                    }
                }
            }
        }
        if (actor) {
            // release the reference taken by the handle lookup
            long old = _InterlockedExchangeAdd((volatile long*)&actor->_refCount, -1);
            if (((old - 1) & 0x3ff) == 0)
                static_cast<BSHandleRefObject&>(*actor).DeleteThis();
        }
    }
    return result;
}

// sub_1407864c0  name: ProcessLists::SendWereWolfTransformationToHigh  // src: LE_MAP (?SendWereWolfTransformationToHigh@ProcessLists@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 6.4)
// sub_1407864c0: scan handle array at a1+0x30 (count a1+0x40) for a qualifying object; on hit, process and release it.
void ProcessLists::SendWereWolfTransformationToHigh() {
    SKD_FN(1407864c0);
    unsigned index = 0;  // src: GUESS (medium)
    if ((int)this->highActorHandles.size == 0)
        return;
    for (;;) {
        {
            char* objPtr = 0;  // src: GUESS (medium)
            ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)((unsigned*)this->highActorHandles.data + index, &objPtr);
            Ref guard;  // src: GUESS (medium)
            guard.refCounted = objPtr;
            Actor* actor = (Actor*)objPtr;  // src: GUESS (high)
            if (actor) {
                if (!actor->IsDead(false)) {
                    uint32_t boolBits = actor->boolBits;  // src: GUESS (medium)
                    if (!(boolBits & 0x200) && !(actor->formFlags & 0x200000) && (boolBits & 2)) {
                        if (actor->currentProcess) {
                            volatile long long unusedSlot = 0;  // kept: volatile stack slot, do not remove
                            if ((int)actor->RequestDetectionLevel((Actor*)g_pPlayer, 3) > 0 &&
                                !actor->GetIgnoreCrime(6, (long long)g_pPlayer, 0, 0)) {
                                actor->WerewolfAlarm((Actor*)g_pPlayer);
                                return;
                            }
                        }
                    }
                }
            }
        }
        if (++index >= this->highActorHandles.size)
            return;
    }
}

// sub_1407866d0  name: ProcessLists::NotifyActorLoaded  // src: FO4_PDB (order: between 140786610 and 1407881b0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 223, here 162)
// sub_1407866d0 -- for each handle in the array at this+0x30 (count at +0x40), resolve it to an object and
// call sub_1406ad340(obj, other) when it is non-null and differs from `other`.
void ProcessLists::NotifyActorLoaded(Actor* other) {
    SKD_FN(1407866d0);
  for (unsigned idx = 0; idx < this->highActorHandles.size; idx++) {  // src: GUESS (high)
    char* resolved = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&((unsigned int*)this->highActorHandles.data)[(unsigned long long)idx], &resolved);
    Ref28 refGuard(resolved);  // src: GUESS (low)
    if (resolved && resolved != (char*)other) Actor_NotifyActorLoaded(resolved, other);
  }
}

// sub_140786780  name: ProcessLists::AlertActorsToDoorOpen  // src: FO4_PDB (order: between 140786610 and 1407881b0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 381, here 399)
void ProcessLists::AlertActorsToDoorOpen(TESObjectREFR* target /* src: GUESS (low) */) {
    SKD_FN(140786780);
    unsigned handleIndex;  // src: GUESS (medium)
    for (handleIndex = 0; handleIndex < this->highActorHandles.size; ++handleIndex) {
        char* handleArray = (char*)this->highActorHandles.data;  // src: GUESS (medium)
        Actor* handleRef = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)handleArray + handleIndex, &handleRef);  // BSPointerHandle::get
        Actor* refObj = handleRef;  // src: GUESS (medium)
        if (refObj) {
            ActorMover* mountRoot = refObj->GetCurrentActorMover();  // Actor::GetMountRoot  // src: GUESS (medium)
            if (mountRoot) {
                int queryId = 0;  // src: GUESS (low)
                float pos[12];  // src: GUESS (low)
                BSPathingLocation_ctor_b65c0(pos);
                ActorMover_GetNextTeleportDoorOnLoadedPath(mountRoot, &queryId, pos);
                char* resolved[2];  // src: GUESS (low)
                resolved[0] = 0;
                BSPointerHandleManagerInterface_GetSmartPointer(&queryId, resolved);
                Struct_140786780_hit* hit = (Struct_140786780_hit*)resolved[0];  // src: GUESS (medium)
                if ((char*)hit == (char*)target) {
                    float radius = fDistanceAutomaticallyActivateDoor;  // src: GUESS (low)
                    // Forward only when the object is within range of the query point.
                    if (TESObjectREFR_GetDistanceSqFromPoint(refObj, pos) <= radius * radius) {
                        int forwardId = queryId;  // src: GUESS (low)
                        AIProcess_SetDoorActivated(refObj->currentProcess, &forwardId, (char*)1);
                    }
                }
                if (hit) {
                    if ((_InterlockedDecrement((volatile long*)&hit->refCount) & 0x3FF) == 0)
                        ((NiRefObject*)&hit->handleRefObject)->DeleteThis();
                    refObj = handleRef;
                }
                BSPathingLocation_dtor_b6ab0(pos);
            }
        }
        if (refObj) {
            if ((_InterlockedDecrement((volatile long*)&refObj->_refCount) & 0x3FF) == 0)
                static_cast<BSHandleRefObject&>(*refObj).DeleteThis();
        }
    }
}

// sub_140786f80  name: ProcessLists::LoadTempEffects  // src: FO4_PDB (?LoadTempEffects@ProcessLists@@QEAAXPEAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 5.1)
// sub_140786f80: deserializes three ref-counted object arrays from a stream into spinlock-protected fields
void ProcessLists::LoadTempEffects(BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(140786f80);
    BGSDecalManager_LoadDecalsFromLoadBuffer(BGSDecalManager_pInstance, stream);

    unsigned int headerWord /* src: GUESS (low) */ = 0;
    stream->LoadDataEndian(&headerWord, 4);
    BSTempEffect_uiNextID = headerWord;

    RefArray arr;

    unsigned int count1 = stream->ReadVarCount();
    BSTArray_Resize_8c3c0(&arr, count1);
    if (count1) {
        for (size_t i = 0; i < count1; ++i) {
            int typeId;
            ReadAndLoadElement(arr, i, (char*)stream, &typeId);
        }
    }

    CopyWithLock(arr, (char*)&this->globalTempEffects, (unsigned int*)&this->globalEffectsLock);

    unsigned int count2 = stream->ReadVarCount();
    arr.Resize(count2);
    if (count2) {
        for (size_t i = 0; i < count2; ++i) {
            int typeId;
            ReadAndLoadElement(arr, i, (char*)stream, &typeId);
        }
    }

    CopyWithLock(arr, (char*)&this->magicEffects, (unsigned int*)&this->magicEffectsLock);

    unsigned int count3 = stream->ReadVarCount();
    arr.Resize(count3);
    if (count3) {
        for (size_t i = 0; i < count3; ++i) {
            int typeId;
            ReadAndLoadElement(arr, i, (char*)stream, &typeId);
        }
    }

    CopyWithLock(arr, (char*)&this->interfaceEffects, (unsigned int*)&this->interfaceEffectsLock);
}

// sub_1407874d0  name: ProcessLists::FinishLoadTempEffects  // src: FO4_PDB (?FinishLoadTempEffects@ProcessLists@@QEAAXPEAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 6.0)
// Iterates three spinlock-guarded listener arrays and dispatches vfunc +0x178 when vfunc +0x150 is true.
void ProcessLists::FinishLoadTempEffects(BGSLoadGameBuffer* arg /* src: GUESS (medium) */) {
    SKD_FN(1407874d0);
    ProcessLists* self /* src: GUESS (medium) */ = (ProcessLists*)this;
    SpinLockGuard_1407874d0 guard((*(SpinLock*)&self->globalEffectsLock));  // src: GUESS (medium)
    ProcessArray(*(Array*)&self->globalTempEffects, arg);

    guard.Set_1407874d0(*(SpinLock*)&self->magicEffectsLock);
    ProcessArray(*(Array*)&self->magicEffects, arg);

    guard.Set_1407874d0(*(SpinLock*)&self->interfaceEffectsLock);
    ProcessArray(*(Array*)&self->interfaceEffects, arg);
}

// sub_140787c50  name: ProcessLists::GetActorsWithinRangeOfPointFilter  // src: LE_MAP (?GetActorsWithinRangeOfPointFilter@ProcessLists@@QBEXABVNiPoint3@@MAAV?$BSScrapArray@V?$NiPointer@VActor@@@@@@AAVGetActorsFilter@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
__int64 ProcessLists::GetActorsWithinRangeOfPointFilter(void* owner__p, float scale /* src: GUESS (low) */, void* entries__p, s64 extra /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(140787c50);
    Opaque_140787c50_owner* owner /* src: GUESS (low) */ = (Opaque_140787c50_owner*)owner__p;
    Struct_140787c50_entries* entries /* src: GUESS (medium) */ = (Struct_140787c50_entries*)entries__p;
    __int64 forwardArgs[3];  // src: GUESS (medium) (array passed to sub_14078ad20)
    __int64* entry = (long long*)entries->actors;  // src: GUESS (medium) (first element of the array at +8)
    if (entry) {
        unsigned int remaining = entries->actorCount;  // src: GUESS (medium) (count at +0x18)
        if (remaining) {
            unsigned int left = remaining;  // src: GUESS (medium) (loop counter)
            do {
                if (*entry) {
                    char* obj = (char*)(*entry + 0x20);  // src: GUESS (medium) (refcounted object at +0x20)
                    if (((_InterlockedExchangeAdd((volatile long*)(*entry + 0x28), -1) - 1) & 0x3ff) == 0)
                        ((NiRefObject*)obj)->DeleteThis();
                }
                entry += 1;
                --left;
            } while (left);
        }
        entries->actorCount = 0;
    }
    forwardArgs[0] = (__int64)entries;
    forwardArgs[1] = extra;
    return ProcessLists_GetActorsWithinRangeOfPoint_8ad20(this, owner, scale, forwardArgs, flag);
}

// sub_140787d30  name: ProcessLists::GetActorsWithinRangeOfPointFilter  // src: FO4_PDB (?GetActorsWithinRangeOfPointFilter@ProcessLists@@QEBAXAEBVNiPoint3@@MAEAV?$BSScrapArray@V?$NiPointer@VTESObjectREFR@@@@@@AEAVGetActorsFilter@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.2, gap 5.1)
// sub_140787d30 -- (a, b, c, arr, e, f): clear the ref array at arr (data +8, count +0x18) releasing each element, then
// forward to sub_14078a860(a, b, c, &{arr, e}, f).
void ProcessLists::GetActorsWithinRangeOfPointFilter_140787d30(void* b__p, float c, void* arr__p, void* e__p, unsigned char f) {
    SKD_FN(140787d30);
    Opaque_1405cf7d0_target* b = (Opaque_1405cf7d0_target*)b__p;
    Struct_140787d30_arr* arr /* src: GUESS (medium) ref array */ = (Struct_140787d30_arr*)arr__p;
    Opaque_140787d30_e* e /* src: GUESS (low) */ = (Opaque_140787d30_e*)e__p;
  void** refs = (void**)arr->refs;  // src: GUESS (medium) element data pointer
  if (refs) {
    unsigned long long count = arr->count;  // src: GUESS (medium) element count
    if (count) {
      do {
        RelRef(*refs);
        ++refs;
        --count;
      } while (count != 0);
    }
    arr->count = 0;
  }
  // Pass this two-field record (array, e) by address to the callee.
  struct { char* arr; void* e; } callArgs;  // src: GUESS (medium) argument record
  callArgs.arr = (char*)arr;
  callArgs.e = e;
  GUARD(ProcessLists_GetActorsWithinRangeOfPoint(this, b, c, &callArgs, f));
}

// sub_140787e10  name: ProcessLists::GetClosestActorWithinRangeOfPoint  // src: FO4_PDB (?GetClosestActorWithinRangeOfPoint@ProcessLists@@QEBAXAEBVNiPoint3@@MAEAV?$NiPointer@VActor@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 6.5 above the next one)
// sub_140787e10: wrapper forwarding a stack {float, ptr} pair to sub_14078b1f0
long long ProcessLists::GetClosestActorWithinRangeOfPoint(float* origin /* src: GUESS (low) */, float radius /* src: GUESS (low) */, void* out__p, char flags /* src: GUESS (low) */) {
    SKD_FN(140787e10);
    Opaque_140787e10_out* out /* src: GUESS (medium) */ = (Opaque_140787e10_out*)out__p;
    QueryCtx ctx;
    float maxDist = kFloat_Max; // src: GUESS (medium) global default distance
    ctx.out = out;
    ctx.maxDist = maxDist;
    return FindNearestRefCandidate(this, origin, radius, (char*)&ctx, flags);
}

// sub_140787f60  name: ProcessLists::GetMovementState  // src: FO4_PDB (?GetMovementState@ProcessLists@@QEBAPEAUIMovementState@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 13.7, gap 5.3)
// sub_140787f60: keyed lookup of a refcounted object; bumps refcount, returns &obj->+0xC0 or 0, releasing via vtable when the new count's low 10 bits are zero.
void* ProcessLists::GetMovementState(unsigned int formID /* src: GUESS (high) (passed straight to the ID lookup) */) {
    SKD_FN(140787f60);
    void* ctx /* src: GUESS (low) (unused, kept for signature) */ = (void*)this;
  (void)ctx;
  try {
    Struct_140787f60_obj* obj = (Struct_140787f60_obj*)TESForm_GetFormByNumericID(formID);  // src: GUESS (medium) (lookup result, refcounted object)
    // formType 0x3e gates whether the object is returned
    if (!obj || ((TESForm*)obj)->formType != 0x3e)
      return 0;
    _InterlockedIncrement((volatile long*)((Struct_140787f60_obj_2*)obj)->refCount);
    char* result = (char*)((Struct_140787f60_obj_2*)obj)->movementState;  // src: GUESS (medium) (interior pointer returned to caller)
    // last reference dropped when the new count's low 10 bits are zero
    if (((_InterlockedExchangeAdd((volatile long*)((Struct_140787f60_obj_2*)obj)->refCount, -1) - 1) & 0x3ff) == 0)
      ((NiRefObject*)&obj->handleRefObject)->DeleteThis();
    return result;
  } catch (...) {
    throw;
  }
}

// sub_1407881b0  name: ProcessLists::ForEachMovementController  // src: LE_MAP (?ForEachMovementController@ProcessLists@@QBEXAAUIMovementControllerNPCFunctor@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Iterates handle array at a1+0x30..+0x40 and passes each resolved item's sub-object to visitor visitor->vfunc_8
void ProcessLists::ForEachMovementController(void* visitor /* src: GUESS (high) */) {
    SKD_FN(1407881b0);
    for (unsigned int i = 0; i < this->highActorHandles.size; ++i) {
        unsigned* handles = (unsigned int*)this->highActorHandles.data;
        HandlePtr h;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handles[i], &h.p);
        if (h.p) {
            RefPtr_1407881b0 item(*(RefObj_1407881b0**)Actor_QMovementControllerNPC((Actor*)h.p));
            if (item.p) {
                (*(void (**)(void*, RefObj_1407881b0*))(*(char**)visitor + 8))(visitor, item.p);
            }
        }
    }
}

// sub_140788830  name: ProcessLists::AddTempEffectNow  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ProcessLists::AddTempEffectNow: the part of AddTempEffect that adds the effect itself)
// sub_140788830 -- file object a2 into one of a1's lock-guarded containers according to its virtual type (slot
// +0x160: values 8..11 take the special path) and flag (slot +0x180):
//   other types        -> lock +0x100, container +0xe8
//   special, flag set  -> lock +0x140, (clear container +0x128 first if its count +0x138 != 0), add to +0x128
//   special, flag clear-> lock +0x120 (taken twice): run slots 0x190/0x198/0x1a0 over the list at +0x108, release,
//                         add to the list, release again.
void ProcessLists::AddTempEffectNow(BSTempEffect* effect /* src: GUESS (high) */) {
    SKD_FN(140788830);
    if (!effect)
        return;
    // slot 02C is a data field (void* GetType), not a function pointer; the call is kept as-is
    unsigned type = ((unsigned (*)(void*))(*(BSTempEffect_vtbl**)(effect))->GetType)(effect);  // src: GUESS (medium)
    if (type - 8u > 3u) {
        char* lock = (char*)&this->globalEffectsLock;  // src: GUESS (medium)
        ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(lock, 0);
        BSTArray_NiPointer_PushBack_89c50((clib::BSTArray<void>*)&this->globalTempEffects, effect);
        rel140788830(lock);
        return;
    }
    if (effect->IsInterfaceEffect()) {
        char* lock = (char*)&this->interfaceEffectsLock;  // src: GUESS (medium)
        ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(lock, 0);
        if (this->interfaceEffects.size) {
            BSTArray_Clear_8beb0((long long*)&this->interfaceEffects, 1);
        }
        BSTArray_NiPointer_PushBack_89c50((clib::BSTArray<void>*)&this->interfaceEffects, effect);
        rel140788830(lock);
        return;
    }
    char* lock = (char*)&this->magicEffectsLock;  // src: GUESS (medium)
    ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(lock, 0);
    ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(lock, 0);
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&this->magicEffects;  // src: GUESS (medium) [retyped arr -> clib::BSTArray<void>: GUESS (confidence: low), read off the code]
    unsigned cnt = this->magicEffects.size;  // src: GUESS (medium)
    if (cnt) {
        long long* p = *(long long**)arr;  // src: GUESS (low)
        long long* end = p + cnt;  // src: GUESS (medium)
        if (p != end) {
            do {
                BSTempEffect* obj = (BSTempEffect*)*p;  // src: GUESS (medium)
                if (obj &&
                    obj->GetStackable() &&
                    obj->GetStackableMatch(effect)) {
                    obj->Push();
                }
                ++p;
            } while (p != end);
        }
    }
    rel140788830(lock);
    BSTArray_NiPointer_PushBack_89c50(arr, effect);
    rel140788830(lock);
}
