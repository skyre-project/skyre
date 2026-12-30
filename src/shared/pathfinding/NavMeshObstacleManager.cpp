// NavMeshObstacleManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshObstacleManager.h
#include "types/_nested.h"
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "types/NavMeshObstacleManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404d0ad0_a0_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404d0ad0_a0_el {
    unsigned char navmeshKey[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1404c8c60_RefPtr_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404c8c60_RefPtr_p {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30
};
static_assert(sizeof(Struct_1404c8c60_RefPtr_p) == 0x38, "Struct_1404c8c60_RefPtr_p layout");
}

namespace {
// Struct_1404d0ad0_got_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1404d0ad0_got::unk00; class not known)
struct Struct_1404d0ad0_got_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404d0ad0_got_unk00) == 0x30, "Struct_1404d0ad0_got_unk00 layout");
}

namespace {
// Struct_1404d0ad0_got: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d0ad0_got {
    Struct_1404d0ad0_got_unk00* navmesh;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d0ad0_got) == 0x8, "Struct_1404d0ad0_got layout");
}

namespace {
// Struct_1404d0ad0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d0ad0_list {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404d0ad0_list) == 0x18, "Struct_1404d0ad0_list layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* obj /* src: GUESS (low) */);  // 140ce0cb0
extern "C" void* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" char BSTaskletManager_CreateTaskGroup(char* self, void** out);  // 140ec39f0
extern "C" unsigned char BSTaskletManager_OpenTaskGroup(char* lhs /* src: GUESS (low) */, char* rhs /* src: GUESS (low) */);  // 140ec3a30
extern "C" void dtor_1404c8fd0(void*);
extern "C" char vtbl_1418dbc28[];
extern "C" char vtbl_1418dbc78[];
extern "C" char vtbl_1418dbc98[];
extern "C" char DAT_1420b329c[];
extern "C" char DAT_1420b32a0[];
extern "C" char DAT_1420b32a4[];
extern "C" void* DAT_1421a05a8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct ArrA {
    char pad[0x10];
    __forceinline ArrA() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrA() { dtor_1404c8fd0(this); }
};

struct ArrB {
    char pad[0x8];
    __forceinline ArrB() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrB() { dtor_1404c8fd0(this); }
};

struct ArrPair {
    ArrA a;
    ArrB b;
    __forceinline ArrPair() {}
    __forceinline ~ArrPair() { dtor_1404c8fd0(this); }
};

struct Listener1 {
    void* vtbl;
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Listener1() : vtbl(vtbl_1418dbc78) {}
};

struct Listener2 {
    void* vtbl;
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Listener2() : vtbl(vtbl_1418dbc98) {}
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct BaseInit {
    __forceinline BaseInit(char* self) {
        char* s /* src: GUESS (low) */ = (char*)&static_cast<BSTSingletonSDM&>(*(NavMeshObstacleManager*)self);
        NavMeshObstacleManager_pInstance = s ? (s - 8) : nullptr;
        *(void**)self = vtbl_1418dbc28;
        ((NavMeshObstacleManager*)self)->updateAllObstacles = 0;
        *(uint64_t*)&((NavMeshObstacleManager*)self)->formIDMap.capacity = 0;
        ((NavMeshObstacleManager*)self)->formIDMap.good = 0;
        ((NavMeshObstacleManager*)self)->formIDMap.sentinel = g_ObstacleManager_ctor_data_3;
        ((NavMeshObstacleManager*)self)->formIDMap.entries = nullptr;
    }
};

struct Mid1 {
    __forceinline Mid1(char* self) {
        *(uint64_t*)&((NavMeshObstacleManager*)self)->colObjToObstacleMap.capacity = 0;
        ((NavMeshObstacleManager*)self)->colObjToObstacleMap.good = 0;
        ((NavMeshObstacleManager*)self)->colObjToObstacleMap.sentinel = g_ObstacleManager_ctor_data_2;
        ((NavMeshObstacleManager*)self)->colObjToObstacleMap.entries = nullptr;
    }
};

struct Mid2 {
    __forceinline Mid2(char* self) {
        *(uint64_t*)&((NavMeshObstacleManager*)self)->unk13C = 0;
        ((NavMeshObstacleManager*)self)->unk144 = 0;
        ((NavMeshObstacleManager*)self)->unk148 = g_ObstacleManager_ctor_data_3;
        ((NavMeshObstacleManager*)self)->unk158 = 0;
        *(uint64_t*)&((NavMeshObstacleManager*)self)->closedDoorTableCapacity = 0;
        ((NavMeshObstacleManager*)self)->unk174 = 0;
        ((NavMeshObstacleManager*)self)->closedDoorTableSentinel = g_ObstacleManager_ctor_data_3;
        ((NavMeshObstacleManager*)self)->closedDoorTableEntries = 0;
        ((NavMeshObstacleManager*)self)->obstacleTaskletJobber = 0;
        *(uint64_t*)&((NavMeshObstacleManager*)self)->currentNavMeshTaskMap.capacity = 0;
        ((NavMeshObstacleManager*)self)->currentNavMeshTaskMap.good = 0;
        ((NavMeshObstacleManager*)self)->currentNavMeshTaskMap.sentinel = g_ObstacleManager_ctor_data;
        ((NavMeshObstacleManager*)self)->currentNavMeshTaskMap.entries = 0;
    }
};

struct Mid3 {
    __forceinline Mid3(char* self) {
        ((NavMeshObstacleManager*)self)->processedTaskLock = 0;
    }
};

struct ObstacleMgr {
    char pad0[0x40];
    ArrPair p0;
    ArrPair p1;
    ArrPair p2;
    ArrPair p3;
    ArrPair p4;
    char pad1[0x30];
    ArrPair p5;
    ArrPair p6;
    ArrPair p7;
    char pad2[0xa8];
    ArrPair p8;
    ArrPair p9;
    char pad3[0x08];
    ArrPair p10;
    ArrPair p11;
    uint32_t f240;
    uint32_t f244;

    __forceinline ObstacleMgr() {
        char* self = (char*)this;
        _ReadWriteBarrier();
        f240 = 0;
        f244 = 0x3f000000;
        BSTaskletManager_CreateTaskGroup((char*)BSTaskletManager_QInstance(), (void**)&((NavMeshObstacleManager*)self)->obstacleTaskletJobber);
        BSTaskletManager_OpenTaskGroup((char*)BSTaskletManager_QInstance(), (char*)&((NavMeshObstacleManager*)self)->obstacleTaskletJobber);
        TagScope tag(0x38);
        *(Listener1**)&((NavMeshObstacleManager*)self)->deactivationListener = new Listener1();
        *(Listener2**)&((NavMeshObstacleManager*)self)->removalListener = new Listener2();
    }
};

}
namespace {
struct ScrapArray {
    void* unk0;
    char* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
    unsigned pad1C;

    __forceinline ScrapArray() : unk0(nullptr), data(nullptr), cap(0) {}
    __forceinline ~ScrapArray();
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" char DAT_1431ecc80[];
extern "C" unsigned long long TESObjectCELL_GetNavMeshArray(char* a);  // 1402bcd60
extern "C" void** NavMeshArray_GetNavMeshByIndex(char* self, void** out, unsigned idx);  // 1402d46a0
extern "C" unsigned BSTArray_AppendRecord24(char* array, char* record);  // 1404d3a50
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" bool BSNavmesh_GetMatchingEdge_e0010(char* self, char* out);  // 1411e0010
namespace {
struct LockGuard {
    char* lock;
    __forceinline LockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~LockGuard() {
        BSReadWriteLock_UnlockForWrite(lock);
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

struct BaseGuard {
    unsigned* p;
    __forceinline BaseGuard(unsigned* s) : p(s) {
        BSTArrayBase_ctor((char*)s);
    }
    __forceinline ~BaseGuard() {
        BSTArrayBase_dtor_e0ca0();
    }
};

ScrapArray::~ScrapArray() {
    BaseGuard bg(&size);
    if (data) {
        BSScrapArrayAllocator_Deallocate(this);
        size = 0;
    }
}

struct RefPtr {
    void* p;
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)((Struct_1404c8c60_RefPtr_p*)p)->unk30, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct Elem24 {
    uint64_t a;
    uint16_t b;
    uint16_t padA;
    uint32_t padC;
    uint32_t c;
    uint32_t pad14;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1404c8c60  name: ObstacleManager::ObstacleManager  // src: GUESS (confidence: medium) (constructs a large object with a vtable, inits array members and two listeners, and the source comme)
// sub_1404c8c60: obstacle manager singleton constructor
NavMeshObstacleManager* NavMeshObstacleManager::ObstacleManager() {
    SKD_FN(1404c8c60);
    NavMeshObstacleManager* self = this;
    __assume(self != nullptr);
    BaseInit b0((char*)self);
    new (&((ObstacleMgr*)self)->p0) ArrPair();
    new (&((ObstacleMgr*)self)->p1) ArrPair();
    new (&((ObstacleMgr*)self)->p2) ArrPair();
    new (&((ObstacleMgr*)self)->p3) ArrPair();
    new (&((ObstacleMgr*)self)->p4) ArrPair();
    Mid1 m1((char*)self);
    new (&((ObstacleMgr*)self)->p5) ArrPair();
    new (&((ObstacleMgr*)self)->p6) ArrPair();
    new (&((ObstacleMgr*)self)->p7) ArrPair();
    Mid2 m2((char*)self);
    new (&((ObstacleMgr*)self)->p8) ArrPair();
    new (&((ObstacleMgr*)self)->p9) ArrPair();
    Mid3 m3((char*)self);
    new (&((ObstacleMgr*)self)->p10) ArrPair();
    new (&((ObstacleMgr*)self)->p11) ArrPair();
    this->state = 0;
    this->timeToNextSwap = 0x3f000000;
    BSTaskletManager_CreateTaskGroup((char*)BSTaskletManager_QInstance(), (void**)(&self->obstacleTaskletJobber));
    BSTaskletManager_OpenTaskGroup((char*)BSTaskletManager_QInstance(), (char*)&self->obstacleTaskletJobber);
    {
        TagScope tag(0x38);
        *(Listener1**)&this->deactivationListener = new Listener1();
        *(Listener2**)&this->removalListener = new Listener2();
    }
    return self;
}

// sub_1404d0ad0  name: NavMeshObstacleManager::ProcessEvent  // src: LE_MAP (?ProcessEvent@NavMeshObstacleManager@@EAE?AW4NotifyControl@BSEvent@@ABUCellAttachDetachEvent@@PAV?$BSTEventSource@UCellAttachDetachEvent@@@@@Z, matched by vtable slot 0x1 of NavMeshObstacleManager)
// sub_1404d0ad0: processes event type 2 on an actor/object list, filtering and re-inserting 24-byte entries under lock DAT_1431ecc80.
BSEventNotifyControl NavMeshObstacleManager::ProcessEvent(char* evt__p /* src: GUESS (low) */) {
    clib::BSTArray<void>* evt = (clib::BSTArray<void>*)evt__p;
    SKD_FN(1404d0ad0);
    LockGuard lg(UpdateLock);
    if (evt->capacity == 2) {
        Struct_1404d0ad0_list* list = (Struct_1404d0ad0_list*)TESObjectCELL_GetNavMeshArray((char*)evt->data);  // src: GUESS (low)
        if (list) {
            ScrapArray arr;
            BSTArrayBase_ctor((char*)&arr.size);
            {
                FunctorGuard fg(&arr);
                BSTArrayBase_InitialReserve(&arr.size, (void***)&fg.f, 0x20, 0x18);
            }
            unsigned listIdx = 0;  // src: GUESS (high)
            if (list->count > 0) {
                unsigned* countPtr = &this->pendingEdgeUpdates.size;  // src: GUESS (medium)
                do {
                    uint64_t key;  // src: GUESS (medium)
                    {
                        RefPtr ref;
                        Struct_1404d0ad0_got* got = (Struct_1404d0ad0_got*)NavMeshArray_GetNavMeshByIndex((char*)list, &ref.p, listIdx);
                        key = BSNavmesh_QNavmeshInfo((char*)&got->navmesh->unk28);
                    }
                    unsigned j = 0;  // src: GUESS (high)
                    unsigned cnt = *countPtr;  // src: GUESS (medium)
                    if (cnt) {
                        do {
                            u64* entry = (u64*)&((Struct_1404d0ad0_a0_el*)(*(void**)&this->pendingEdgeUpdates))[j];  // src: GUESS (medium)
                            if (*entry == key) {
                                Elem24 tmp;
                                if (BSNavmesh_GetMatchingEdge_e0010((char*)entry, (char*)&tmp)) {
                                    unsigned slot;  // src: GUESS (medium)
                                    {
                                        FunctorGuard fg(&arr);
                                        slot = BSTArrayBase_AddUninitialized(&arr.size, &fg.f, arr.cap, 0x18);
                                    }
                                    if (slot != 0xFFFFFFFF) {
                                        Elem24* dst = &((Elem24*)arr.data)[slot];
                                        dst->a = tmp.a;
                                        dst->b = tmp.b;
                                        dst->c = tmp.c;
                                    }
                                }
                                unsigned r9d = *countPtr;
                                unsigned eax = r9d - j - 1;
                                unsigned ecx = 1;
                                if (eax < ecx)
                                    ecx = eax;
                                r9d -= ecx;
                                BSTArrayBase_MoveItems(countPtr, (char*)(*(void**)&this->pendingEdgeUpdates), j, r9d, ecx, 0x18);
                                *countPtr += 0xFFFFFFFF;
                                cnt = *countPtr;
                                j += 0xFFFFFFFF;
                            }
                            ++j;
                        } while (j < cnt);
                    }
                    ++listIdx;
                } while (listIdx < list->count);
            }
            unsigned k = 0;  // src: GUESS (high)
            unsigned n = arr.size;
            if (n) {
                do {
                    Elem24* src = &((Elem24*)arr.data)[k];  // src: GUESS (medium)
                    unsigned idx = 0xFFFFFFFF;
                    unsigned mgrCount = this->pendingEdgeUpdates.size;  // src: GUESS (medium)
                    unsigned i = 0;
                    if (mgrCount) {
                        do {
                            if (idx != 0xFFFFFFFF)
                                break;
                            Elem24* cur = (Elem24*)&((Struct_1404d0ad0_a0_el*)(*(void**)&this->pendingEdgeUpdates))[i];
                            bool eq = (cur->a == src->a && cur->b == src->b && cur->c == src->c);
                            idx = i;
                            if (!eq)
                                idx = 0xFFFFFFFF;
                            ++i;
                        } while (i < mgrCount);
                    }
                    if (idx == 0xFFFFFFFF) {
                        BSTArray_AppendRecord24((char*)&this->pendingEdgeUpdates, (char*)src);
                        n = arr.size;
                    }
                    ++k;
                } while (k < n);
            }
        }
    }
    return BSEventNotifyControl::kContinue;
}

// sub_1404d3900  name: NavMeshObstacleManager::`scalar deleting destructor'  // src: LE_MAP (??_GNavMeshObstacleManager@@UAEPAXI@Z, matched by vtable slot 0x0 of NavMeshObstacleManager)
// sub_1404d3900: call sub_1404c8fd0(this); if (flag & 1) sub_1415a743c(this, 0x250); return this
NavMeshObstacleManager* NavMeshObstacleManager::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404d3900);
    this->Destruct_1404c8fd0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x250);
    return this;
}
