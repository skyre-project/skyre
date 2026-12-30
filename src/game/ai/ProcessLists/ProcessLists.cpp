// ProcessLists: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ProcessLists.h
#include "array_element.h"
#include "types/GarbageCollector.h"
#include "types/TESEffectShader.h"
#include "types/NiObject.h"
#include "types/PlayerCharacter.h"
#include "types/ProcessLists.h"
#include <stdint.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <windows.h>
#include "types/TESPackage.h"
#include <stddef.h>
#include "mem_tag_ref20_rwlock_guards.h"
#include "types/BGSArtObject.h"
#include "types/AIProcess.h"
#include "types/DetectionState.h"
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/Struct_14077be80.h"
#include "types/Struct_14074cec0.h"
#include "types/TESObjectCELL.h"
#include "types/BSTempEffect.h"
#include "types/IMovementState.h"
#include "types/MovementAvoidanceManager.h"
#include "types/MagicCaster.h"
#include "types/Struct_1407ef290.h"
#include "types/SpellItem.h"
#include <new>

namespace {
// Struct_RefGuard_140783a30_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_140783a30_obj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_Assign_np: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Assign_np {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140783130_entries: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140783130_entries {
    unsigned int actorHandle;                 // 00  src: GUESS (medium)
    float deltaTime;                        // 04  src: GUESS (low)
    bool isForced;                         // 08  src: GUESS (low)
};
}

namespace {
// Struct_140785420_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140785420_entry_2 {
    unsigned char _pad_0[0x40];
    unsigned char isFinished[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140785420_entry_2) == 0x48, "Struct_140785420_entry_2 layout");
}

namespace {
// Struct_140781c50_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140781c50_obj {
    unsigned char _pad_0[0x4];
    unsigned int crimeType;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int targetHandle;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140781c50_obj) == 0x10, "Struct_140781c50_obj layout");
}

namespace {
// Struct_140785310_value: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140785310_value {
    unsigned char _pad_0[0x8];
    unsigned long long baseRtti;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140785310_value) == 0x10, "Struct_140785310_value layout");
}

namespace {
// Struct_140785420_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140785420_entry {
    unsigned char _pad_0[0x38];
    unsigned int targetHandle;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x7C];
    char* artObject;  // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140785420_entry) == 0xC0, "Struct_140785420_entry layout");
}

namespace {
// Struct_140784960_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140784960_node {
    unsigned char _pad_0[0x38];
    unsigned int refHandle;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140784960_node) == 0x3C, "Struct_140784960_node layout");
}

namespace {
// Struct_140784cc0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140784cc0_child {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
    unsigned char _pad_20[0x10];
    char* effectData;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x50];
    char* owner;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_140784cc0_child) == 0x90, "Struct_140784cc0_child layout");
}

namespace {
// Struct_140785310_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140785310_entry {
    unsigned char _pad_0[0x38];
    unsigned int entryKey;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
    unsigned char isFinished;  // 40  src: GUESS (medium)
    unsigned char _pad_41[0xC7];
    void* effectShader;  // 108  src: GUESS (medium)
};
static_assert(sizeof(Struct_140785310_entry) == 0x110, "Struct_140785310_entry layout");
}

namespace {
// Struct_140785310_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140785310_lock {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140785310_lock) == 0x8, "Struct_140785310_lock layout");
}

namespace {
// Struct_140785420_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140785420_lock {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140785420_lock) == 0x8, "Struct_140785420_lock layout");
}

namespace {
// Struct_140785420_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140785420_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140785420_node) == 0x10, "Struct_140785420_node layout");
}
// Opaque_14078c200_callbackArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078c200_callbackArg;

// Opaque_140783130_queue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140783130_queue;

// Opaque_140785b30_outList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140785b30_outList;

// Opaque_140781620_pos: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140781620_pos;

// Opaque_140781620_tSub: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140781620_tSub;

namespace {
// Struct_140784cc0_obj30: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140784cc0_obj30 {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140784cc0_obj30) == 0xF8, "Struct_140784cc0_obj30 layout");
}

namespace {
// Struct_140781980_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140781980_table {
    void* handleBase;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140781980_table) == 0x18, "Struct_140781980_table layout");
}

namespace {
// Struct_140781c50_newNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140781c50_newNode {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140781c50_newNode) == 0x10, "Struct_140781c50_newNode layout");
}

namespace {
// Struct_140784960_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140784960_head {
    long long muzzleFlash;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140784960_head) == 0x10, "Struct_140784960_head layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void Actor_ClearPath(Actor* self);  // 1406a61f0
// Actor::ClearPath
namespace {
struct RefGuard {
    char* refObj;  // src: GUESS (medium)
    __forceinline RefGuard() : refObj(nullptr) {}
    __forceinline ~RefGuard() {
        if (refObj) {
            volatile long* rc = (volatile long*)(refObj + 0x28);  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* subObj = refObj + 0x20;  // src: GUESS (medium)
                ((NiRefObject*)subObj)->DeleteThis();
            }
        }
    }
};
}
extern "C" void AIProcess_SetEndAlarm(char* a, unsigned char b);  // 1406eb4f0
extern "C" void AIProcess_SetHigh_NumberGuardsPursuing(char* a, char* b);  // 1406fd9e0
extern "C" void CombatManager_StopCombatWithActor(char* self, TESObjectREFR* arg);  // 1408522a0
extern "C" void ProcessLists_StopCombatandAlarmonPlayerTeammates(char* a);  // 140781090
extern "C" char* DAT_143254a78;
extern "C" char* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" unsigned DAT_143245558[2];
extern "C" char* DAT_14324ea20;
struct GarbageCollector;
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);  // 140ce0980
namespace {
// sub_1401b4d80 is BSRecursiveLock::Lock; sub_14017b5d0 (dtor path) is LockRecord::ReleaseRecursive
struct LockGuard {
    unsigned* lockWord;  // src: GUESS (medium)
    __forceinline LockGuard(unsigned* word /* src: GUESS (high) */) : lockWord(word) { BSRecursiveLock_Lock(word, 0); }
    __forceinline ~LockGuard() {
        unsigned* word = lockWord;  // src: GUESS (medium)
        if (word) {
            _mm_lfence();
            if (*word == GetCurrentThreadId()) {
                if (word[1] == 1) {
                    *word = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(word + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(word + 1));
                }
            }
        }
    }
};
}
extern "C" long DAT_14324555c;
namespace {
struct ScrapArray {
    void* unk0;
    char** data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" char* DoorTeleportData_GetTeleportPosition(char* a);  // 140191880
extern "C" float TESObjectREFR_GetDistanceSqFromPoint(char* a, char* b);  // 1402f40e0
extern "C" void TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" void TESPackage_SetWaiting(TESObjectREFR* self, char on);  // 140496f30
extern "C" void Actor_WaitforPlayerAtJailMarker(char* self, char* refHolder, char on);  // 1406990f0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" float DAT_14191f658;
namespace {
__forceinline void ReleaseRef(char* p) {
    if (p) {
        char* rc = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rc)->DeleteThis();
        }
    }
}

struct RefGuard_140781620 {
    char* p;
    __forceinline RefGuard_140781620() : p(nullptr) {}
    __forceinline ~RefGuard_140781620() {
        ReleaseRef(p);
    }
};

struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* a) {
        f.vtbl = vtbl_1417efb40;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct ScrapArrayGuard {
    ScrapArray arr;
    __forceinline ScrapArrayGuard(unsigned int reserveCount) {
        arr.unk0 = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
        {
            FunctorGuard fg(&arr);
            BSTArrayBase_InitialReserve(&arr.size, (void***)&fg.f, reserveCount, 8);
        }
    }
    __forceinline ~ScrapArrayGuard() {
        unsigned int count = arr.size;
        char** ptr = arr.data;
        if (ptr) {
            if (count) {
                uintptr_t n = count;
                do {
                    ReleaseRef(*ptr);
                    ++ptr;
                } while (--n);
            }
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct HandleList {
    unsigned int* data;
    uintptr_t unk8;
    unsigned int size;
};
}
extern "C" void Actor_WarpActorAndFollowers_846b0(Actor* self, TESObjectREFR* obj, unsigned char flag1, unsigned char flag2, unsigned char flag3);  // 1406846b0
extern "C" int Actor_GetCurrentProcessType(Actor* self);  // 140675520
extern "C" char Actor_ShouldEscortPlayerToRef(Actor* self, TESObjectREFR* a2);  // 1406ae010
extern "C" char Actor_IsEscortingPlayer(Actor* self);  // 1406a00c0
namespace {
struct Rel {
    char* p;
    __forceinline ~Rel() {
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
extern "C" unsigned DAT_143230774;
extern "C" char** MemoryManager_Allocate_0b9f0(unsigned long long);  // 14010b9f0
struct IAllocatorFunctor_140783130;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void BGSAIOperationsMeter_NewFrame(void* self);  // 140447890
extern "C" void sub_1406f0090();
extern "C" void sub_1407894d0(unsigned int index);
extern "C" void BSJobs_JobList_AddJob(char** self, void* a, void* b);  // 140ebb070
extern "C" void* vtbl_1417e16e8[];
extern "C" void* DAT_1431e7768;
extern "C" unsigned int DAT_143245504;
extern "C" unsigned int DAT_143245508[];
extern "C" char* DAT_143245528;
extern "C" unsigned int DAT_143245530;
extern "C" unsigned int DAT_143245538;
struct IAllocatorFunctor_140783130 {
    void** vftable;
    void* allocator;
};
namespace {

// Sets the thread-local alloc tag for the scope and restores it on exit.
struct TagScope_140783130 {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope_140783130(unsigned tag) {
        ptr = &core1_tlsAllocTag;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope_140783130() {
        *ptr = old;
    }
};

// Holds a refcounted object at p+0x20 and releases it when the scope ends.
struct RefGuard_140783130 {
    char* p;
    __forceinline RefGuard_140783130() : p(nullptr) {}
    __forceinline ~RefGuard_140783130() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

// Allocator functor whose vtable is swapped out again on destruction.
struct ArrayAllocFunctor {
    IAllocatorFunctor_140783130 base;
    __forceinline ArrayAllocFunctor(void* a) {
        base.vftable = vtbl_1417e16e8;
        base.allocator = a;
    }
    __forceinline ~ArrayAllocFunctor() {
        base.vftable = ((void**)vtbl_1417e1408);
    }
};

}
namespace {
// Scoped reference: drops the count at +0x28 on exit and destroys the sub-object at +0x20 when it reaches zero.
struct RefGuard_140783a30 {
    char* obj;  // src: GUESS (medium) (reference-counted object the guard releases)
    ~RefGuard_140783a30() {
        if (obj) {
            if ((_InterlockedDecrement((volatile long*)&((Struct_RefGuard_140783a30_obj*)obj)->unk28[0]) & 0x3FF) == 0) {
                char* subObj = (char*)&((Struct_RefGuard_140783a30_obj*)obj)->unk20[0];  // src: GUESS (medium) (sub-object destroyed at zero count)
                ((NiRefObject*)subObj)->DeleteThis();
            }
        }
    }
};
}
extern "C" void MuzzleFlash_Reset(char* self);  // 1407f5a50
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void ClearLinkedList_8c200(void* self, void*, Opaque_14078c200_callbackArg*);
namespace {
typedef long long (*FreeFn)(void*, int);
__forceinline long long ReleaseNode(void* p, int sz) {
    return ((FreeFn)operator_delete_sized)(p, sz);
}
}
extern "C" void BSTArray_RemoveRange_03b80(void*, unsigned, unsigned);  // 140203b80
extern "C" GarbageCollector* DAT_14219e5d0;
namespace {
struct LockGuard_140784cc0 {
    volatile int* volatile p;
    LockGuard_140784cc0(void* lk) : p((volatile int*)lk) { BSRecursiveLock_Lock((unsigned*)lk, 0); }
    ~LockGuard_140784cc0() {
        volatile int* p = this->p;
        if (p) {
            _mm_lfence();
            if ((unsigned)p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
struct Ref {
    char* p;
    Ref(char* q) : p(q) {
        if (p) _InterlockedIncrement((volatile long*)(p + 8));
    }
    ~Ref() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" void UpdateTempEffectArray(void* p, float* f);  // 14078a070
extern "C" char DAT_143211920;
extern "C" char DAT_143211960[];
extern "C" char DAT_1432118f8[];
extern "C" void BGSDecalManager_RemoveAllDecals(char* self, bool keepLive);  // 1401ff9d0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" int sub_140789510(void* p);
extern "C" int sub_140669220(void* p, bool b);
extern "C" void* DAT_143242650;
extern "C" void* DAT_1421a3df8;
namespace {
// Releases one recursive lock if the current thread owns it.
__forceinline void RecRelease(char* lock /* src: GUESS (medium) */) {
    _mm_lfence();
    if (*(unsigned*)lock == GetCurrentThreadId()) {
        if (*(volatile long*)&((ProcessLists*)lock)->statdetect == 1) {
            *(unsigned*)lock = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&((ProcessLists*)lock)->statdetect, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&((ProcessLists*)lock)->statdetect);
        }
    }
}

// Drops a holder array: calls the per-entry check, releases refcounts, then frees the buffer.
__forceinline void HolderRelease(char* countOff /* src: GUESS (high) */, char* dataOff /* src: GUESS (high) */) {
    void*** h = (void***)(dataOff);  // src: GUESS (medium) holder slot
    unsigned n = *(unsigned*)(countOff);  // src: GUESS (medium) entry count
    if (n) {
        void** p = *h;  // src: GUESS (low) current entry cursor
        void** end = p + n;  // src: GUESS (low) one past last entry
        if (p != end) {
            do {
                if (sub_140789510(*p) != 1) break;
                ++p;
            } while (p != end);
        }
    }
    void** data = *h;  // src: GUESS (medium) holder buffer
    if (data) {
        unsigned m = *(unsigned*)(countOff);  // src: GUESS (medium) entry count
        if (m) {
            void** q = data;  // src: GUESS (low) refcount cursor
            size_t k = m;  // src: GUESS (low) remaining entries
            do {
                volatile long* rc = (volatile long*)*q;  // src: GUESS (medium) refcounted entry
                if (rc && _InterlockedExchangeAdd(rc + 2, -1) == 1)
                    ((NiRefObject*)rc)->DeleteThis();
                ++q;
                --k;
            } while (k);
        }
        BSTArrayHeapAllocator_Deallocate((void**)(dataOff));
        *(unsigned*)(countOff) = 0;
    }
}
}
extern "C" unsigned BSTArray_PushUnsigned(char* self, unsigned* value);  // 14078bab0
extern "C" float DAT_1420a9578;
extern "C" float DAT_1420a9590;
extern "C" float DAT_1420a95a8;
namespace {

__forceinline void DecRef(char* p /* src: GUESS (medium) */) {
    if (p) {
        char* refObj = p + 0x20;  // src: GUESS (medium)
        long prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1);
        if (((prev - 1) & 0x3FF) == 0) {
            ((NiRefObject*)refObj)->DeleteThis();
        }
    }
}

// Intrusive ref-counted pointer; releases its reference in the destructor.
struct RefPtr {
    char* p;  // src: GUESS (medium)
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        DecRef(p);
    }
    __forceinline void Assign(const RefPtr& other) {
        char* np = other.p;  // src: GUESS (medium)
        if (np && p != np) {
            char* old = p;  // src: GUESS (medium)
            _InterlockedIncrement((volatile long*)&((Struct_Assign_np*)np)->unk28[0]);
            p = np;
            DecRef(old);
        }
    }
};

}
extern "C" int* Actor_GetCommandingActor(Actor*, void*);  // 14069c120
namespace {
__forceinline bool bit(unsigned v, int n) { return (v >> n) & 1; }
template <int N>
struct RefPtr_140786350 {
    char* p;
    __forceinline RefPtr_140786350() : p(0) {}
    template <int M>
    __forceinline RefPtr_140786350(RefPtr_140786350<M>&& o) : p(o.p) { o.p = 0; }
    __forceinline ~RefPtr_140786350() {
        if (p) {
            char* h = (char*)&((Struct_Assign_np*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)h)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)h)->DeleteThis();
        }
    }
};
}
namespace {
struct RefHold {
    char* p;
    __forceinline ~RefHold() {
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
struct PlayerCharacter;
struct ProcessLists;
// Opaque_1402841d0_end: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402841d0_end;
// Opaque_1402841d0_stopArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402841d0_stopArg3;
// Opaque_1402841d0_stopArg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402841d0_stopArg4;
extern "C" unsigned DAT_14369a278;
extern "C" ProcessLists* DAT_14219e570;
extern "C" void* DAT_1421a05d0;
extern "C" float DAT_141b5be28;
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void ProcessLists_BuildFollowerListRecursive(void* a, void* b, void* c);  // 140782c90
extern "C" float Calendar_GetHour(void* a);  // 140645fe0
namespace {
struct TagScope_1402841d0 {
    unsigned* slot;  // src: GUESS (medium) TLS tag word slot
    unsigned old;  // src: GUESS (medium) saved tag word
    explicit TagScope_1402841d0(char* base /* src: GUESS (medium) TLS block base */) : slot((unsigned*)(base + 0x768)), old(*slot) { *slot = 0x69; }
    ~TagScope_1402841d0() { *slot = old; }
};
}
extern "C" void ProcessLists_DoUpdateLowList(Struct_14077be80* self, char v);
extern "C" int DAT_14323042c;
extern "C" char DAT_143245519;
extern "C" unsigned int DAT_14324e9b8;
extern "C" unsigned int DAT_14324e9c0;
extern "C" volatile long DAT_14324e9c4;
extern "C" void* DAT_14324e9c8;
extern "C" void* DAT_14324e9d0;
namespace {
struct CounterGuard {
    CounterGuard() { _InterlockedIncrement(&BSTAtomicValue_unsigned_int_LowListIndex_Active); }
    ~CounterGuard() { _InterlockedDecrement(&BSTAtomicValue_unsigned_int_LowListIndex_Active); }
};
}
struct AIProcess;
namespace {
// Struct_14077eeb0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14077eeb0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14077eeb0_unk20) == 0x10, "Struct_14077eeb0_unk20 layout");
}
namespace {
// Struct_14077eeb0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14077eeb0_owner {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_14077eeb0_owner) == 0x48, "Struct_14077eeb0_owner layout");
}
namespace {
// Struct_14077eeb0_refr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14077eeb0_refr {
    unsigned char _pad_0[0x20];
    Struct_14077eeb0_unk20* unk20;      // 20
    long unk28;                         // 28
    unsigned char _pad_2C[0xCC];
    void* unkF8;  // F8
};
static_assert(sizeof(Struct_14077eeb0_refr) == 0x100, "Struct_14077eeb0_refr layout");
}
extern "C" bool BSPointerHandle_get(void* handle, void* out);
extern "C" bool BSSoundHandle_IsValid(void* self);  // 140cc9730
extern "C" int* AIProcess_GetSoundHandle(AIProcess* self, int idx);  // 1406f6ba0
extern "C" void AIProcess_SetSoundHandle(AIProcess* self, int idx, void* val);  // 1406f6bd0
extern "C" char DAT_1420cc2f0[];
namespace {
struct ListNode {
    void* item;
    ListNode* next;
};
}
namespace {
// Struct_SmartPtr_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SmartPtr_a0 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
struct TESObjectREFR;
namespace {
// Struct_1407836e0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407836e0_p {
    unsigned char _pad_0[0x28];
    unsigned int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407836e0_p) == 0x2C, "Struct_1407836e0_p layout");
}
// Opaque_140ebb070_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb070_first;
// Opaque_1407836e0_dispatcher: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407836e0_dispatcher;
struct ScrapArray_1407836e0 {
    void* unk0;
    void** data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
    uint32_t pad2;
};
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" char UpdateActorFromHandle(int handle);  // 1407898e0
extern "C" char ReleaseRefByHandle(int handleBits);  // 1407899b0
extern "C" int sub_14078a2d0(void* container, void* dispatch);
extern "C" unsigned int DAT_14219e55c;
namespace {

struct BaseArray {
    uint32_t size;
    uint32_t pad;
    __forceinline BaseArray() {
        ((char* (*)(void* a))BSTArrayBase_ctor)(this);
    }
    __forceinline ~BaseArray() {
        ((void (*)(void* self))BSTArrayBase_dtor_e0ca0)(this);
    }
};

struct AllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~AllocFunctor() { vtbl = vtbl_1417e1408; }
};

struct ScrapAlloc {
    void* unk0;
    char** data;
    uint32_t cap;
    uint32_t pad;
    __forceinline ScrapAlloc() : unk0(nullptr), data(nullptr), cap(0) {}
    __forceinline ~ScrapAlloc() {
        if (data) {
            ((void (*)(void* arr))BSScrapArrayAllocator_Deallocate)(this);
        }
    }
};

struct SmartPtrArray {
    ScrapAlloc alloc;
    BaseArray base;

    __forceinline SmartPtrArray(uint32_t count) : alloc(), base() {
        AllocFunctor func(&alloc);
        ((char (*)(void* /*unused*/, void* obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(&base, &func, count, 8);
    }

    __forceinline ~SmartPtrArray() {
        char** p = alloc.data;
        if (p) {
            uint32_t n = base.size;
            if (n) {
                uint64_t cnt = n;
                do {
                    char* item = *p;
                    if (item) {
                        char* ref = (char*)&((Struct_SmartPtr_a0*)item)->unk20[0];
                        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) - 1) & 0x3FF) == 0) {
                            ((NiRefObject*)ref)->DeleteThis();
                        }
                    }
                    ++p;
                    --cnt;
                } while (cnt);
            }
            ((void (*)(void* arr))BSScrapArrayAllocator_Deallocate)(&alloc);
            alloc.data = nullptr;
            base.size = 0;
        }
    }
};

struct SmartPtr {
    char* p;
    __forceinline SmartPtr(char* item) {
        if (item) {
            _InterlockedIncrement((volatile long*)&((Struct_SmartPtr_a0*)item)->unk28[0]);
        }
        p = item;
    }
    __forceinline ~SmartPtr() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

}
namespace {
// Struct_release_ref_a0_4: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_ref_a0_4 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
extern "C" int sub_14078a420(void* handleList, void* outCtx);
extern "C" char sub_1407893e0(int a1);
extern "C" void sub_140ebb120(void* a, int mode);
namespace {
// stack layout: scrap array {?, data, capacity} followed by array base (base[0] = element count)
struct Frame {
    long long a0;
    char** data;
    unsigned size;
    unsigned pad;
    unsigned base[4];
};
struct Functor {
    void* vtbl;
    void* arr;
};
struct Pair {
    Frame* a;
    Frame* b;
};

// drops one reference; the object's release vfunc runs when the low 10 count bits hit zero
__forceinline void release_ref(char* p /* src: GUESS (medium) */) {
    if ((_InterlockedDecrement((volatile long*)&((Struct_release_ref_a0_4*)p)->unk28[0]) & 0x3FF) == 0)
        ((NiRefObject*)&((Struct_release_ref_a0_4*)p)->unk20[0])->DeleteThis();
}

// feeds one object's id to the sink; uses the default id when the object is dying
__forceinline void feed(void* self /* src: GUESS (medium) */, char* obj /* src: GUESS (medium) */) {
    if (obj) _InterlockedIncrement((volatile long*)&((TESObjectREFR*)obj)->_refCount);
    unsigned id;  // src: GUESS (medium)
    if (!obj || (((TESObjectREFR*)obj)->_refCount & 0x3FF) != 0) {
        BSPointerHandleManager_GetHandle(&id, (TESObjectREFR*)obj);
    } else {
        id = BSUntypedPointerHandle_16_10_hNull;
    }
    ((void (*)(void* self, void* fn, void* id, int z))BSJobs_JobList_AddJob)(self, (void*)sub_1407893e0, (void*)id, 0);
    if (obj) release_ref(obj);
}

// releases every element held by the frame's array, then frees its storage
__forceinline void free_frame(Frame& f /* src: GUESS (medium) */) {
    char** d = f.data;  // src: GUESS (medium)
    if (d) {
        if (f.base[0]) {
            unsigned long long n = f.base[0];  // src: GUESS (medium)
            do {
                if (*d) release_ref(*d);
                ++d;
                --n;
            } while (n);
        }
        ((void (*)(void* arr))BSScrapArrayAllocator_Deallocate)(&f);
        f.base[0] = 0;
    }
    ((void (*)(void* p))BSTArrayBase_dtor_e0ca0)(f.base);
}
}
struct PackageProcedureNodeState;
extern "C" PackageProcedureNodeState* AIProcess_GetActorPackage(AIProcess* self);  // 1407220d0
extern "C" void BSTArray_uint_Push(void* arr, void* val);  // 14078bb20
namespace {
struct RefGuard_1407882b0 {
    char* p;  // src: GUESS (medium) resolved smart pointer target
    __forceinline RefGuard_1407882b0() : p(nullptr) {}
    __forceinline ~RefGuard_1407882b0() {
        if (p) {
            char* rcObj = p + 0x20;  // src: GUESS (medium) refcounted sub-object
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct SpinLockGuard {
    unsigned* lock;  // src: GUESS (medium) [0]=owner thread, [1]=recursion count
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {}  // src: GUESS (medium) lock to release on scope exit
    __forceinline ~SpinLockGuard() {
        if (lock) {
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
};

struct TagScope_1407882b0 {
    unsigned old;  // src: GUESS (medium) previous allocation tag
    __forceinline TagScope_1407882b0(unsigned tag) {  // src: GUESS (medium) allocation tag for this scope
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1407882b0() {
        core1_tlsAllocTag = old;
    }
};

struct Arr {
    unsigned* data;  // src: GUESS (medium) element storage
    uint64_t cap;  // src: GUESS (low) capacity field
    unsigned size;  // src: GUESS (medium) element count
};
}
namespace {
struct SpinLockGuard_140788450 {
    unsigned* lock;
    __forceinline SpinLockGuard_140788450(unsigned* l) : lock(l) {
        ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(lock, 0);
    }
    __forceinline ~SpinLockGuard_140788450() {
        if (lock) {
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
};

struct TagScope_140788450 {
    unsigned old;
    __forceinline TagScope_140788450(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140788450() {
        core1_tlsAllocTag = old;
    }
};

struct Arr_140788450 {
    unsigned* data;
    uint64_t cap;
    unsigned size;
};
}
struct IAllocatorFunctor_140788650;
namespace {
struct LockGuard_140788650 {
    unsigned* lock;
    __forceinline LockGuard_140788650(unsigned* l) : lock(l) {
        ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(l, 0);
    }
    __forceinline ~LockGuard_140788650() {
        unsigned* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&l[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&l[1]);
                }
            }
        }
    }
};

struct TagScope_140788650 {
    unsigned old;
    __forceinline TagScope_140788650(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140788650() {
        core1_tlsAllocTag = old;
    }
};

struct HeapAllocFunctor {
    void* vtbl;
    void* arr;
    __forceinline HeapAllocFunctor(void* a) : vtbl(((char*)vtbl_1417e16e8)), arr(a) {}
    __forceinline ~HeapAllocFunctor() { vtbl = vtbl_1417e1408; }
};

struct RefObj {
    void* vtbl;
    volatile long refCount;
};

struct Arr_140788650 {
    RefObj** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
}
extern "C" unsigned BSTArray_FindPointerIndex(long long* arr, long long* key);  // 14078a270
extern "C" void sub_14078a780(void* self, void* p2);
namespace {
__forceinline void ReleaseLock(unsigned* L /* src: GUESS (medium) */) {
    if (!L) return;
    _mm_lfence();
    if (*L != GetCurrentThreadId()) return;
    if (L[1] == 1) {
        *L = 0;
        _mm_mfence();
        _InterlockedCompareExchange((volatile long*)(L + 1), 0, 1);
    } else {
        _InterlockedDecrement((volatile long*)(L + 1));
    }
}

struct LockGuard_140788a30 {
    unsigned* L;
    LockGuard_140788a30(unsigned* l /* src: GUESS (medium) */) : L(l) { ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(L, 0); }
    ~LockGuard_140788a30() { ReleaseLock(L); }
};
}
namespace {
// Struct_14078ad20_scrapArr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14078ad20_scrapArr_2 {
    unsigned char _pad_0[0x18];
    unsigned int size;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14078ad20_scrapArr_2) == 0x1C, "Struct_14078ad20_scrapArr_2 layout");
}
namespace {
// Struct_14078ad20_scrapArr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14078ad20_scrapArr {
    unsigned char _pad_0[0x8];
    void* items;                        // 08  src: GUESS (low)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14078ad20_scrapArr) == 0x18, "Struct_14078ad20_scrapArr layout");
}
namespace {
// Struct_14078ad20_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078ad20_actor {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x2C];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float posX;                        // 54  src: GUESS (medium)
    float posY;                        // 58  src: GUESS (medium)
    float posZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14078ad20_actor) == 0x60, "Struct_14078ad20_actor layout");
}
namespace {
// Struct_14078ad20_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078ad20_ctx {
    void* scrapArr;                        // 00  src: GUESS (low)
    void* filter;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14078ad20_ctx) == 0x10, "Struct_14078ad20_ctx layout");
}
struct IAllocatorFunctor_14078ad20;
namespace {

struct RefGuard_14078ad20 {
    char* p;
    __forceinline RefGuard_14078ad20() : p(nullptr) {}
    __forceinline ~RefGuard_14078ad20() {
        if (p) {
            char* base = p + 0x20;
            long prev = _InterlockedExchangeAdd((volatile long*)(base + 8), -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct AllocFunctor_14078ad20 {
    void* vt;
    void* a;
    __forceinline AllocFunctor_14078ad20(void* p) : vt(vtbl_1417efb40), a(p) {}
    __forceinline ~AllocFunctor_14078ad20() { vt = vtbl_1417e1408; }
};

struct AllocFunctorNoReset {
    void* vt;
    void* a;
    __forceinline AllocFunctorNoReset(void* p) : vt(vtbl_1417efb40), a(p) {}
    __forceinline ~AllocFunctorNoReset() {}
};

}
namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
namespace {
// Struct_1407945f0_unk08_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407945f0_unk08_el_b {
    unsigned char unk00[0x2C];  // 00
};
}
namespace {
// Struct_1407945f0_ctxObj_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407945f0_ctxObj_3 {
    unsigned char _pad_0[0x18];
    unsigned int recordCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407945f0_ctxObj_3) == 0x1C, "Struct_1407945f0_ctxObj_3 layout");
}
namespace {
// Struct_1407945f0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407945f0_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x24];
};
static_assert(sizeof(Struct_1407945f0_unk08_el) == 0x2C, "Struct_1407945f0_unk08_el layout");
}
namespace {
// Struct_1407945f0_ctxObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407945f0_ctxObj_2 {
    unsigned char _pad_0[0x8];
    char* records;                        // 08  src: GUESS (medium)
    unsigned int recordCapacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1407945f0_ctxObj_2) == 0x18, "Struct_1407945f0_ctxObj_2 layout");
}
namespace {
// Struct_1407945f0_refPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407945f0_refPtr {
    unsigned char _pad_0[0xC0];
    unsigned char movementState[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407945f0_refPtr) == 0xC8, "Struct_1407945f0_refPtr layout");
}
namespace {
struct Struct_1407945f0_ctxObj;
}
namespace {
// Struct_1407945f0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407945f0_ctx {
    Struct_1407945f0_ctxObj* ctxObj;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1407945f0_ctx) == 0x8, "Struct_1407945f0_ctx layout");
}
namespace {
// Struct_1407945f0_ctxObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407945f0_ctxObj {
    unsigned char _pad_0[0x8];
    Struct_1407945f0_unk08_el* records;   // 08  src: GUESS (medium)
    unsigned int recordCapacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1407945f0_ctxObj) == 0x18, "Struct_1407945f0_ctxObj layout");
}
namespace {
// Struct_1407945f0_rec2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407945f0_rec2 {
    unsigned int unk00;                 // 00
    unsigned int locationY;                 // 04  src: GUESS (low)
    unsigned int locationZ;                 // 08  src: GUESS (low)
    unsigned char direction[0xC];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char avoidancePriority[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int vtResult;                 // 20  src: GUESS (low)
    float valueA;                        // 24  src: GUESS (low)
    float valueB;                        // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1407945f0_rec2) == 0x30, "Struct_1407945f0_rec2 layout");
}
namespace {
// Struct_1407945f0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407945f0_rec {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned int avoidancePriority;                 // 18  src: GUESS (low)
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_1407945f0_rec) == 0x20, "Struct_1407945f0_rec layout");
}
struct IAllocatorFunctor_1407945f0;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" void* DAT_14324f0a8;
namespace {
struct ScrapFunctor {
    void* vt;  // src: GUESS (low) allocator vtable
    char* arr;  // src: GUESS (medium) record array owner
};
struct RefGuard_1407945f0 {
    char* p;  // src: GUESS (medium) held smart-pointer target
    __forceinline ~RefGuard_1407945f0() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0], -1);  // src: GUESS (medium) prior refcount
            if (((unsigned)(old - 1) & 0x3ffu) == 0) {
                char* o = (char*)&((Struct_RefGuard_p*)p)->unk20[0];  // src: GUESS (low) object whose vtable slot 1 releases it
                ((NiRefObject*)o)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_1407ef290_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407ef290_unk08 {
    unsigned char _pad_0[0xBC];
    float magnitudeOverride;  // BC  src: GUESS (low)
};
static_assert(sizeof(Struct_1407ef290_unk08) == 0xC0, "Struct_1407ef290_unk08 layout");
}
struct Actor;
struct MagicTarget;
struct NonActorMagicCaster;
struct SpellItem;
namespace {
// Struct_1407ef290_refr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ef290_refr {
    unsigned char _pad_0[0xA0];
    long long magicTarget;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ef290_refr) == 0xA8, "Struct_1407ef290_refr layout");
}
namespace {
// Struct_1407ef290_callBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ef290_callBuf {
    unsigned char _pad_0[0x10];
    unsigned char magicCaster[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ef290_callBuf) == 0x18, "Struct_1407ef290_callBuf layout");
}
namespace {
// Struct_1407ef290_origin: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407ef290_origin {
    unsigned char _pad_0[0x54];
    float posX;                        // 54  src: GUESS (medium)
    float posY;                        // 58  src: GUESS (medium)
    float posZ;                        // 5C  src: GUESS (medium)
    unsigned char _pad_60[0x38];
    void* spell;  // 98  src: GUESS (medium)
    unsigned char _pad_A0[0x20];
    void* effectSource;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1407ef290_origin) == 0xC8, "Struct_1407ef290_origin layout");
}
extern "C" char MagicTarget_IsSpellTarget(MagicTarget* self, SpellItem* target);  // 1405d1470
extern "C" bool Actor_GetHostileToActor(Actor* self, Actor* other);  // 14068c9d0
extern "C" NonActorMagicCaster* NonActorMagicCaster_ctor_d8d20(void* p);  // 1405d8d20
extern "C" char NonActorMagicCaster_dtor_d8e10(void* p);  // 1405d8e10
namespace {
// Struct_1408aef80_outArr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408aef80_outArr {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408aef80_outArr) == 0x10, "Struct_1408aef80_outArr layout");
}
struct IAllocatorFunctor_1408aef80;
extern "C" void* vtbl_1417f8c68[];
extern "C" float DAT_1420a29b0;
namespace {

__forceinline void DecHandleRef(char* p) {
    if (p) {
        char* base = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)base)->DeleteThis();
        }
    }
}

struct RefPtr_1408aef80 {
    char* p;
    __forceinline RefPtr_1408aef80() : p(nullptr) {}
    __forceinline RefPtr_1408aef80(char* v) : p(v) {
        if (v) {
            _InterlockedIncrement((volatile long*)(v + 0x28));
        }
    }
    __forceinline ~RefPtr_1408aef80() {
        DecHandleRef(p);
    }
};

struct AllocBase {
    void** vt;
    __forceinline AllocBase() : vt(((void**)vtbl_1417e1408)) {}
    __forceinline ~AllocBase() { vt = ((void**)vtbl_1417e1408); }
};

struct SmallAllocFunctor : AllocBase {
    void* a;
    __forceinline SmallAllocFunctor(void* arr) : a(arr) {
        vt = vtbl_1417f8c68;
    }
    __forceinline ~SmallAllocFunctor() {}
};

}

// sub_14077edb0  name: ProcessLists::ToggleAI  // src: GUESS (confidence: low) (flips byte at +0x1E4, then iterates a handle array resolving each to an actor-like object; caller is)
// Reconstruct sub_14077edb0: toggles flag at +0x1E4 and, if it was set, invokes sub_1406a61f0 on each resolved handle.
void ProcessLists::ToggleAI() {
    SKD_FN(14077edb0);
    uint8_t wasSet = *(uint8_t*)&this->runSchedules;  // src: GUESS (high)
    *(uint8_t*)&this->runSchedules = (wasSet == 0);
    if (wasSet != 0) {
        for (uint32_t idx = 0; idx < this->highActorHandles.size; ++idx) {  // src: GUESS (medium)
            RefGuard guard;  // src: GUESS (medium)
            unsigned* handleArray = (unsigned*)this->highActorHandles.data;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleArray[idx], &guard.refObj);
            if (guard.refObj)
                Actor_ClearPath((Actor*)guard.refObj);
        }
    }
}

// sub_140780fd0  name: ProcessLists::StopCombatAndAlarmOnActor  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140780fd0: conditional teardown of a2 object (global-slot checks, release of +0xF8 handle when !a3).
void ProcessLists::StopCombatAndAlarmOnActor(Actor* apActor /* name src: FO4_PDB */, bool bNotAlarm /* name src: FO4_PDB */) {
    SKD_FN(140780fd0);
    if (apActor) {
        CombatManager_StopCombatWithActor(pCombatManager, apActor);
        if (((char*)apActor) == TESObjectREFR_pPlayerRefr)
            ProcessLists_StopCombatandAlarmonPlayerTeammates((char*)this);
        AIProcess* process = apActor->currentProcess;  // src: GUESS (medium)
        if (process)
            AIProcess_SetHigh_NumberGuardsPursuing((char*)process, 0);
        // Player-character slot: clear its pointer and escaping flag before the shared teardown.
        if (((char*)apActor) == (char*)g_pPlayer) {
            g_pPlayer->resistArrestCrime = nullptr;
            (*(unsigned char*)&g_pPlayer->playerFlags.attemptedYieldInCurrentCombat) &= ~0x40;
            g_pPlayer->SetEscaping(0, 0);
        }
        if (!bNotAlarm) {
            AIProcess* releaseProcess = apActor->currentProcess;  // src: GUESS (medium)
            if (releaseProcess)
                AIProcess_SetEndAlarm((char*)releaseProcess, 1);
        }
    }
}

// sub_140781460  name: ProcessLists::RemoveActorFromTempChangeList  // src: FO4_PDB (order: between 140780fd0 and 1407820d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 267, here 323)
// sub_140781460 -- under the global recursive lock DAT_143245558: clear the cached actor pointer
// DAT_14324ea20 if it is `actor`, remove the actor's handle from the handle list at self+0x158 (size +0x168),
// and clear the actor's +0xe8 bit 9. EH unwind map: lock guard dtor sub_14017b5d0.
void ProcessLists::RemoveActorFromTempChangeList(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(140781460);
    LockGuard lock(TempChangeListLock);  // src: GUESS (medium)
    g_pActor = ((char*)actor) == g_pActor ? 0 : g_pActor;
    char handleOut[8];  // src: GUESS (low)
    unsigned* handle = actor->GetHandle((unsigned*)handleOut);  // src: GUESS (medium)
    unsigned handleCount = this->tempShouldMoves.size;  // src: GUESS (medium)
    unsigned foundIndex = 0xffffffff;  // src: GUESS (medium)
    for (unsigned index = 0; index < handleCount; ++index) {  // src: GUESS (medium)
        if (foundIndex != 0xffffffff) break;
        unsigned* handles = (unsigned*)this->tempShouldMoves.data;  // src: GUESS (medium)
        foundIndex = index;
        if (handles[index] != *handle) foundIndex = 0xffffffff;
    }
    if (foundIndex != 0xffffffff) {
        if (handleCount == 1) {
            if (this->tempShouldMoves.data) this->tempShouldMoves.size = 0;
        } else {
            BSTArrayBase_MoveItems(&this->tempShouldMoves.size, this->tempShouldMoves.data, foundIndex, foundIndex + 1, handleCount - foundIndex - 1, 4);
            this->tempShouldMoves.size += 0xffffffff;
        }
    }
    if (actor) actor->boolBits &= 0xfffffdff;
}

// sub_1407815b0  name: ProcessLists::LockTempChangeList  // src: FO4_PDB (?LockTempChangeList@ProcessLists@@QEAAXAEAV?$BSAutoLock@VBSSpinLock@@UBSAutoLockDefaultPolicy@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.2, 5.3 above the next one)
// sub_1407815b0 -- recursive spin-lock release/acquire helper on {owner tid DAT_143245558, depth
// DAT_14324555c}.  flag set: tail-call the acquire routine sub_1401b4d80(&lock, 0); flag clear:
// release -- only if the calling thread owns it; depth 1 -> clear owner + CAS depth 1->0, else
// decrement the depth.
void ProcessLists::LockTempChangeList(char acquire /* src: GUESS (high) */) {
    SKD_FN(1407815b0);
    if (acquire) {
        BSRecursiveLock_Lock((unsigned*)&(*(long*)&TempChangeListLock), 0);
        return;
    }
    _mm_lfence();
    DWORD tid = GetCurrentThreadId();  // src: GUESS (high)
    if ((DWORD)(*(long*)&TempChangeListLock) == tid) {
        if (g_TempChangeListLock == 1) {
            (*(long*)&TempChangeListLock) = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&g_TempChangeListLock, (*(long*)&TempChangeListLock), 1);
        } else {
            _InterlockedDecrement(&g_TempChangeListLock);
        }
    }
}

// sub_140781620  name: ProcessLists::MoveActorsToJailMarker  // src: FO4_PDB (order: between 140780fd0 and 1407820d0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 904, here 845)
// sub_140781620: iterates 4 handle arrays at +0x90, collects/updates actors via BSScrapArray
void ProcessLists::MoveActorsToJailMarker(char* notify /* src: GUESS (low) */, char* holder /* src: GUESS (low) */, unsigned char flagByte /* src: GUESS (low) */) {
    SKD_FN(140781620);
    unsigned int reserveCount = this->highActorHandles.size;
    ScrapArrayGuard scrap(reserveCount);

    HandleList** listIter = (HandleList**)&this->allProcesses[0];
    u64 listRemaining = 4;
    float threshold = kFloat_40000;

    do {
        HandleList* list = *listIter;
        if (list) {
            unsigned int i = 0;
            if (list->size > 0) {
                do {
                    RefGuard_140781620 itemGuard;
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&list->data[i], &itemGuard.p);
                    Actor* item = (Actor*)itemGuard.p;  // src: GUESS (confidence: medium) (read off the code: item -> Actor)
                    if (item) {
                        unsigned int foundIdx = 0xFFFFFFFF;
                        unsigned int idx = 0;
                        unsigned int curSize = scrap.arr.size;
                        if (curSize) {
                            char** data = scrap.arr.data;
                            do {
                                if (foundIdx != 0xFFFFFFFF)
                                    break;
                                if (*data == (char*)item)
                                    foundIdx = idx;
                                ++idx;
                                ++data;
                            } while (idx < curSize);
                            if (foundIdx != 0xFFFFFFFF)
                                goto already_present;
                        }
                        if (g_pPlayer->IsActorFollowingPlayer(item) && notify) {
                            unsigned int newIdx;
                            {
                                FunctorGuard fg(&scrap.arr);
                                newIdx = BSTArrayBase_AddUninitialized(&scrap.arr.size, &fg.f, scrap.arr.cap, 8);
                            }
                            if (newIdx != 0xFFFFFFFF) {
                                char** data = scrap.arr.data;
                                data[newIdx] = (char*)item;
                                _InterlockedIncrement((volatile long*)&item->_refCount);
                                item = (Actor*)itemGuard.p;
                                data[newIdx] = (char*)item;
                            }
                        } else {
                        already_present:
                            if (item->IsWaiting()) {
                                TESObjectREFR* info = (TESObjectREFR*)item->currentProcess->GetPackageThatIsRunning();
                                if ((((char*)info)[0x22] & 1) != 0 && holder) {
                                    unsigned int* hPtr = ((unsigned int* (*)(char*))TESObjectREFR_GetTeleport)(holder);
                                    unsigned int hVal = *hPtr;
                                    RefGuard_140781620 targetGuard;
                                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&hVal, &targetGuard.p);
                                    char* target = targetGuard.p;
                                    if (target) {
                                        Opaque_140781620_tSub* tSub = (Opaque_140781620_tSub*)((char* (*)(char*))TESObjectREFR_GetTeleport)(target);
                                        if (tSub) {
                                            Opaque_140781620_pos* pos = (Opaque_140781620_pos*)DoorTeleportData_GetTeleportPosition((char*)tSub);
                                            if (TESObjectREFR_GetDistanceSqFromPoint((char*)item, (char*)pos) < threshold) {
                                                TESPackage_SetWaiting(info, 0);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    ++i;
                } while (i < list->size);
            }
        }
        ++listIter;
        --listRemaining;
    } while (listRemaining);

    unsigned int finalSize = scrap.arr.size;
    char** begin = scrap.arr.data;
    if (finalSize) {
        char** end = begin + finalSize;
        if (begin != end) {
            unsigned char flag = flagByte;
            do {
                if (*begin) {
                    Actor_WaitforPlayerAtJailMarker(*begin, notify, flag);
                }
                ++begin;
            } while (begin != end);
        }
    }
}

// sub_140781980  name: ProcessLists::MoveActorsToReference  // src: FO4_PDB (order: between 140780fd0 and 1407820d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 634, here 442)
// Iterates 4 pointer-table slots at self+0x90; per element calls helpers and releases refcount.
void ProcessLists::MoveActorsToReference(TESObjectREFR* target /* src: GUESS (low) */, char preferAlt /* src: GUESS (low) */, TESObjectREFR* altTarget /* src: GUESS (low) */) {
    SKD_FN(140781980);
    if (target) {
        char preferAltCopy = preferAlt;  // src: GUESS (low)
        char** slot = (char**)&this->allProcesses[0];  // src: GUESS (medium)
        s64 remaining = 4;  // src: GUESS (medium)
        s64 remainingNext = 4;  // src: GUESS (medium)
        do {
            Struct_140781980_table* table = (Struct_140781980_table*)*slot;  // src: GUESS (medium)
            if (table) {
                unsigned i = 0;  // src: GUESS (medium)
                if (table->count) {
                    do {
                        char* handleBase = (char*)table->handleBase;  // src: GUESS (medium)
                        Actor* refPtr = 0;  // src: GUESS (medium)
                        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)handleBase + i, (char**)&refPtr);
                        {
                            Actor* ref = refPtr;  // src: GUESS (medium)
                            Rel g{((char*)ref)};  // src: GUESS (medium) (RAII guard that releases the ref on scope exit)
                            if (ref) {
                                unsigned char skip = ref->IsDead(1);  // src: GUESS (low)
                                if (!skip) {
                                    if (ref->IsFollowing(g_pPlayer) || Actor_ShouldEscortPlayerToRef(ref, target)) {
                                        ref->EndInterruptPackage(0);
                                        int wasInterrupted = Actor_GetCurrentProcessType(ref);  // src: GUESS (low)
                                        TESObjectREFR* obj = target;  // src: GUESS (low)
                                        if (preferAltCopy && (((char*)ref)[0x206] & 1) && altTarget)
                                            obj = altTarget;
                                        Actor_WarpActorAndFollowers_846b0(ref, obj, 0, 0, 1);
                                        int isInterrupted = Actor_GetCurrentProcessType(ref);  // src: GUESS (low)
                                        if (!wasInterrupted && !isInterrupted)
                                            ref->MoveToSafePoint(0);
                                    } else if (Actor_IsEscortingPlayer(ref)) {
                                        Actor_ClearPath(ref);
                                    }
                                }
                            }
                        }
                        i++;
                    } while (i < table->count);
                    remaining = remainingNext;
                }
            }
            ++slot;
            remainingNext = --remaining;
        } while (remaining);
    }
}

// sub_140781c50  name: ProcessLists::AddtoGlobalCrimeList  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ProcessLists::AddtoGlobalCrimeList: puts a crime against the player's factions into the list of its kind; the alarm functions report their crime with it)
// sub_140781c50 -- register obj in the per-kind (obj+4 < 7) singly linked list head at self+0xb0+kind*8.
void ProcessLists::AddtoGlobalCrimeList(char* obj /* src: GUESS (medium) */) {
    SKD_FN(140781c50);
    if (obj == 0) return;
    // Only objects whose tag matches the global DAT_143230774 are tracked.
    if (((Struct_140781c50_obj*)obj)->targetHandle != hPlayer) return;
    unsigned kind = ((Struct_140781c50_obj*)obj)->crimeType;  // src: GUESS (medium)
    if (kind > 6) return;
    char** listHead = ((char***)(&this->globalCrimes[0]))[(long long)(int)kind];  // src: GUESS (medium)
    char** node = listHead;  // src: GUESS (medium)
    if (listHead == 0) {
        // Lazily create the list head node when this kind has no list yet.
        node = MemoryManager_Allocate_0b9f0(0x10);
        if (node != 0) {
            node[0] = 0;
            node[1] = 0;
            listHead = node;
        } else {
            listHead = 0;
        }
    }
    // Skip insertion if obj is already in the list.
    for (node = listHead; node != 0; node = (char**)node[1]) {
        if (node[0] == obj) goto store;
    }
    if (listHead[0] != 0) {
        Struct_140781c50_newNode* newNode = (Struct_140781c50_newNode*)MMAlloc17(0x10);  // src: GUESS (medium)
        if (newNode != 0) {
            newNode->item = listHead[0];
            newNode->next = 0;
        }
        newNode->next = listHead[1];
        listHead[1] = (char*)newNode;
    }
    listHead[0] = obj;
store:
    ((char***)(&this->globalCrimes[0]))[(long long)*(int*)&((Struct_140781c50_obj*)obj)->crimeType] = listHead;
}

// sub_140783130  name: ProcessLists::UpdateHighActors  // src: COMMUNITY (CrashLogger; the code agrees: loops highActorHandles queueing or running actor updates)
// sub_140783130: queues or updates actor state entries across handle array
void ProcessLists::UpdateHighActors_83130(float value /* src: GUESS (low) */, bool force /* src: GUESS (low) */, Opaque_140783130_queue* queue /* src: GUESS (medium) */) {
    SKD_FN(140783130);
    TagScope_140783130 tag(0x70);
    BGSAIOperationsMeter_NewFrame(BGSAIOperationsMeter_pInstance);
    if (*(unsigned char*)&this->runSchedules) {
        sub_1406f0090();
        this->numberHighActors = 0;
        unsigned int flagCopy /* src: GUESS (low) */ = g_ProcessLists_UpdateHandleArrayState_BSTArrayBase;
        if (g_ProcessLists_UpdateHandleArrayState_pRec12) {
            flagCopy = 0;
        }
        g_ProcessLists_UpdateHandleArrayState_BSTArrayBase = flagCopy;
        if (queue) {
            ActorRelativeToPlayer_uiCount[1 - ActorRelativeToPlayer_uiFront] = 0;
            unsigned int index /* src: GUESS (medium) */ = 0;
            if (this->highActorHandles.size > 0) {
                do {
                    unsigned int handle = ((unsigned int*)this->highActorHandles.data)[index];
                    char* refObj /* src: GUESS (medium) */ = nullptr;
                    RefGuard_140783130 ref /* src: GUESS (medium) */;
                    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &refObj);
                    char* validRef /* src: GUESS (medium) */ = refObj;
                    ref.p = refObj;
                    if (validRef) {
                        unsigned int slot /* src: GUESS (medium) */;
                        {
                            // Allocation runs under the scoped allocator functor.
                            ArrayAllocFunctor alloc(&g_ProcessLists_UpdateHandleArrayState_pRec12);
                            slot = BSTArrayBase_AddUninitialized(&g_ProcessLists_UpdateHandleArrayState_BSTArrayBase, (IAllocatorFunctor*)&alloc.base, g_ProcessLists_UpdateHandleArrayState_int, 0xC);
                        }
                        size_t entryOffset /* src: GUESS (low) */ = 3ULL * slot;
                        char* entries /* src: GUESS (low) */ = g_ProcessLists_UpdateHandleArrayState_pRec12;
                        ((Struct_140783130_entries*)(&((unsigned int*)entries)[entryOffset]))->actorHandle = handle;
                        ((Struct_140783130_entries*)(&((unsigned int*)entries)[entryOffset]))->deltaTime = value;
                        ((Struct_140783130_entries*)(&((unsigned int*)entries)[entryOffset]))->isForced = force;
                        BSJobs_JobList_AddJob((char**)queue, (void*)&sub_1407894d0, (void*)(uintptr_t)slot);
                    }
                    ++index;
                } while (index < this->highActorHandles.size);
            }
        }
    } else if (!force) {
        unsigned int i = 0;
        if (this->highActorHandles.size > 0) {
            do {
                char* handles /* src: GUESS (medium) */ = (char*)this->highActorHandles.data;
                char* refObj /* src: GUESS (medium) */ = nullptr;
                RefGuard_140783130 ref /* src: GUESS (medium) */;
                BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&((unsigned int*)handles)[i], &refObj);
                char* validRef /* src: GUESS (medium) */ = refObj;
                ref.p = refObj;
                if (validRef) {
                    // Virtual slot 0x570 is called with 0.0f on resolved refs.
                    ((Actor*)validRef)->UpdateNoAI(0.0f);
                }
                ++i;
            } while (i < this->highActorHandles.size);
        }
    }
}

// sub_140783a30  name: ProcessLists::RunActorMagicUpdates  // src: LE_MAP (?RunActorMagicUpdates@ProcessLists@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 5.5)
// sub_140783a30: iterate handle array at obj+0x30 (count obj+0x40), resolve each via sub_1402676c0, notify and release refs.
void ProcessLists::RunActorMagicUpdates() {
    SKD_FN(140783a30);
    for (unsigned idx = 0; idx < this->highActorHandles.size; ++idx) {  // src: GUESS (high) (loop index over handle count)
        uint32_t* base = (uint32_t*)this->highActorHandles.data;  // src: COMMONLIB (BSTArray<ActorHandle> data, re-read each pass)
        Actor* ref = nullptr;  // src: GUESS (medium) (resolved actor from the handle)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(ARRAY_ELEMENT(unsigned, base, idx), (char**)&ref);
        RefGuard_140783a30 guard{(char*)ref};  // src: GUESS (medium) (releases the reference when the iteration ends)
        if (ref)
            ref->UpdateMagic(0.0f, nullptr, nullptr);
    }
}

// sub_140784960  name: ProcessLists::RemoveReferenceMuzzleFlash  // src: FO4_PDB (order: between 1407844b0 and 140784ad0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 418, here 351)
// Walks the list at this+0x148 (head at +0x150), unlinks entries whose key (+0x38) matches, and frees them.
long long ProcessLists::RemoveReferenceMuzzleFlash(TESObjectREFR* srcArg /* src: GUESS (medium) */) {
    SKD_FN(140784960);
    long long result = (long long)srcArg;
    Struct_140784960_head* head = (Struct_140784960_head*)&this->referenceMuzzleFlashList;  // src: GUESS (medium)
    if (this->referenceMuzzleFlashListNext || head->muzzleFlash) {
        Struct_140784960_head* cur = head;  // src: GUESS (medium)
        char first = 1;  // src: GUESS (low)
        unsigned key;  // src: GUESS (medium)
        // key = handle of srcArg (TESObjectREFR::GetHandle), matched against node+0x38
        result = (long long)srcArg->GetHandle(&key);
        do {
            Struct_140784960_node* node = (Struct_140784960_node*)cur->muzzleFlash;  // src: GUESS (medium)
            if (!first) cur = (Struct_140784960_head*)cur->next;
            if (!node || (result = node->refHandle, (unsigned)result != key)) {
                if (first) {
                    cur = (Struct_140784960_head*)cur->next;
                    first = 0;
                }
                continue;
            }
            Struct_140784960_head* tail = (Struct_140784960_head*)this->referenceMuzzleFlashListNext;  // src: GUESS (medium)
            if (tail || head->muzzleFlash) {
                Struct_140784960_head* walker = head;  // src: GUESS (medium)
                Struct_140784960_head* prev = head;  // src: GUESS (medium)
                while (walker->muzzleFlash != (long long)node) {
                    prev = walker;
                    walker = (Struct_140784960_head*)walker->next;
                    if (!walker) goto LABEL_20;
                }
                if (walker != head) {
                    // unlink a non-head node
                    prev->next = walker->next;
                    walker->next = 0;
                    ClearLinkedList_8c200(walker, 0, 0);
                    ReleaseNode(walker, 0x10);
                    goto LABEL_20;
                }
                if (tail) {
                    // unlink the head node
                    *(long long*)&this->referenceMuzzleFlashListNext = tail->next;
                    head->muzzleFlash = tail->muzzleFlash;
                    tail->next = 0;
                    ClearLinkedList_8c200(tail, 0, 0);
                    ReleaseNode(tail, 0x10);
                    goto LABEL_20;
                }
                head->muzzleFlash = 0;
            }
        LABEL_20:
            // matched node: release its payload, then free the node itself
            MuzzleFlash_Reset((char*)node);
            result = ReleaseNode(node, 0x40);
        } while (cur);
    }
    return result;
}

// sub_140784cc0  name: Actor::RemoveStateEntriesForOwner  // src: GUESS (confidence: medium) (locks self+0x100, scans array at self+0xe8 for children whose owner +0x88 matches, removes them and )
// sub_140784cc0 -- under the lock at a1+0x100, finds every child in the array at a1+0xe8 whose vtable slot 0x160 returns 4
// and whose owner (+0x88) is a2: flags its +0x30 object (+0xf4 |= 1), clears +0x18, removes it from the array and hands it
// to the global manager (sub_14064e290) while holding a temporary ref.
void ProcessLists::RemoveStateEntriesForOwner(char* owner /* src: GUESS (medium) */) {
    SKD_FN(140784cc0);
    LockGuard_140784cc0 g((char*)&this->globalEffectsLock);
    if (owner && this->globalTempEffects.size) {
        Struct_140781980_table* children = (Struct_140781980_table*)&this->globalTempEffects;  // src: GUESS (medium)
        char** cursor = 0;  // src: GUESS (medium)
        if (children->count) cursor = (char**)children->handleBase;
        while (1) {
            unsigned count = children->count;  // src: GUESS (medium)
            char** end = count ? (char**)children->handleBase + count : 0;  // src: GUESS (medium)
            if (end == cursor) break;
            Struct_140784cc0_child* child = (Struct_140784cc0_child*)*cursor;  // src: GUESS (medium)
            if ((*(unsigned (**)(char*))(*(char**)child + 0x160))((char*)child) == 4 && child && child->owner == owner) {
                Struct_140784cc0_obj30* obj30 = (Struct_140784cc0_obj30*)child->effectData;  // src: GUESS (medium)
                if (obj30) obj30->flags |= 1u;
                child->unk18 = 0;
                Ref r(((char*)child));  // src: GUESS (medium)
                unsigned index = ((char*)cursor - (char*)children->handleBase) >> 3;  // src: GUESS (medium)
                BSTArray_RemoveRange_03b80(children, index, 1);
                if (children->count)
                    cursor = (char**)children->handleBase + index;
                else
                    cursor = 0;
                g_pGarbageCollector->QueueDeferredRelease((long long*)&child);
            } else {
                ++cursor;
            }
        }
    }
}

// sub_140784e70  name: UpdateWithRecursiveLocks  // src: GUESS (confidence: low) (two thread-owned recursive lock pairs wrap a float-taking call; the caller is Main::Update, so this )
// sub_140784e70: two thread-owned recursive lock sections around sub_14078a070, setting DAT_143211920 in the second.
unsigned ProcessLists::sub_140784e70(float amount /* src: GUESS (low) */) {
    SKD_FN(140784e70);
    float amountCopy = amount;  // src: GUESS (low) passed by address to sub_14078a070
    unsigned threadId = GetCurrentThreadId();  // src: GUESS (medium) owner tid for first lock
    _mm_lfence();
    if (this->globalEffectsLock.owningThread == threadId) {
        _InterlockedIncrement((volatile long*)&this->globalEffectsLock.lockCount);
    } else {
        long prev = _InterlockedCompareExchange((volatile long*)&this->globalEffectsLock.lockCount, 1, 0);  // src: GUESS (medium) previous count
        if (prev)
            return prev;
        this->globalEffectsLock.owningThread = threadId;
        _mm_sfence();
    }
    UpdateTempEffectArray(&this->globalTempEffects, &amountCopy);
    _mm_lfence();
    if (this->globalEffectsLock.owningThread == GetCurrentThreadId()) {
        if ((long)this->globalEffectsLock.lockCount == 1) {
            this->globalEffectsLock.owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&this->globalEffectsLock.lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&this->globalEffectsLock.lockCount);
        }
    }
    unsigned ownerTid = GetCurrentThreadId();  // src: GUESS (medium) owner tid for second lock
    _mm_lfence();
    unsigned lockResult;  // src: GUESS (low) previous count of second lock, also the return value
    if (this->magicEffectsLock.owningThread == ownerTid) {
        _InterlockedIncrement((volatile long*)&this->magicEffectsLock.lockCount);
    } else {
        lockResult = _InterlockedCompareExchange((volatile long*)&this->magicEffectsLock.lockCount, 1, 0);
        if (lockResult)
            return lockResult;  // src: GUESS (low)
        this->magicEffectsLock.owningThread = ownerTid;
        _mm_sfence();
    }
    g_UpdateWithRecursiveLocks_flag = 1;
    UpdateTempEffectArray(&this->magicEffects, &amountCopy);
    _mm_lfence();
    lockResult = GetCurrentThreadId();
    if (this->magicEffectsLock.owningThread == lockResult) {
        if ((long)this->magicEffectsLock.lockCount == 1) {
            this->magicEffectsLock.owningThread = 0;
            _mm_mfence();
            lockResult = _InterlockedCompareExchange((volatile long*)&this->magicEffectsLock.lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&this->magicEffectsLock.lockCount);
        }
    }
    g_UpdateWithRecursiveLocks_flag = 0;
    return lockResult;  // src: GUESS (low)
}

// sub_140785310  name: ProcessLists::FinishShaderEffect  // src: FO4_PDB (ProcessLists::FinishShaderEffect, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.97; callees same 1, other 0)
int ProcessLists::NotifyEntriesRemoved(TESObjectREFR* key /* src: GUESS (low) */, TESEffectShader* owner /* src: GUESS (low) */) {
    SKD_FN(140785310);
    Struct_140785310_lock* lock = (Struct_140785310_lock*)&this->magicEffectsLock;  // src: GUESS (high)
    unsigned long long value;  // src: GUESS (low)
    unsigned entryIndex;  // src: GUESS (medium)
    unsigned outValue;  // src: GUESS (medium)
    unsigned entryKey;  // src: GUESS (low)
    char* entries;  // src: GUESS (medium)
    Struct_140785310_entry* entry;  // src: GUESS (medium)

    // Take the recursive lock before touching the entry array.
    BSRecursiveLock_Lock((unsigned*)lock, 0);
    for (entryIndex = 0; entryIndex < this->magicEffects.size; ++entryIndex) {
        entries = (char*)this->magicEffects.data;
        value = entryIndex;
        entry = (Struct_140785310_entry*)*ARRAY_ELEMENT(char*, entries, entryIndex);
        if (entry) {
            value = (unsigned long long)((NiObject*)(*ARRAY_ELEMENT(void*, entries, entryIndex)))->GetRTTI();  // class: GUESS (confidence: medium) (read, not recorded)
            if (value) {
                while (value != (unsigned long long)ShaderReferenceEffect_ms_RTTI) {
                    value = ((Struct_140785310_value*)value)->baseRtti;
                    if (!value)
                        goto LABEL_10;
                }
                entryKey = entry->entryKey;
                unsigned* found = key->GetHandle(&outValue);  // src: GUESS (medium)
                value = (unsigned long long)found;
                if (entryKey == *found && entry->effectShader == (void*)owner)
                    entry->isFinished = 1;
            }
        }
    LABEL_10:;
    }
    // Release the recursive lock: drop the count, or clear the owner when it reaches zero.
    if (lock) {
        _mm_lfence();
        value = GetCurrentThreadId();
        if (lock->owningThread == (unsigned)value) {
            if (lock->lockCount == 1) {
                lock->owningThread = 0;
                _mm_mfence();
                value = _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock->lockCount);
            }
        }
    }
    return value;
}

// sub_140785420  name: ProcessLists::FinishModelEffect  // src: GUESS (confidence: high) (Marks finished all ModelReferenceEffects of a target with the given art object, next to FinishShaderEffect)
// Walks the 0x108 callback array, marks matching entries, then releases the spin lock at this+0x120 if owned by the current thread.
int ProcessLists::FinishModelEffect(TESObjectREFR* ref /* src: GUESS (low) (passed to TESObjectREFR::GetHandle) */, BGSArtObject* form /* src: GUESS (low) (compared against entry+0xb8) */) {
    SKD_FN(140785420);
    Struct_140785420_lock* lock = (Struct_140785420_lock*)&this->magicEffectsLock;  // src: GUESS (medium) (lock at this+0x120)
    int result;  // src: GUESS (medium) (return value: thread id or lock state)
    unsigned key;  // src: GUESS (low) (compared against a value from sub_1402f60c0)
    unsigned tmp;  // src: GUESS (low) (out buffer passed to sub_1402f60c0)
    BSRecursiveLock_Lock((unsigned*)lock, 0);
    for (unsigned i = 0; i < this->magicEffects.size; ++i) {  // src: GUESS (medium) (loop index over callback array)
        char* callbacks = (char*)this->magicEffects.data;  // src: GUESS (medium) (callback array base)
        Struct_140785420_entry* entry = (Struct_140785420_entry*)((char**)callbacks)[(size_t)i];  // src: GUESS (medium) (callback entry)
        if (entry) {
            Struct_140785420_node* node = (Struct_140785420_node*)((NiObject*)entry)->GetRTTI();  // src: GUESS (low) (list head from vfunc slot 2)
            if (node) {
                while ((char*)node != ModelReferenceEffect_ms_RTTI) {
                    node = (Struct_140785420_node*)node->next;
                    if (!node)
                        goto LABEL_10;
                }
                key = entry->targetHandle;
                unsigned* ptr = ref->GetHandle(&tmp);  // src: GUESS (low) (lookup result pointer)
                if (key == *ptr && entry->artObject == (char*)form)
                    *((char*)((Struct_140785420_entry_2*)entry)->isFinished) = 1;
            }
        }
    LABEL_10:;
    }
    if (lock) {
        _mm_lfence();
        result = GetCurrentThreadId();
        if (lock->owningThread == (unsigned)result) {
            if ((long)lock->lockCount == 1) {
                lock->owningThread = 0;
                _mm_mfence();
                result = _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock->lockCount);
            }
        }
    }
    return result;
}

// sub_140785670  name: ProcessLists::DetachTempEffects  // src: FO4_PDB (?DetachTempEffects@ProcessLists@@QEAAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 6.8)
int ProcessLists::DetachTempEffects() {
    SKD_FN(140785670);
    ProcessLists* recLock = (ProcessLists*)&this->globalEffectsLock;  // src: GUESS (low) first recursive lock at +0x100
    BSRecursiveLock_Lock((unsigned*)&this->globalEffectsLock, 0);
    HolderRelease((char*)&this->globalTempEffects.size, (char*)&this->globalTempEffects.data);

    char* lock = (char*)&this->magicEffectsLock;  // src: GUESS (low) second recursive lock at +0x120
    BSRecursiveLock_Lock((unsigned*)lock, 0);
    if (lock != (char*)recLock) {
        RecRelease((char*)recLock);
        recLock = (ProcessLists*)lock;
    } else {
        RecRelease(lock);
    }

    HolderRelease((char*)&this->magicEffects.size, (char*)&this->magicEffects.data);

    bool ok = TaskQueueInterface_ShouldUseTaskQueue();  // src: GUESS (medium) ShouldUseTaskQueue result
    int result = 0;  // src: GUESS (low) return value
    if (ok)
        result = sub_140669220(TaskQueueInterface_pInstance, true);
    else
        BGSDecalManager_RemoveAllDecals((char*)BGSDecalManager_pInstance, true);

    if (recLock) {
        _mm_lfence();
        result = GetCurrentThreadId();
        if (*(unsigned*)recLock == (unsigned)result) {
            if (*(volatile long*)&recLock->statdetect == 1) {
                *(unsigned*)recLock = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&recLock->statdetect, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&recLock->statdetect);
            }
        }
    }
    return result;
}

// sub_140785b30  name: ProcessLists::AreHostileActorsNear  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140785b30: checks nearby actor/reference handles for distance and detection/LOS against player
unsigned char ProcessLists::AreHostileActorsNear(Opaque_140785b30_outList* outList /* src: GUESS (low) */) {
    SKD_FN(140785b30);
    float baseDist = g_pPlayer->GetInterior() ? fHostileActorInteriorDistance : fHostileActorExteriorDistance;  // src: GUESS (medium)
    float maxDistSq = baseDist * baseDist;  // src: GUESS (medium)
    float altDistSq = fHostileFlyingActorExteriorDistance * fHostileFlyingActorExteriorDistance;  // src: GUESS (medium)

    uint8_t found = 0;  // src: GUESS (medium)
    uint32_t count = this->highActorHandles.size;  // src: GUESS (medium)
    for (uint32_t i = 0; i < count; ++i) {  // src: GUESS (medium)
        uint32_t* handles = (uint32_t*)this->highActorHandles.data;  // src: GUESS (medium)
        RefPtr ref;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handles[i], &ref.p);

        Actor* obj = (Actor*)ref.p;  // src: GUESS (medium)
        if (obj && (char*)obj != (char*)g_pPlayer &&
            !((bool (*)(void*, void*))(*(Actor_vtbl**)obj)->IsDead)(obj, nullptr) &&
            ((obj->formFlags >> 11) & 1) == 0) {
            uint32_t commandingId;  // src: GUESS (low)
            uint32_t* commandingPtr = obj->currentProcess->GetCommandingActor(&commandingId);  // src: GUESS (low)
            RefPtr ref2;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(commandingPtr, &ref2.p);

            AIProcess* extra = obj->currentProcess;  // src: GUESS (medium)
            if (extra) {
                uint32_t parentId;  // src: GUESS (low)
                uint32_t* parentPtr = extra->GetCommandingActor(&parentId);  // src: GUESS (low)
                RefPtr ref3;
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(parentPtr, &ref3.p);
                ref.Assign(ref3);
            }

            obj = (Actor*)ref.p;
            float distSq = g_pPlayer->GetDistanceSqFromReference(obj, false, false);  // src: GUESS (medium)
            bool inRange = (distSq <= maxDistSq);  // src: GUESS (medium)
            if (!inRange) {
                uint32_t flags = obj->actorState1.lifeState & 0x1C0000;  // src: GUESS (low)
                if (flags != 0 && flags != 0x140000 && distSq <= altDistSq) {
                    inRange = true;
                }
            }

            if (inRange) {
                if (obj->IsInCombatWithActor(g_pPlayer) ||
                    obj->IsHostileToActorWithThreshold(g_pPlayer, 0xFF)) {
                    found = 1;
                    if (outList) {
                        uint32_t* curHandles = (uint32_t*)this->highActorHandles.data;  // src: GUESS (medium)
                        BSTArray_PushUnsigned((char*)outList, &curHandles[i]);
                    }
                }
            }
        }
    }
    return found;
}

// sub_140786350  name: ProcessLists::RequestHighestDetectionLevelAgainstActor  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140786350 -- over the actor handles in self+0x30 (count +0x40): for every live, loaded, non-disabled
// actor that is in high process (+0xf8) and (for the player-placeholder target) not excluded by its
// combat/follower flags, look up its detection entry for `target` (sub_1406a2300, level 3); count the entries
// flagged at +0x15 into *count and return the highest detection level (+0x10), or -1000 if none.
// EH unwind map: smart-pointer dtors sub_14018eb20 / sub_14018e990.
int ProcessLists::RequestHighestDetectionLevelAgainstActor(TESObjectREFR* target /* src: GUESS (medium) */, int* count /* src: GUESS (high) */) {
    SKD_FN(140786350);
    *count = 0;
    int best = -1000;  // highest detection level seen so far; -1000 means none
    for (unsigned idx = 0; idx < this->highActorHandles.size; ++idx) {  // src: GUESS (medium)
        unsigned* handles = (unsigned*)this->highActorHandles.data;  // src: GUESS (medium)
        RefPtr_140786350<0> actorRef;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handles[idx], &actorRef.p);
        Actor* actor = (Actor*)(actorRef.p);  // src: GUESS (medium)
        if (actor && !actor->IsDead(0)) {
            unsigned boolBits = actor->boolBits;  // src: GUESS (medium)
            if (!bit(boolBits, 9) && !bit(actor->formFlags, 21) && bit(boolBits, 1) && actor->currentProcess) {
                bool skip = false;  // src: GUESS (medium)
                if (((char*)target) == TESObjectREFR_pPlayerRefr) {
                    unsigned flags2 = actor->boolFlags;  // src: GUESS (low)
                    char tmpBuf[8];  // src: GUESS (low)
                    if (bit(flags2, 26) || bit(boolBits, 26) || (bit(flags2, 16) && *Actor_GetCommandingActor(actor, tmpBuf) == (hPlayer)))
                        skip = true;
                }
                if (!skip) {
                    DetectionState* detection = actor->RequestDetectionState((Actor*)target, 3);  // src: GUESS (medium)
                    if (detection) {
                        int level = detection->level;  // src: GUESS (medium)
                        if (detection->has360LOS) ++*count;
                        if (level > best) best = level;
                    }
                }
            }
        }
    }
    return best;
}

// sub_140786610  name: ProcessLists::ClearCachedFactionFightReactions  // src: COMMONLIB (CommonLibSSE-po3)
// Iterates a1's handle array (count at +0x40, data at +0x30), resolves each handle, releases the refs, then tail-calls sub_14069cf00 on the global.
void ProcessLists::ClearCachedFactionFightReactions() {
    SKD_FN(140786610);
    unsigned idx = 0;  // src: GUESS (medium) loop index over highActorHandles
    for (; idx < this->highActorHandles.size; ++idx) {
        Actor* resolvedRef = 0;  // src: GUESS (medium) out-param of BSPointerHandle::get
        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)this->highActorHandles.data + idx, (char**)&resolvedRef);
        RefHold hold;  // src: GUESS (medium) scope guard that releases the ref
        hold.p = (char*)resolvedRef;
        if (resolvedRef)
            resolvedRef->ClearCachedFactionFightReaction(0, 0, 0);
    }
    g_pPlayer->ClearCachedFactionFightReaction(0, 0, 0);
}

// sub_1402841d0  name: TESObjectDOOR::PlayerPullFollower  // src: FO4_PDB (order: between 140283f00 and 1402848f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 445, here 406)
// sub_1402841d0: TLS-tagged iteration over a refcounted object array, resetting per-object float field; returns previous TLS tag word.
// static
unsigned ProcessLists::StopAllActorsCombatAndMovement() {
    SKD_FN(1402841d0);
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (high) thread-local storage base
    TagScope_1402841d0 tag((char*)tlsBase);  // src: GUESS (medium) RAII tag restore
    // one BSTArray (retail rsp+0x28): {data, cap} with the size at +0x10
    struct {
        void* h[2];
        unsigned n;
    } arrObj;  // src: GUESS (medium) BSTArray backing object
    void*(&handles)[2] = arrObj.h;  // src: GUESS (medium) BSTArray storage pair
    unsigned& count = arrObj.n;  // src: GUESS (medium) BSTArray size field
    TESObjectREFR* handleOut;  // src: GUESS (medium) out-param for GetSmartPointer
    BSTArrayHeapAllocator_ctor((char*)handles);
    BSTArrayBase_ctor((char*)&count);
    ProcessLists_BuildFollowerListRecursive(ProcessLists_pInstance, g_pPlayer, handles);
    char* data = (char*)handles[0];  // src: GUESS (medium) array data base
    unsigned* cursor = (unsigned*)handles[0];  // src: GUESS (medium) iteration cursor
    unsigned n = count;  // src: GUESS (medium) current element count
    if (!count)
        cursor = nullptr;
    float timeBase = kFloat_1_copy10;  // src: GUESS (low) time value passed to StopMoving and AI timer
    for (;;) {
        Opaque_1402841d0_end* end = (Opaque_1402841d0_end*)(n ? data + 4 * (size_t)n : nullptr);  // src: GUESS (medium) array end
        if ((unsigned*)end == cursor)
            break;
        handleOut = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(cursor, (char**)&handleOut);
        Actor* actor = (Actor*)handleOut;  // src: GUESS (medium) smart pointer target
        if (actor) {
            if (actor->IsInCombat())
                actor->StopCombat();
            Opaque_1402841d0_stopArg3* stopArg3;  // src: GUESS (low) uninitialised StopMoving argument
            Opaque_1402841d0_stopArg4* stopArg4;  // src: GUESS (low) uninitialised StopMoving argument
            actor->StopMoving(timeBase, (Opaque_1406a6050_arg3*)stopArg3, (Opaque_1406a6050_arg4*)stopArg4);  // StopMoving
            AIProcess* process = actor->currentProcess;  // src: GUESS (medium) AIProcess pointer
            if (process)
                process->hourLastProcessed = Calendar_GetHour(Calendar_pInstance) - timeBase;
        }
        if (actor) {
            long prevRefCount = _InterlockedExchangeAdd((volatile long*)&actor->_refCount, -1);  // src: GUESS (high) refcount value before decrement
            if ((((unsigned)prevRefCount - 1) & 0x3ff) == 0)
                static_cast<BSHandleRefObject&>(*actor).DeleteThis();
        }
        ++cursor;
        n = count;
        data = (char*)handles[0];
    }
    if (data) {
        BSTArrayHeapAllocator_Deallocate(handles);
        count = 0;
    }
    ((void (*)(void* self))BSTArrayBase_dtor_e0ca0)(&count);
    BSTArrayHeapAllocator_dtor(handles);
    return tag.old;
}

// sub_14077c1e0  name: ProcessLists::UpdateLowListHelp  // src: FO4_PDB (matched by hand, confidence: medium: body, callers; ProcessLists::UpdateLowListHelp: the three jobs "Update low list helper" jump to it; takes the next part of the low list as long as there is one)
int ProcessLists::UpdateLowListHelp(char flag /* src: GUESS (low) */) {
    SKD_FN(14077c1e0);
    Struct_14077be80* self /* src: GUESS (medium) */ = (Struct_14077be80*)this;
    int limit;  // src: GUESS (low)
    // Gate: actor byte at 0x1e4 set, and both global busy flags clear.
    if (self->unk1E4 && !Main_iSceneIsComplex && !LowListIndex_bTimeout) {
        limit = (int)g_ProcessLists_UpdateNonHighActors_int;
        if (BSTWrappingIndex_unsigned_int_LowListIndex_Wrapper < (unsigned int)limit) {
            {
                CounterGuard g;
                WaitForSingleObjectEx(LowListIndex_StartEvent, 0xFFFFFFFF, 0);
                ProcessLists_DoUpdateLowList(self, flag);
            }
            return SetEvent(LowListIndex_EndEvent);
        }
    }
    return limit;  // src: GUESS (low)
}

// sub_140782870  name: ProcessLists::GetCrimeIndex  // src: FO4_PDB (order: between 1407820d0 and 140782900; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 64, here 64)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140782870: finds the 16-bit index of an item in a BSSimpleList slot at +0xB0
uint16_t ProcessLists::GetCrimeIndex(int listSlot /* src: GUESS (high) */, void* crimeItem /* src: GUESS (high) */) {
    SKD_FN(140782870);
    int64_t lists = (int64_t)this;
    uint16_t idx = 0;
    ListNode* node = *(ListNode**)(lists + 8LL * listSlot + 0xB0);
    while (node) {
        ListNode* next = node->next;
        if (!next && !node->item)
            break;
        if (crimeItem == node->item)
            return idx;
        ++idx;
        node = next;
    }
    return 0;
}

// sub_1407828c0  name: ProcessLists::GetCrimeByIndex  // src: FO4_PDB (order: between 1407820d0 and 140782900; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 58, here 58)
// Linked list bucket lookup by 16-bit index at offset +0xB0
Struct_14074cec0* ProcessLists::GetCrimeByIndex(int bucket, uint16_t index) {
    SKD_FN(1407828c0);
    char* self = (char*)this;
    uint16_t count = 0;
    ListNode* node = *(ListNode**)(self + (int64_t)bucket * 8 + 0xB0);
    while (node) {
        ListNode* next = node->next;
        if (!next && !node->item)
            break;
        if (count == index)
            return (Struct_14074cec0*)node->item;
        ++count;
        node = next;
    }
    return nullptr;
}

// sub_1407836e0  name: ProcessLists::NotifyHandleListeners  // src: GUESS (confidence: low) (gathers two smart-pointer arrays from a hash map at self+0x30, then dispatches each entry's handle t)
// sub_1407836e0: iterates over two BSScrapArrays of smart pointers populated from a hash map and invokes callbacks on their handles.
void ProcessLists::NotifyHandleListeners(void* dispatcher__p) {
    SKD_FN(1407836e0);
    Opaque_1407836e0_dispatcher* dispatcher /* src: GUESS (low) */ = (Opaque_1407836e0_dispatcher*)dispatcher__p;
    if ((uint8_t)this->runAnimations == 0) return;
    uint32_t count1 = this->highActorHandles.size;  // src: GUESS (medium)
    if (count1 == 0) return;

    SmartPtrArray arr1(count1);  // src: GUESS (medium)
    uint32_t count2 = this->highActorHandles.size;  // src: GUESS (medium)
    SmartPtrArray arr2(count2);  // src: GUESS (medium)

    void* pair[2];  // src: GUESS (medium)
    pair[0] = &arr1;
    pair[1] = &arr2;
    sub_14078a2d0(&this->highActorHandles, pair);

    // Each array holds smart pointers; resolve each entry's handle and dispatch it.
    if (arr1.base.size) {
        char** cur = arr1.alloc.data;  // src: GUESS (medium)
        char** end = cur + arr1.base.size;  // src: GUESS (medium)
        if (cur != end) {
            do {
                SmartPtr sp(*cur);  // src: GUESS (medium)
                unsigned int handle;  // src: GUESS (medium)
                if (!sp.p || (((TESObjectREFR*)sp.p)->_refCount & 0x3FF) != 0) {
                    BSPointerHandleManager_GetHandle(&handle, (TESObjectREFR*)sp.p);
                } else {
                    handle = BSUntypedPointerHandle_16_10_hNull;
                }
                ((void (*)(char**, void*, uintptr_t, uintptr_t))BSJobs_JobList_AddJob)((char**)dispatcher, (void*)UpdateActorFromHandle, handle, 0);
                ++cur;
            } while (cur != end);
        }
    }

    if (arr2.base.size) {
        char** cur = arr2.alloc.data;  // src: GUESS (medium)
        char** end = cur + arr2.base.size;  // src: GUESS (medium)
        if (cur != end) {
            do {
                SmartPtr sp(*cur);  // src: GUESS (medium)
                unsigned int handle;  // src: GUESS (medium)
                if (!sp.p || (((Struct_1407836e0_p*)sp.p)->refCount & 0x3FF) != 0) {
                    BSPointerHandleManager_GetHandle(&handle, (TESObjectREFR*)sp.p);
                } else {
                    handle = BSUntypedPointerHandle_16_10_hNull;
                }
                ((void (*)(char**, void*, uintptr_t, uintptr_t))BSJobs_JobList_AddJob)((char**)dispatcher, (void*)ReleaseRefByHandle, handle, 0);
                ++cur;
            } while (cur != end);
        }
    }
}

// sub_140783f40  name: ProcessLists::NotifyReferenceSetChanged  // src: GUESS (confidence: low) (collects two ref arrays from actor+0x30, sends each object's id to a sink with begin/end markers)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140783f40: fill two scrap arrays of ref-counted object pointers via sub_14078a420, then feed each
// object's id (or the default id when the object is about to die) to sub_140ebb070, with a pair of
// sub_140ebb120 calls in between; finally release and free both arrays.
void ProcessLists::NotifyReferenceSetChanged(void* sink /* src: GUESS (low) */) {
    SKD_FN(140783f40);
    Frame A;  // src: GUESS (medium)
    A.a0 = 0;
    A.data = 0;
    A.size = 0;
    A.pad = 0;
    ((char* (*)(void* a))BSTArrayBase_ctor)(A.base);
    Functor firstCollector = {vtbl_1417efb40, &A};  // src: GUESS (medium)
    ((char (*)(void* base, void* functor, unsigned int n, unsigned int elemSize))BSTArrayBase_InitialReserve)(A.base, &firstCollector, this->highActorHandles.size, 8);

    Frame B;  // src: GUESS (medium)
    B.a0 = 0;
    B.data = 0;
    B.size = 0;
    B.pad = 0;
    ((char* (*)(void* a))BSTArrayBase_ctor)(B.base);
    Functor secondCollector = {vtbl_1417efb40, &B};  // src: GUESS (medium)
    ((char (*)(void* base, void* functor, unsigned int n, unsigned int elemSize))BSTArrayBase_InitialReserve)(B.base, &secondCollector, this->highActorHandles.size, 8);

    Pair pr = {&A, &B};  // src: GUESS (medium)
    sub_14078a420(&this->highActorHandles, &pr);

    if (A.base[0]) {
        char** p = A.data;  // src: GUESS (medium)
        char** e = A.data + A.base[0];  // src: GUESS (medium)
        if (p != e) {
            do {
                feed(sink, *p);
                ++p;
            } while (p != e);
        }
    }
    if (B.base[0]) {
        // begin/end markers around the second batch
        sub_140ebb120(sink, 1);
        sub_140ebb120(sink, 2);
        if (B.base[0]) {
            char** p = B.data;  // src: GUESS (medium)
            char** e = B.data + B.base[0];  // src: GUESS (medium)
            if (p != e) {
                do {
                    feed(sink, *p);
                    ++p;
                } while (p != e);
            }
        }
    }
    free_frame(B);
    free_frame(A);
}

// sub_1407882b0  name: ProcessLists::AddUniqueHandleToArray  // src: GUESS (confidence: medium) (resolves handle to pointer, locks self at +0x198, scans array at +0x180 for duplicate, appends only )
// sub_1407882b0: thread-safe unique append to handle array at +0x180
void ProcessLists::AddUniqueHandleToArray(unsigned* handle /* src: GUESS (medium) */) {
    SKD_FN(1407882b0);
    RefGuard_1407882b0 ref;  // src: GUESS (medium) holds the resolved smart pointer
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(handle, &ref.p);

    unsigned* extLock = nullptr;  // src: GUESS (medium) lock of the attached subsystem
    if (ref.p) {
        AIProcess* subsystem = (AIProcess*)*(void**)&((Actor*)ref.p)->currentProcess;  // src: GUESS (low)
        if (subsystem) {
            extLock = (unsigned int*)AIProcess_GetActorPackage(subsystem);
            if (extLock)
                ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(extLock, 0);
        }
    }
    SpinLockGuard gExt(extLock);  // src: GUESS (medium)

    unsigned* selfLock = (unsigned*)&this->packageLocationsQueueLock;  // src: GUESS (medium)
    ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(selfLock, 0);
    SpinLockGuard gSelf(selfLock);  // src: GUESS (medium)

    Arr* arr = (Arr*)&this->initPackageLocationsQueue;  // src: GUESS (medium) handle array
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) index of match, or -1
    unsigned n = arr->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (n != 0) {
        // Scan for an existing equal entry; idx stays -1 if none matches.
        do {
            if (idx != 0xFFFFFFFFu)
                break;
            idx = i;
            if (arr->data[i] != *handle)
                idx = 0xFFFFFFFFu;
            ++i;
        } while (i < n);
    }
    if (idx == 0xFFFFFFFFu) {
        TagScope_1407882b0 ts(0x73);  // src: GUESS (low) allocation tag for the append
        BSTArray_uint_Push(arr, handle);
    }
}

// sub_140788450  name: ProcessLists::AddHandleUnique  // src: GUESS (confidence: low) (spin-locks self+0x198, linear-scans array at self+0x1A0 for equal value, appends via sub_14078bb20 o)
// sub_140788450: thread-safe unique append to handle array at +0x1a0
void ProcessLists::AddHandleUnique(unsigned* val /* src: GUESS (medium) */) {
    SKD_FN(140788450);
    SpinLockGuard_140788450 gSelf((unsigned*)&this->packageLocationsQueueLock);  // src: GUESS (medium)

    Arr_140788450* arr = (Arr_140788450*)&this->initAnimPositionQueue;  // src: GUESS (medium)
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned n = arr->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    // linear search for an existing equal entry; 0xFFFFFFFF means not found
    if (n != 0) {
        do {
            if (idx != 0xFFFFFFFFu)
                break;
            idx = i;
            if (arr->data[i] != *val)
                idx = 0xFFFFFFFFu;
            ++i;
        } while (i < n);
    }
    if (idx == 0xFFFFFFFFu) {
        // append is done under a temporary TLS alloc tag
        TagScope_140788450 ts(0x73);  // src: GUESS (medium)
        BSTArray_uint_Push(arr, val);
    }
}

// sub_140788650  name: ProcessLists::AddToSyncQueue  // src: FO4_PDB (ProcessLists::AddToSyncQueue, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.58; callees same 0, other 1)
// Inserts a smart pointer into the array at +0x1B8 if not already present, under lock +0x198.
void ProcessLists::AddToSyncQueue(void* refSlot__p) {
    SKD_FN(140788650);
    RefObj** refSlot /* src: GUESS (medium) */ = (RefObj**)refSlot__p;
    LockGuard_140788650 lock((unsigned*)&this->packageLocationsQueueLock);  // src: GUESS (high) lock at +0x198
    TagScope_140788650 tag(0x73);  // src: GUESS (medium) allocator tag

    Arr_140788650* arr = (Arr_140788650*)&this->syncPositionQueue;  // src: GUESS (high) array at +0x1B8
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (high) found index, -1 when absent
    unsigned n = arr->size;  // src: GUESS (high) element count
    unsigned i = 0;  // src: GUESS (high) scan index
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (arr->data[i] != *refSlot)
                idx = 0xFFFFFFFF;
            ++i;
        } while (i < n);
    }
    if (idx == 0xFFFFFFFF) {
        HeapAllocFunctor fn(arr);  // src: GUESS (medium) allocator functor over arr
        unsigned pos = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&arr->size, &fn, arr->cap, 8);  // src: GUESS (medium) insert position
        if (pos != 0xFFFFFFFF) {
            arr->data[pos] = *refSlot;
            RefObj* p = *refSlot;  // src: GUESS (medium) object being added
            if (p)
                _InterlockedIncrement(&p->refCount);
        }
    }
}

// sub_140788a30  name: ProcessLists::RemoveTempEffect  // src: GUESS (confidence: medium) (removes obj from one of three lock-guarded containers chosen by type and interface flag)
// Dispatches obj to one of three lock-guarded containers (by vtbl type/flag), updating membership, then releases the lock.
void ProcessLists::RemoveTempEffect_140788a30(BSTempEffect* obj /* src: GUESS (medium) */) {
    SKD_FN(140788a30);
    if (!obj)
        return;
    // object address as a 64-bit key for the container search
    BSTempEffect* objAddr = obj;  // src: GUESS (medium)
    unsigned typeId = ((unsigned (*)(void*))(*(BSTempEffect_vtbl**)(obj))->GetType)(obj);  // src: GUESS (low)
    if (typeId - 8 > 3) {
        // container at this+0x100 is locked for the array at this+0xe8
        LockGuard_140788a30 guard((unsigned*)&this->globalEffectsLock);  // src: GUESS (high)
        unsigned count = this->globalTempEffects.size;  // src: GUESS (medium)
        unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned index = 0;  // src: GUESS (high)
        if (count) {
            do {
                if (foundIdx != 0xFFFFFFFF) break;
                if (((void**)this->globalTempEffects.data)[index] == (void*)obj) foundIdx = index;
                index++;
            } while (index < count);
            if (foundIdx != 0xFFFFFFFF)
                ((void (*)(void* arr, unsigned int idx, unsigned int count))BSTArray_RemoveRange_03b80)(&this->globalTempEffects, foundIdx, 1);
        }
    } else if (obj->IsInterfaceEffect()) {
        LockGuard_140788a30 guard((unsigned*)&this->interfaceEffectsLock);  // src: GUESS (high)
        unsigned slot = BSTArray_FindPointerIndex((long long*)&this->interfaceEffects, (long long*)&objAddr);  // src: GUESS (medium)
        if (slot != 0xFFFFFFFF)
            ((void (*)(void* arr, unsigned int idx, unsigned int count))BSTArray_RemoveRange_03b80)(&this->interfaceEffects, slot, 1);
    } else {
        LockGuard_140788a30 guard((unsigned*)&this->magicEffectsLock);  // src: GUESS (high)
        unsigned slot = BSTArray_FindPointerIndex((long long*)&this->magicEffects, (long long*)&objAddr);  // src: GUESS (medium)
        if (slot != 0xFFFFFFFF) {
            ((void (*)(void* arr, unsigned int idx, unsigned int count))BSTArray_RemoveRange_03b80)(&this->magicEffects, slot, 1);
            BSTempEffect* objPtr = obj;  // src: GUESS (medium)
            sub_14078a780(this, &objPtr);
        }
    }
}

// sub_14078ad20  name: ProcessLists::GetActorsWithinRangeOfPoint<`anonymous namespace'::GetActorsbyPtrFunctorFilter<BSScrapArrayAllocator> >  // src: FO4_PDB (ProcessLists::GetActorsWithinRangeOfPoint<`anonymous namespace'::GetActorsbyPtrFunctorFilter<BSScrapArrayAllocator> >, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.91; callees same 1, other 0)
// sub_14078ad20: collects cell actors and player within radius into a scrap array if filter passes
void ProcessLists::GetActorsbyPtrFunctorFilter(float* center /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, void* ctx__p, bool ignoreZ /* src: GUESS (medium) */) {
    SKD_FN(14078ad20);
    Struct_14078ad20_ctx* ctx /* src: GUESS (medium) */ = (Struct_14078ad20_ctx*)ctx__p;
    unsigned refCount = this->highActorHandles.size;  // src: GUESS (high)
    for (unsigned i = 0; i < refCount; ++i) {
        unsigned* handleList = (unsigned int*)this->highActorHandles.data;  // src: GUESS (medium)
        RefGuard_14078ad20 guard;  // src: GUESS (high) keeps the ref alive while in use
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleList[i], &guard.p);
        Struct_14078ad20_actor* actor = (Struct_14078ad20_actor*)guard.p;  // src: GUESS (medium)
        if (actor) {
            float dz = actor->posZ - center[2];  // src: GUESS (medium)
            float dy = actor->posY - center[1];  // src: GUESS (medium)
            float dx = actor->posX - center[0];  // src: GUESS (medium)
            float distSq = dx * dx + dy * dy;  // src: GUESS (medium)
            if (!ignoreZ) {
                distSq += dz * dz;
            }
            if (distSq < radius * radius) {
                char* filter = (char*)ctx->filter;  // src: GUESS (medium)
                if ((*(bool (**)(void*, void*))(*(uintptr_t*)filter + 8))(filter, actor)) {
                    Struct_14078ad20_scrapArr* scrapArr = (Struct_14078ad20_scrapArr*)ctx->scrapArr;  // src: GUESS (medium)
                    unsigned slot;  // src: GUESS (medium) index into scrap array
                    {
                        AllocFunctor_14078ad20 alloc(((char*)scrapArr));
                        slot = ((unsigned (*)(unsigned* size, IAllocatorFunctor_14078ad20* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&((Struct_14078ad20_scrapArr_2*)scrapArr)->size, (IAllocatorFunctor_14078ad20*)&alloc, scrapArr->capacity, 8);
                    }
                    if (slot != 0xFFFFFFFF) {
                        char** items = (char**)scrapArr->items;  // src: GUESS (medium)
                        items[slot] = (char*)actor;
                        _InterlockedIncrement((volatile long*)&actor->refCount);  // extra ref for stored copy
                        actor = (Struct_14078ad20_actor*)guard.p;
                        items[slot] = (char*)actor;
                    }
                }
            }
        }
        refCount = this->highActorHandles.size;
    }

    // Player is handled separately because it is not in the cell handle list
    PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium)
    float dz = player->data.location.z - center[2];  // src: GUESS (medium)
    float dy = player->data.location.y - center[1];  // src: GUESS (medium)
    float dx = player->data.location.x - center[0];  // src: GUESS (medium)
    float distSq = dx * dx + dy * dy;  // src: GUESS (medium)
    if (!ignoreZ) {
        distSq += dz * dz;
    }
    if (distSq < radius * radius) {
        RefGuard_14078ad20 guard;  // src: GUESS (high)
        guard.p = (char*)player;
        if (player) {
            _InterlockedIncrement((volatile long*)&player->_refCount);
            player = (PlayerCharacter*)guard.p;
        }
        char* filter = (char*)ctx->filter;  // src: GUESS (medium)
        if ((*(bool (**)(void*, void*))(*(uintptr_t*)filter + 8))(filter, player)) {
            Struct_14078ad20_scrapArr* scrapArr = (Struct_14078ad20_scrapArr*)ctx->scrapArr;  // src: GUESS (medium)
            AllocFunctorNoReset alloc(((char*)scrapArr));
            unsigned slot = ((unsigned (*)(unsigned* size, IAllocatorFunctor_14078ad20* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&((Struct_14078ad20_scrapArr_2*)scrapArr)->size, (IAllocatorFunctor_14078ad20*)&alloc, scrapArr->capacity, 8);  // src: GUESS (medium)
            if (slot != 0xFFFFFFFF) {
                char** items = (char**)scrapArr->items;  // src: GUESS (medium)
                items[slot] = (char*)player;
                if (player) {
                    _InterlockedIncrement((volatile long*)&player->_refCount);
                    player = (PlayerCharacter*)guard.p;
                }
                items[slot] = (char*)player;
            }
        }
    }
}

// sub_1407945f0  name: ProcessLists::BuildHandleRecords  // src: GUESS (confidence: low) (loops over handle list at self+0x30, fills 0x2c-byte records in ctx array, calls singleton virtual, )
// Builds one record per handle in self's handle list; ctx holds the record array.
// sub_1407945f0: per-handle record build with scrap-array alloc, virtual dispatch and refcount release
// Known callees: sub_14018ff80 = BSPointerHandleManagerInterface::GetSmartPointer, sub_140ce0a20 = BSTArrayBase::ReserveSlot, sub_1411d5f80 = Actor::PrepareSweepTest
int ProcessLists::BuildHandleRecords(void* ctx__p) {
    SKD_FN(1407945f0);
    Struct_1407945f0_ctx* ctx /* src: GUESS (medium) */ = (Struct_1407945f0_ctx*)ctx__p;
    char result = 0;  // src: GUESS (medium) last lookup/return status
    for (unsigned i = 0; i < this->highActorHandles.size; ++i) {
        unsigned handleId = ((unsigned*)this->highActorHandles.data)[(size_t)i];  // src: GUESS (medium)
        TESObjectREFR* refPtr = 0;  // src: GUESS (medium) smart-pointer target
        result = ((bool (*)(unsigned* handle /* src: GUESS (medium) */, char** out /* src: GUESS (medium) */))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(&handleId, (char**)&refPtr);
        RefGuard_1407945f0 guard;  // src: GUESS (high) releases refPtr on scope exit
        guard.p = (char*)refPtr;
        if (refPtr) {
            Struct_1407945f0_ctxObj_2* ctxObj = (Struct_1407945f0_ctxObj_2*)ctx->ctxObj;  // src: GUESS (medium)
            ScrapFunctor allocFn;  // src: GUESS (medium)
            allocFn.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            allocFn.arr = (char*)ctxObj;
            unsigned slot = ((unsigned (*)(unsigned* size /* src: GUESS (medium) */, IAllocatorFunctor_1407945f0* alloc /* src: GUESS (medium) */, unsigned cap /* src: GUESS (medium) */, unsigned arg /* src: GUESS (medium) */))BSTArrayBase_AddUninitialized)(&((Struct_1407945f0_ctxObj_3*)ctxObj)->recordCount, (IAllocatorFunctor_1407945f0*)&allocFn,  // src: GUESS (low)
                                                                                                                                                                                                                                                                  ctxObj->recordCapacity, 0x2c);  // src: GUESS (medium)
            allocFn.vt = BSTArrayBase_IAllocatorFunctor_vftable;
            size_t slotIndex = slot;  // src: GUESS (medium)
            if (slot != 0xFFFFFFFFu) {
                Struct_1407945f0_rec* rec = (Struct_1407945f0_rec*)&((Struct_1407945f0_unk08_el_b*)ctxObj->records)[slotIndex];  // src: GUESS (medium)
                rec->unk00 = 0;
                rec->unk08 = 0;
                rec->unk10 = 0;
                rec->avoidancePriority = 0xffffffffu;
                rec->unk1C = 0;
            }
            IMovementState* node = (IMovementState*)((Struct_1407945f0_refPtr*)refPtr)->movementState;  // src: GUESS (medium) sub-object with virtuals
            unsigned vtResult = ((unsigned (*)(char*))(*(IMovementState_vtbl**)(node))->DoGetNumericID)((char*)node);  // src: GUESS (low)
            float valueA = ((float (*)(char*))(*(IMovementState_vtbl**)(node))->DoGetMovementRadius)((char*)node);  // src: GUESS (low)
            float valueB = node->DoGetMovementSpeed();  // src: GUESS (low)
            Struct_1407945f0_ctxObj* ctxObj2 = ctx->ctxObj;  // src: GUESS (medium) re-read after calls
            Struct_1407945f0_rec2* rec2 = (Struct_1407945f0_rec2*)(ctxObj2->records)[slotIndex].unk00;  // src: GUESS (medium)
            rec2->vtResult = vtResult;
            rec2->unk00 = *(unsigned int*)&refPtr->data.location.x;
            rec2->locationY = *(unsigned int*)&refPtr->data.location.y;
            rec2->locationZ = *(unsigned int*)&refPtr->data.location.z;
            rec2->valueA = valueA;
            rec2->valueB = valueB;
            ((IMovementState*)node)->GetDirectionVector((long long)&rec2->direction, 0);
            MovementAvoidanceManager* singleton = (MovementAvoidanceManager*)IMovementAvoidanceManager_pInstance;  // src: GUESS (medium)
            result = ((char (*)(char*, unsigned, float, float, char*))(*(MovementAvoidanceManager_vtbl**)(singleton))->GetAvoidancePriority)(
                (char*)singleton, vtResult, valueA, valueB, (char*)&rec2->avoidancePriority);
        }
    }
    return result;
}

// sub_1407ef290  name: ProcessLists::ForHighProcessArray<FindTargetsHighProcessVisitor>  // src: FO4_PDB (ProcessLists::ForHighProcessArray<FindTargetsHighProcessVisitor>, confidence: high; stands at the same place in 1 paired function; 5 neighbours of the same source file paired; size 0.75; callees same 2, other 3)
// locals: src: GUESS (confidence: medium) (named from their use)
// iterate handle array, filter by distance, invoke vfunc on match, release refs
int ProcessLists::ForHighProcessArray(Struct_1407ef290* filter /* src: GUESS (low) */) {
    SKD_FN(1407ef290);
    char result = 0;  // src: GUESS (high) returned from sub_1405d8e10 on match
    for (unsigned i = 0; i < this->highActorHandles.size; ++i) {
        TESObjectREFR* refPtr = 0;  // src: GUESS (medium) out-param of BSPointerHandle::get
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)((unsigned*)this->highActorHandles.data + i, &refPtr);
        TESObjectREFR* refr = refPtr;  // src: GUESS (medium) handle target
        if (refr) {
            Actor* excluded = (Actor*)(filter->excludedActor);  // src: GUESS (medium) entry skipped by identity/hostility test
            if (((char*)refr) != (char*)excluded) {
                if (!excluded || Actor_GetHostileToActor((Actor*)refr, excluded)) {
                    Struct_1407ef290_origin* origin = (Struct_1407ef290_origin*)*(char**)&filter->unk08;  // src: GUESS (medium) reference point for distance
                    float deltaX = origin->posX - refr->data.location.x;
                    float deltaY = origin->posY - refr->data.location.y;
                    float deltaZ = origin->posZ - refr->data.location.z;
                    float dist = (deltaX * deltaX + deltaY * deltaY) + deltaZ * deltaZ;
                    if (dist <= filter->unk10) {
                        origin = (Struct_1407ef290_origin*)origin->effectSource;
                        SpellItem* target = (SpellItem*)origin->spell;  // src: GUESS (low) object to act on
                        if (target) {
                            if (!MagicTarget_IsSpellTarget((MagicTarget*)&((Struct_1407ef290_refr*)refr)->magicTarget, target)) {
                                // sub_1405d8d20 writes to +0x64, sub_1405d8e10 reads to +0x60 (retail room 0x80)
                                long long callBuf[13];  // src: GUESS (low) 0x68-byte scratch buffer
                                NonActorMagicCaster_ctor_d8d20(callBuf);
                                char* dispatch;  // src: GUESS (low) object whose vfunc is invoked
                                if (filter->excludedActor)
                                    dispatch = ((char* (*)(char*, int))(*(const TESObjectREFR_vtbl**)((char*)filter->excludedActor))->GetMagicCaster)((char*)filter->excludedActor, 3);  // class: GUESS (confidence: medium) (read, not recorded)
                                else
                                    dispatch = (char*)((Struct_1407ef290_callBuf*)callBuf)->magicCaster;  // retail lea rcx,[rsp+0x60]: the caster sub-object of callBuf (rsp+0x50; sub_1405d8d20 sets its vtable at +0x10)
                                ((void (*)(char*, void*, long long, char*, float, char, float, long long))(*(const MagicCaster_vtbl**)dispatch)->CastSpellImmediate)(dispatch, target, 0, (char*)refr, 1.0f, 0, ((Struct_1407ef290_unk08*)filter->unk08)->magnitudeOverride, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                                result = NonActorMagicCaster_dtor_d8e10(callBuf);
                            }
                        }
                    }
                }
            }
        }
        if (refr) {
            long newRefCount = _InterlockedExchangeAdd((volatile long*)&refr->_refCount, -1) - 1;  // src: GUESS (medium) result of refcount decrement
            if ((newRefCount & 0x3ff) == 0)
                static_cast<BSHandleRefObject&>(*refr).DeleteThis();
        }
    }
    return result;
}

// sub_1408aef80  name: ProcessLists::CollectRefsAboveBoundRadius  // src: GUESS (confidence: medium) (iterates handle array, resolves each to ref, appends refs whose Actor::GetBoundRadius exceeds thresh)
// sub_1408aef80: resolves handle array into BSTSmallArray of refs passing sub_140685900 > DAT_1420a29b0
void ProcessLists::ProcessLists_CollectRefsAboveBoundRadius(void* outArr__p) {
    SKD_FN(1408aef80);
    Struct_1408aef80_outArr* outArr = (Struct_1408aef80_outArr*)outArr__p;
    for (unsigned i = 0; i < this->highActorHandles.size; ++i) {
        unsigned handle = ((unsigned*)this->highActorHandles.data)[i];
        RefPtr_1408aef80 ref;
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(&handle, &ref.p);
        Actor* p = (Actor*)(ref.p);
        if (p) {
            float thresh = fCombatLandingAvoidActorRadius;
            if (p->GetBoundRadius() > thresh) {
                RefPtr_1408aef80 copy((char*)p);
                copy.p = ref.p;
                unsigned idx;
                {
                    SmallAllocFunctor fn(((unsigned*)outArr));
                    idx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)((unsigned*)outArr + 0x102, &fn, *(unsigned*)outArr & 0x7FFFFFFFu, 8);
                }
                if (idx != 0xFFFFFFFFu) {
                    char* src = copy.p;
                    if (src) {
                        _InterlockedIncrement((volatile long*)(src + 0x28));
                    }
                    char** data = (*(int*)outArr < 0) ? (char**)&outArr->entries : (char**)outArr->entries;
                    new (&data[idx]) RefPtr_1408aef80;
                    data[idx] = src;
                    DecHandleRef(src);
                }
            }
        }
    }
}
