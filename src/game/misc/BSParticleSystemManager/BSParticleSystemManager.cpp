// BSParticleSystemManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSParticleSystemManager.h
#include "types/Struct_140ff0110.h"
#include "types/Struct_140ec39f0.h"
#include "types/Struct_140fef310.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BSWin32TaskletManager.h"
#include "types/NiNode.h"
#include "types/BSParticleSystemManager.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiObjectNET.h"
#include <stdint.h>
#include "types/BSMasterParticleSystem.h"
#include "types/NiAVObject.h"
#include <stddef.h>
#include "skd_ints.h"
#include "types/BSValueNode.h"
#include "types/NiParticleSystem.h"
#include "global_names.h"  // global names
#include "types/NiParticles.h"

namespace {
// Struct_SmartPtr_a0_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SmartPtr_a0_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140fef480_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fef480_subobj {
    unsigned char _pad_0[0x10];
    unsigned char arraySize[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140fef480_subobj) == 0x18, "Struct_140fef480_subobj layout");
}

namespace {
// Struct_140fef790_refreshed: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fef790_refreshed {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fef790_refreshed) == 0x10, "Struct_140fef790_refreshed layout");
}

namespace {
// Struct_140fefda0_handle: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fefda0_handle {
    unsigned char _pad_0[0x28];
    char* particleSystem;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fefda0_handle) == 0x30, "Struct_140fefda0_handle layout");
}

namespace {
// Struct_140fef850_detached: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fef850_detached {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140fef850_detached) == 0x10, "Struct_140fef850_detached layout");
}

namespace {
// Struct_140fef950_childOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fef950_childOut {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140fef950_childOut) == 0x10, "Struct_140fef950_childOut layout");
}

namespace {
// Struct_140fefda0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fefda0_mgr {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk228;                // 228
};
static_assert(sizeof(Struct_140fefda0_mgr) == 0x22C, "Struct_140fefda0_mgr layout");
}

// Opaque_140fef790_outRef__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fef790_outRef__p;

// Opaque_140fef950_idx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fef950_idx;

namespace {
// Struct_140fef310_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fef310_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140fef310_slot) == 0x8, "Struct_140fef310_slot layout");
}

namespace {
// Struct_140fefda0_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fefda0_h {
    unsigned char _pad_0[0xC];
    unsigned int refCountFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fefda0_h) == 0x10, "Struct_140fefda0_h layout");
}

namespace {
// Struct_140fefda0_h2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fefda0_h2 {
    unsigned char _pad_0[0xC];
    int refCountFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fefda0_h2) == 0x10, "Struct_140fefda0_h2 layout");
}

namespace {
// Struct_140ff0110_rawBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff0110_rawBlock {
    unsigned char _pad_0[0x10];
    unsigned long long emitterObjects;           // 10  src: GUESS (medium)
    void* modelHandle;                        // 18  src: GUESS (medium)
    void* associatedObject;                        // 20  src: GUESS (medium)
    int maxParticles;                          // 28  src: GUESS (medium)
    int index;                          // 2C  src: GUESS (medium)
    char isPersistent;                         // 30  src: GUESS (low)
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_140ff0110_rawBlock) == 0x38, "Struct_140ff0110_rawBlock layout");
}

namespace {
// Struct_140ff0110_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff0110_record {
    unsigned char _pad_0[0x10];
    unsigned char emitterObjects[0x8];           // 10  src: GUESS (medium)
    void* modelHandle;                        // 18  src: GUESS (medium)
    void* associatedObject;                        // 20  src: GUESS (medium)
    int maxParticles;                          // 28  src: GUESS (medium)
    int index;                          // 2C  src: GUESS (medium)
    char flags;                         // 30  src: GUESS (low)
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_140ff0110_record) == 0x38, "Struct_140ff0110_record layout");
}
struct Node;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" char BSTaskletManager_CreateTaskGroup(BSWin32TaskletManager* self, void** out);  // 140ec39f0
extern "C" Node* NiNode_Ctor(Node* self, unsigned short n);  // 140ee1940
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a6f430[];
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope(unsigned* pp) : p(pp), old(*pp) { *pp = 0x3D; }
    __forceinline ~TagScope() { *p = old; }
};
}
extern "C" char vtbl_141a6f430[];
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
struct Struct_140ec3aa0;
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" BSWin32TaskletManager* BSTaskletManager_DestroyTaskGroup(BSWin32TaskletManager* self, Struct_140ec3aa0* slot, unsigned char flag);
extern "C" void NiNode_dtor_e19d0(Node* self);  // 140ee19d0
extern "C" NiObjectNET* sub_140ff0a00(char* self, char flag);
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
namespace {

static __forceinline void SizedDelete(void* p, unsigned int sz) noexcept {
    ((void (*)(void*, unsigned int))(void*)&operator_delete_sized)(p, sz);
}

struct BaseGuard {
    Node* self;  // src: GUESS (medium)
    __forceinline ~BaseGuard() {
        NiNode_dtor_e19d0(self);
    }
};

struct ArrGuard {
    void** arr;  // src: GUESS (medium)
    __forceinline ~ArrGuard() {
        if (*arr) {
            BSTArrayHeapAllocator_Deallocate(arr);
            *(uint32_t*)((char*)arr + 0x10) = 0;
        }
        ((void (*)(void*))&BSTArrayBase_dtor_e0ca0)((char*)arr + 0x10);
        ((void (*)(void*))&BSTArrayHeapAllocator_dtor)(arr);
    }
};

}
struct Arr16;
struct Obj;
extern "C" char DAT_14332E310[];
extern "C" char DAT_14332FE20[];
extern "C" void NiTArray_NiPointer_NiTNewInterface_SetSize(char* self, unsigned int newCount);  // 1402d6180
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void NiTArray_NiPointer_NiTNewInterface_SetAt(Arr16* a, unsigned idx, Obj** pv);  // 140ee3840
namespace {
struct LockGuard {
    char* p;
    __forceinline LockGuard(char* l) : p(l) { BSReadWriteLock_LockForWrite((volatile unsigned long*)l); }
    __forceinline ~LockGuard() { BSReadWriteLock_UnlockForWrite(p); }
};
}
extern "C" char DAT_14332e310[];
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p) throw(...);  // 140ce3510
extern "C" void BSResource_EntryDB_QueueReleasedEntry(char* base, char* val, unsigned int param3);  // 14019d710
extern "C" void BSTSmartPointerArray_dtor_22980(char* self);  // 140222980
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSValueNode_ReserveAssociatedObject(void* self, BSMasterParticleSystem* obj);  // 140fd3690
extern "C" void BSMasterParticleSystem_AddEmitterObj(BSMasterParticleSystem* self, char* obj);  // 140ffb870
extern "C" char* DAT_14219dee8;
extern "C" volatile long DAT_14332e318;
namespace {

struct SpinLockGuard {
    volatile long* lock;
    __forceinline SpinLockGuard(volatile long* l) : lock(l) {
        while (_InterlockedCompareExchange(l, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();
    }
    __forceinline ~SpinLockGuard() {
        *lock = 0;
        _mm_mfence();
    }
};

struct RefObj {
    Struct_140fef790_refreshed* vtbl;
    volatile long refCount;
};

struct SmartPtr {
    char* p;
    __forceinline SmartPtr(char* ptr) {
        if (ptr) {
            _InterlockedIncrement((volatile long*)&((Struct_SmartPtr_a0_2*)ptr)->unk08[0]);
        }
        p = ptr;
    }
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct Entry {
    char** items;                       // +0x00
    uint64_t pad08;                     // +0x08
    uint32_t itemCount;                 // +0x10
    uint32_t pad14;                     // +0x14
    char* handle;                       // +0x18
    RefObj* obj20;                      // +0x20
    uint16_t field28;                   // +0x28
    uint16_t pad2A;                     // +0x2A
    uint32_t field2C;                   // +0x2C
    uint8_t field30;                    // +0x30
    uint8_t pad31[7];                   // +0x31

    __forceinline ~Entry() {
        BSTSmartPointerArray_dtor_22980((char*)this);
    }
    static void operator delete(void* p, size_t s) noexcept {
        ((void (*)(void* p, size_t size))operator_delete_sized)(p, s);
    }
};

}
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
namespace {
struct Node_140ff08d0;
}
namespace {
struct Base {
    ~Base() {
        NiNode_dtor_e19d0((Node*)this);
    }
};

struct Arr {
    char** data;
    uint64_t unk8;
    uint32_t size;
    uint32_t cap;

    ~Arr() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(reinterpret_cast<void**>(this));
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
    }
};

struct BSParticleSystemManager_140ff08d0 : Base {
    char pad[0x128];
    Arr arr;
    void** unk140;

    __forceinline ~BSParticleSystemManager_140ff08d0() {
        *reinterpret_cast<void**>(this) = vtbl_141a6f430;
        uint32_t count = arr.size;
        char** begin = count ? arr.data : nullptr;
        char** end = count ? (arr.data + count) : nullptr;
        if (begin != end) {
            do {
                if (*begin)
                    sub_140ff0a00(*begin, 1);
                ++begin;
            } while (begin != end);
        }
        if (arr.data) {
            BSTArrayHeapAllocator_Deallocate(reinterpret_cast<void**>(&arr));
            arr.size = 0;
        }
        void* mgr = BSTaskletManager_QInstance();
        BSTaskletManager_DestroyTaskGroup((BSWin32TaskletManager*)mgr, (Struct_140ec3aa0*)unk140, 0);
        if (unk140)
            operator_delete_sized(reinterpret_cast<__int64>(unk140));
    }
};
}
namespace {
struct GLock {
    __forceinline GLock() { ((void (*)(void*))BSReadWriteLock_LockForRead)(ParticleSystemManagerLock); }
    __forceinline ~GLock() { BSReadWriteLock_UnlockForRead(ParticleSystemManagerLock); }
};
}
struct BSMasterParticleSystem;
struct NiAVObject;
namespace {
// Struct_140fef9d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fef9d0_entry {
    void* objects;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x1C];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int emitterId;                 // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fef9d0_entry) == 0x30, "Struct_140fef9d0_entry layout");
}
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long dwMilliseconds);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* vtbl_1417e16e8[];
struct IAllocatorFunctor_140fef9d0 {
    void** vftable;
    void* alloc;
};
// 140ffb870
namespace {
struct OuterGuard1 {
    char* p;
    __forceinline OuterGuard1(char* l) : p(l) { ((void (*)(void* lock))BSReadWriteLock_LockForWrite)(l); }
    __forceinline ~OuterGuard1() { ((void (*)(void* lock))BSReadWriteLock_UnlockForWrite)(p); }
};

struct SpinGuard {
    volatile long* p;
    __forceinline SpinGuard(volatile long* l) : p(l) {
        while (_InterlockedCompareExchange(l, 1, 0) != 0)
            Sleep(0);
        _mm_mfence();
    }
    __forceinline ~SpinGuard() {
        *p = 0;
        _mm_mfence();
    }
};

struct TagGuard {
    unsigned old;
    __forceinline TagGuard(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagGuard() { core1_tlsAllocTag = old; }
};

struct InnerReadGuard {
    char* p;
    __forceinline InnerReadGuard(char* l) : p(l) { ((void (*)(void* lock))BSReadWriteLock_LockForRead)(l); }
    __forceinline ~InnerReadGuard() { BSReadWriteLock_UnlockForRead(p); }
};

struct HeapAllocFunctor : IAllocatorFunctor_140fef9d0 {
    __forceinline HeapAllocFunctor(void* a) {
        vftable = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~HeapAllocFunctor() {}
};
}
extern "C" long long BSMasterParticleSystem_ClearAllParticles(void*);  // 140ffb9b0
extern "C" int BSMasterParticleSystem_GetChildParticleCount(void* p);  // 140ff0b10
// Opaque_140fefca0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fefca0_data;
// 140ee3840
namespace {
struct LockGuard_140fefca0 {
    void* p;
    LockGuard_140fefca0(void* q) : p(q) { ((void (*)(void* lock))BSReadWriteLock_LockForRead)(q); }
    ~LockGuard_140fefca0() { BSReadWriteLock_UnlockForRead(p); }
};
}
struct MemoryManager;
struct NiParticleSystem;
extern "C" char BSParticleSystemManager_CheckEmitterRecurse(void* node, NiAVObject* a2);  // 140ff0530
extern "C" char BSParticleSystemManager_ReplaceEmitterRecurse(NiParticleSystem* self, void* value);  // 140ff0440
extern "C" int BSMasterParticleSystem_UpdateParticleSystemList(BSMasterParticleSystem* obj);  // 140ffb9f0
extern "C" char DAT_14332fe20[];
namespace {
// Struct_140ff02a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff02a0_self {
    unsigned char _pad_0[0x118];
    char* masterSystems;                       // 118  src: GUESS (medium)
    unsigned short masterSystemCount;              // 120  src: GUESS (medium)
    unsigned char _pad_122[0x6];
};
static_assert(sizeof(Struct_140ff02a0_self) == 0x128, "Struct_140ff02a0_self layout");
}
// Opaque_140ff02a0_outRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ff02a0_outRef;
// Opaque_140ff02a0_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ff02a0_ref;
namespace {
struct LockGuard_140ff02a0 {
    unsigned* lk;  // src: GUESS (medium)
    ~LockGuard_140ff02a0() { BSReadWriteLock_UnlockForRead(lk); }
};
struct RefGuard {
    void* obj;  // src: GUESS (medium)
    ~RefGuard() {
        if (obj) {
            // Drop the reference; run the release slot when the count hits zero.
            if (_InterlockedExchangeAdd((volatile long*)((char*)obj + 8), -1) == 1)
                ((NiRefObject*)obj)->DeleteThis();
        }
    }
};
}
// Opaque_140ff03c0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ff03c0_target;
namespace {
// Struct_140ff03c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff03c0_self {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140ff03c0_self) == 0x128, "Struct_140ff03c0_self layout");
}
namespace {
struct LockGuard_140ff03c0 {
    LockGuard_140ff03c0() { ((void (*)(void* lock))BSReadWriteLock_LockForRead)(ParticleSystemManagerLock); }
    ~LockGuard_140ff03c0() { BSReadWriteLock_UnlockForRead(ParticleSystemManagerLock); }
};
}
namespace {
// Struct_140ff0530_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff0530_obj_2 {
    unsigned char _pad_0[0x192];
    char isWorldspace;  // 192  src: GUESS (low) (field of NiParticleSystem)
};
static_assert(sizeof(Struct_140ff0530_obj_2) == 0x193, "Struct_140ff0530_obj_2 layout");
}
namespace {
// Struct_140ff0530_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff0530_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x68];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ff0530_unk00) == 0x88, "Struct_140ff0530_unk00 layout");
}
namespace {
// Struct_140ff0530_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff0530_unk00_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ff0530_unk00_2) == 0x18, "Struct_140ff0530_unk00_2 layout");
}
namespace {
// Struct_140ff0530_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff0530_cursor {
    unsigned char _pad_0[0x8];
    Struct_140ff0530_cursor* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff0530_cursor) == 0x10, "Struct_140ff0530_cursor layout");
}
// Opaque_140ff0530_gate: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ff0530_gate;
namespace {
// Struct_140ff0530_children: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff0530_children {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140ff0530_children) == 0x128, "Struct_140ff0530_children layout");
}
namespace {
// Struct_140ff0530_chain: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff0530_chain {
    Struct_140ff0530_unk00_2* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    void* next;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x10];
    void* subNode;  // 58  src: GUESS (low)
    unsigned char _pad_60[0x30];
    void* masterSystem;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_140ff0530_chain) == 0x98, "Struct_140ff0530_chain layout");
}
namespace {
// Struct_140ff0530_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff0530_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0x172];
    char unk192;  // 192
    unsigned char _pad_193[0x5];
};
static_assert(sizeof(Struct_140ff0530_obj) == 0x198, "Struct_140ff0530_obj layout");
}
extern "C" char DAT_14331f120[];
extern "C" char DAT_14332e418[];
extern "C" char DAT_14331f510[];
namespace {
// Struct_140fef9a0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fef9a0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fef9a0_vtbl) == 0x10, "Struct_140fef9a0_vtbl layout");
}
// Opaque_140fef9a0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fef9a0_a2;
namespace {
struct RefObj_140fef9a0 {
    Struct_140fef9a0_vtbl* vtbl;
    volatile long refCount;
};
}
namespace {
// Struct_140ff0440_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff0440_cur {
    unsigned char _pad_0[0x40];
    char* next;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x48];
    char* emitter;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_140ff0440_cur) == 0x98, "Struct_140ff0440_cur layout");
}
namespace {
// Struct_140ff0440_child_list_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff0440_child_list_owner {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140ff0440_child_list_owner) == 0x128, "Struct_140ff0440_child_list_owner layout");
}
namespace {
// Struct_140ff0440_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff0440_vtbl {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140ff0440_vtbl) == 0x20, "Struct_140ff0440_vtbl layout");
}

// sub_140fef310  name: BSParticleSystemManager::CreateClone  // src: LE_MAP (?CreateClone@BSParticleSystemManager@@UAEPAVNiObject@@AAVNiCloningProcess@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Allocates and initializes a BSParticleSystemManager (0x148 bytes) under a TLS tag scope; returns it or null.
void* BSParticleSystemManager::CreateClone(NiCloningProcess* ctx /* src: GUESS (low) */) {
    SKD_FN(140fef310);
    unsigned idx = g_tls_index;  // src: GUESS (medium) TLS slot index
    unsigned* tag = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8) + 0x768);  // src: GUESS (medium) per-thread tag word
    TagScope g(tag);  // src: GUESS (medium) RAII restore of the tag word
    // lazy one-time init of the allocator
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSParticleSystemManager* raw = (BSParticleSystemManager*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x148, 0, false);  // src: GUESS (high) allocation result
    BSParticleSystemManager* inst = raw;  // src: GUESS (medium) object base, offsets used below
    if (inst) {
        NiNode_Ctor((Node*)raw, 0);  // base ctor
        *(void**)inst = BSParticleSystemManager_vftable;  // install vtable
        BSTArrayHeapAllocator_ctor((char*)&inst->addQueue);  // src: GUESS (low)
        BSTArrayBase_ctor((char*)&inst->addQueue.size);  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140fef310_slot* slot = (Struct_140fef310_slot*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8, 0, false);  // src: GUESS (medium) 8-byte side allocation
        Struct_140ec39f0* slotOut = (Struct_140ec39f0*)slot;  // src: GUESS (medium) null-checked result stored at +0x140
        if (slot)
            slot->unk00 = 0;
        else
            slotOut = nullptr;
        *(void**)&inst->taskGroup = slotOut;
        BSWin32TaskletManager* helper = (BSWin32TaskletManager*)BSTaskletManager_QInstance();  // src: GUESS (low) singleton lookup
        BSTaskletManager_CreateTaskGroup(helper, (void**)slotOut);
    } else {
        inst = 0;
    }
    this->CopyMembers(inst, ctx);  // src: GUESS (low)
    return inst;  // src: GUESS (low)
}

// sub_140fef480  name: BSParticleSystemManager::BSParticleSystemManager  // src: LE_MAP (??0BSParticleSystemManager@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BSParticleSystemManager ctor: base init, vtable, member inits, alloc at +0x140.
BSParticleSystemManager* BSParticleSystemManager::Construct() {
    SKD_FN(140fef480);
    NiNode_Ctor((Node*)this, 0);
    *(void**)this = BSParticleSystemManager_vftable;
    Struct_140fef480_subobj* subobj = (Struct_140fef480_subobj*)&this->addQueue;  // src: GUESS (medium) inline sub-object at +0x128, no header member
    BSTArrayHeapAllocator_ctor((char*)subobj);
    BSTArrayBase_ctor((char*)&subobj->arraySize);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** alloc = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8, 0, false);  // src: GUESS (medium) 8-byte allocation stored at +0x140
    if (alloc)
        *alloc = 0;
    else
        alloc = 0;
    *(void***)&this->taskGroup = alloc;
    BSWin32TaskletManager* randomSingleton = (BSWin32TaskletManager*)BSTaskletManager_QInstance();  // src: GUESS (high) GetRandomGeneratorSingleton
    BSTaskletManager_CreateTaskGroup(randomSingleton, alloc);
    return this;
}

// sub_140fef550  name: BSParticleSystemManager::~BSParticleSystemManager  // src: GUESS (confidence: high) (resets vtable to the class's, releases owned array and holder, then calls base NiNode::~NiNode via g)
// BSParticleSystemManager destructor
void BSParticleSystemManager::Destruct() {
    SKD_FN(140fef550);
    BaseGuard bg{(Node*)this};  // src: GUESS (medium)
    ArrGuard ag{(void**)&this->addQueue};  // src: GUESS (medium)

    // Vtable is reset first so the owned-array cleanup below runs against the base class state.
    *(void**)this = vtbl_141a6f430;
    void** arr = (void**)&this->addQueue;  // src: GUESS (medium)
    uint32_t count = this->addQueue.size;  // src: GUESS (medium)
    char** begin = count ? (char**)*arr : nullptr;  // src: GUESS (medium)
    char** data = (char**)*arr;  // src: GUESS (medium)
    char** end = count ? (data + count) : nullptr;  // src: GUESS (medium)
    if (begin != end) {
        do {
            if (*begin)
                sub_140ff0a00(*begin, 1);
            ++begin;
        } while (begin != end);
        data = (char**)*arr;
    }
    if (data) {
        BSTArrayHeapAllocator_Deallocate(arr);
        this->addQueue.size = 0;
    }
    BSWin32TaskletManager* manager = (BSWin32TaskletManager*)BSTaskletManager_QInstance();  // src: GUESS (low)
    BSTaskletManager_DestroyTaskGroup(manager, (Struct_140ec3aa0*)this->taskGroup, 0);
    Struct_140fef310* holder140 = this->taskGroup;  // src: GUESS (low)
    if (holder140)
        SizedDelete(holder140, 8);
}

// sub_140fef670  name: BSParticleSystemManager::AttachChild  // src: LE_MAP (?AttachChild@BSParticleSystemManager@@UAEXPAVNiAVObject@@_N@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Locked refcounted lookup: takes global lock, validates object at a2, ref-holds it while calling helpers on a1's table, then releases.
void BSParticleSystemManager::AttachChild(BSMasterParticleSystem* particleSystem /* src: GUESS (medium) */) {
    SKD_FN(140fef670);
    LockGuard g(DAT_14332E310);
    if (particleSystem) {
        if ((char*)particleSystem->GetRTTI() == DAT_14332FE20) {
            unsigned int particleIndex = particleSystem->index;  // src: GUESS (medium)
            if (particleIndex != 0xFFFFFFFFu) {
                Obj* ptrHolder = (Obj*)particleSystem;  // src: GUESS (low)
                // Hold a ref across the table update so the object cannot be freed mid-call.
                _InterlockedIncrement((volatile long*)&particleSystem->_refCount);
                if (particleIndex >= this->children.capacity)
                    NiTArray_NiPointer_NiTNewInterface_SetSize((char*)&this->children, particleIndex + this->children.growthSize);
                NiTArray_NiPointer_NiTNewInterface_SetAt((Arr16*)&this->children, particleIndex, &ptrHolder);
                if (_InterlockedExchangeAdd((volatile long*)&particleSystem->_refCount, -1) == 1)
                    particleSystem->DeleteThis();
            }
        }
    }
}

// sub_140fef740  name: BSParticleSystemManager::DetachChild2  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x38 of NiNode; the name our header has for it from CommonLib; LE: DetachChild)
long long BSParticleSystemManager::DetachChild(NiAVObject* child /* src: GUESS (high) */) {
    SKD_FN(140fef740);
    NiAVObject* childOut = 0;  // src: GUESS (high) out-param filled by DetachChild1
    try {
        long long result = this->DetachChild1(child, &childOut);
        NiAVObject* detached = childOut;  // src: GUESS (medium) detached child, refcount released below
        if (detached) {
            // release the detached child's reference; destroy it when the count hits zero
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&detached->_refCount, -1);
            if ((int)result == 1)
                return ((long long (*)(void*))(*(const NiAVObject_vtbl**)(detached))->DeleteThis)(detached);
        }
        return result;
    } catch (...) {
        throw;
    }
}

// sub_140fef790  name: BSParticleSystemManager::DetachChild1  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x37 of NiNode; the name our header has for it from CommonLib; LE: DetachChild)
// Refreshes *a3 from sub_140ee1d60 under the global lock, swapping refcounted pointers.
void BSParticleSystemManager::DetachChild1(NiAVObject* child /* src: GUESS (medium) */, Opaque_140fef790_outRef__p* outRef__p) {
    SKD_FN(140fef790);
    Obj** outRef /* src: GUESS (medium) */ = (Obj**)outRef__p;
    // Global lock guards the refresh and the refcount swap.
    BSReadWriteLock_LockForWrite((volatile unsigned long*)ParticleSystemManagerLock);
    Obj* refreshed = 0;  // src: GUESS (medium) out-param filled by DetachChild1
    this->NiNode::DetachChild1(child, &refreshed);
    Obj* oldRef = *outRef;  // src: GUESS (medium) previous holder
    Obj* newRef = refreshed;  // src: GUESS (medium) new holder
    if (oldRef != refreshed) {
        if (refreshed)
            _InterlockedIncrement((volatile long*)((Struct_140fef790_refreshed*)refreshed)->refCount);
        *outRef = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)oldRef)->_refCount, -1) == 1)  // src: GUESS (confidence: medium) (read off the code: oldRef -> NiRefObject)
            ((NiRefObject*)oldRef)->DeleteThis();
    }
    Obj* tmpRef = refreshed;  // src: GUESS (low) temp copy for the release below
    if (refreshed && _InterlockedExchangeAdd((volatile long*)((Struct_140fef790_refreshed*)refreshed)->refCount, -1) == 1)
        ((NiRefObject*)tmpRef)->DeleteThis();
    BSReadWriteLock_UnlockForWrite(ParticleSystemManagerLock);
}

// sub_140fef850  name: BSParticleSystemManager::DetachChildAt2  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x3a of NiNode; the name our header has for it from CommonLib; LE: DetachChildAt)
long long BSParticleSystemManager::DetachChildAt2(ptrdiff_t idx /* src: GUESS (medium) */) {
    SKD_FN(140fef850);
    Struct_140fef850_detached* detached = 0;  // src: GUESS (medium)
    long long result;  // src: GUESS (low)
    try {
        result = ((long long (*)(void*, long long, void**))(*(const BSParticleSystemManager_vtbl**)this)->DetachChildAt1)(this, idx, (void**)&detached);
        if (detached) {
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&detached->refCount, -1);
            if ((int)result == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)detached)->DeleteThis)(detached);
        }
        return result;
    } catch (...) {
        throw;
    }
}

// sub_140fef8a0  name: BSParticleSystemManager::DetachChildAt1  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x39 of NiNode; the name our header has for it from CommonLib; LE: DetachChildAt)
void BSParticleSystemManager::DetachChildAt1(unsigned int idx /* src: GUESS (medium) */) {
    SKD_FN(140fef8a0);
    NiAVObject* child = 0;  // src: GUESS (medium)
    NiAVObject* childOut = 0;  // src: GUESS (medium)
    BSReadWriteLock_LockForRead((unsigned*)ParticleSystemManagerLock);
    // table size is a u16 at +0x120; the table pointer lives at +0x118 (not in the header)
    if (idx < this->children.capacity) {
        child = *(NiAVObject**)((char*)this->children.data + idx);
    }
    BSReadWriteLock_UnlockForRead(ParticleSystemManagerLock);
    if (child) {
        childOut = 0;
        // vtable slot 0x37 = DetachChild1(child, childOut)
        this->DetachChild1(child, &childOut);
        NiAVObject* refObj = childOut;  // src: GUESS (medium)
        if (childOut) {
            // release the reference: decrement refcount at +8, destroy when it hits zero
            if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
}

// sub_140fef950  name: BSParticleSystemManager::SetAt2  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x3c of NiNode; the name our header has for it from CommonLib; LE: SetAt)
__int64 BSParticleSystemManager::SetAt2(Opaque_140fef950_idx* idx /* src: GUESS (low) */, NiAVObject* child /* src: GUESS (medium) */) {
    SKD_FN(140fef950);
    Struct_140fef950_childOut* childOut = 0;  // out-param of SetAt1; holds a refcounted object (src: GUESS (low))
    __int64 result;
    // SetAt1 is called through a cast: the slot is reached with one extra trailing argument, which must stay.
    result = ((__int64 (*)(void*, void*, void*, void**, size_t))(*(const BSParticleSystemManager_vtbl**)this)->SetAt1)(this, idx, child, (void**)&childOut, -2);
    if (childOut) {
        // release the returned reference; destroy when the count drops to zero
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&childOut->refCount, -1);
        if ((int)result == 1)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)childOut)->DeleteThis)(childOut);
    }
    return result;
}

// sub_140fefda0  name: BSParticleSystemManager::FlushAddQueue  // src: FO4_PDB (order: between 140fef9a0 and 140ff00d0; position, no other candidate close, 2 direct neighbours paired; FO4 size 557, here 629)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fefda0: processes completed entries in array at +0x128/+0x138 under spinlock DAT_14332e318
void BSParticleSystemManager::FlushAddQueue() {
    SKD_FN(140fefda0);
    SpinLockGuard lockGuard(&AddQueueLock);

    int idx = (int)this->addQueue.size - 1;
    if (idx >= 0) {
        intptr_t offset = (intptr_t)idx * 8;
        do {
            Entry* entry = *(Entry**)((char*)this->addQueue.data + offset);
            Struct_140fefda0_h* h = (Struct_140fefda0_h*)entry->handle;
            if (h && (((h->refCountFlags & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu) == 0) {
                BSMasterParticleSystem* target = (BSMasterParticleSystem*)((Struct_140fefda0_handle*)entry->handle)->particleSystem;
                SmartPtr sp((char*)target);
                if (target) {
                    unsigned char flag = 1;
                    target->SetEditorMarkerVisibility(&flag);
                    *(uint8_t*)&target->destroyWhenNotInUse = (entry->field30 == 0);
                    target->index = entry->field2C;
                    target->maxParticlesPerFrame = entry->field28;

                    this->AttachChild(target, true);

                    if (entry->obj20) {
                        BSValueNode_ReserveAssociatedObject(entry->obj20, target);
                    }

                    for (uint32_t i = 0; i < entry->itemCount; ++i) {
                        BSMasterParticleSystem_AddEmitterObj(target, entry->items[i]);
                    }
                }

                RefObj* associatedObj = entry->obj20;
                if (associatedObj && _InterlockedExchangeAdd(&associatedObj->refCount, -1) == 1) {
                    ((NiRefObject*)associatedObj)->DeleteThis();
                }

                Struct_140fefda0_h2* handleRec = (Struct_140fefda0_h2*)entry->handle;
                if (handleRec) {
                    Struct_140fefda0_mgr* mgr = (Struct_140fefda0_mgr*)BSResource_EntryDB_BSModelDB_D_pInstance;
                    long cur = handleRec->refCountFlags;
                    for (;;) {
                        long prev = cur;
                        if (cur == 0x30000001) {
                            cur = _InterlockedCompareExchange((volatile long*)&handleRec->refCountFlags, 0x40000000, 0x30000001);
                            if (cur == 0x30000001) {
                                BSResource_EntryDB_QueueReleasedEntry((char*)&mgr->releaseQueue, (char*)handleRec, mgr->unk228 + 1);
                                break;
                            }
                        } else {
                            cur = _InterlockedCompareExchange((volatile long*)&handleRec->refCountFlags, cur - 1, cur);
                            bool done = (cur == prev);
                            if (done) {
                                break;
                            }
                        }
                    }
                }

                delete entry;

                uint32_t total = this->addQueue.size;
                uint32_t rem = total - idx - 1;
                uint32_t moveCount = 1;
                if (rem < 1) {
                    moveCount = rem;
                }
                BSTArrayBase_MoveItems(&this->addQueue.size, (char*)this->addQueue.data, idx, total - moveCount, moveCount, 8);
                --this->addQueue.size;
            }
            offset -= 8;
            --idx;
        } while (idx >= 0);
    }
}

// sub_140ff0110  name: BSParticleSystemManager::QueueMPS  // src: FO4_PDB (order: between 140ff00d0 and 140ff08d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 365, here 393)
// Allocates a 0x38-byte record, links it into a global-locked BSTArray at this+0x128, and returns the index.
__int64 BSParticleSystemManager::QueueMPS(Struct_140ff0110* ownedPtr /* src: GUESS (medium) */, char flags /* src: GUESS (low) */, int arg4 /* src: GUESS (low) */, int arg5 /* src: GUESS (low) */, void* refObj /* src: GUESS (medium) */) {
    SKD_FN(140ff0110);
    void* allocArgs[2];  // src: GUESS (medium)
    void* ctorArgs[3];  // src: GUESS (medium)
    Struct_140ff0110_record* record;  // src: GUESS (high)
    // One-time init of the memory manager's allocator handle.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140ff0110_rawBlock* rawBlock = (Struct_140ff0110_rawBlock*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38ULL, 0u, false);  // src: GUESS (low)
    record = (Struct_140ff0110_record*)rawBlock;
    if (rawBlock) {
        allocArgs[0] = rawBlock;
        BSTArrayHeapAllocator_ctor((char*)rawBlock);  // src: GUESS (low)
        BSTArrayBase_ctor((char*)&record->emitterObjects);
        ctorArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        ctorArgs[1] = record;
        BSTArrayBase_InitialReserve(&record->emitterObjects, (void***)ctorArgs, 0x10, 8);
        ctorArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        // Record fields: +0x18 takes ownership of *ownedPtr (caller's pointer is cleared).
        record->modelHandle = ownedPtr->unk00;
        ownedPtr->unk00 = 0;
        record->associatedObject = refObj;
        if (refObj)
            _InterlockedIncrement((volatile long*)&((NiRefObject*)refObj)->_refCount);
        record->maxParticles = arg5;
        record->index = arg4;
        record->flags = flags;
    } else {
        record = 0;
    }
    // Spin lock on the global guarding the array at self+0x128.
    while (_InterlockedCompareExchange(&AddQueueLock, 1, 0))
        Sleep(0);
    _mm_mfence();
    allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocArgs[1] = &this->addQueue;
    unsigned index = BSTArrayBase_AddUninitialized(&this->addQueue.size, (IAllocatorFunctor*)allocArgs,  // src: GUESS (low)
                                                   this->addQueue.capacity, 8);
    s64 returnIndex = index;  // src: GUESS (low)
    if (index != 0xFFFFFFFFu) {
        ((void**)this->addQueue.data)[index] = record;
    }
    // Release the global lock.
    AddQueueLock = 0;
    _mm_mfence();
    return returnIndex;  // src: GUESS (low)
}

// sub_140ff08d0  name: BSParticleSystemManager::`scalar deleting destructor'  // src: LE_MAP (??_GBSParticleSystemManager@@UAEPAXI@Z, matched by vtable slot 0x0 of BSParticleSystemManager; was: BSParticleSystemManager::~BSParticleSystemManager (src: FNV_XBOX_PDB))
// sub_140ff08d0: BSParticleSystemManager scalar deleting destructor
BSParticleSystemManager* BSParticleSystemManager::DeletingDtor(unsigned int flags) {
    SKD_FN(140ff08d0);
    BSParticleSystemManager_140ff08d0* self = (BSParticleSystemManager_140ff08d0*)this;
    self->BSParticleSystemManager_140ff08d0::~BSParticleSystemManager_140ff08d0();
    if (flags & 1)
        operator_delete_sized(reinterpret_cast<__int64>(self));
    return (BSParticleSystemManager*)self;
}

// sub_140ff0350  name: BSParticleSystemManager::GetMasterParticleSystem  // src: FO4_PDB (?GetMasterParticleSystem@BSParticleSystemManager@@QEBAPEAVBSMasterParticleSystem@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 5.2)
NiAVObject* BSParticleSystemManager::GetMasterParticleSystem(unsigned idx /* src: GUESS (medium) */) {
    SKD_FN(140ff0350);
    NiNode* self = (NiNode*)this;
    GLock lk;  // src: GUESS (high) -- RAII guard for the global lock
    NiAVObject* child = 0;  // src: GUESS (medium) -- array element, null when out of range
    if (idx < self->children.capacity)
        child = self->children.data[idx];
    return child;  // src: GUESS (low)
}

// sub_140fef9d0  name: BSParticleSystemManager::AddEmitter  // src: FO4_PDB (order: between 140fef9a0 and 140ff00d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 411, here 374)
void BSParticleSystemManager::AddEmitter(unsigned int id /* src: GUESS (medium) type ID used as table index */, BSValueNode* obj /* src: GUESS (medium) ref-counted object to dispatch */) {
    SKD_FN(140fef9d0);
    OuterGuard1 g1(ParticleSystemManagerLock);  // outer write lock
    SpinGuard g2(&AddQueueLock);  // spin lock
    TagGuard g3(0x5Fu);  // alloc tag 0x5F for this scope

    BSMasterParticleSystem* target = nullptr;  // src: GUESS (medium) handler looked up by ID
    {
        InnerReadGuard g4(ParticleSystemManagerLock);  // read lock for the table lookup
        if (id < this->children.capacity) {
            char** arr = (char**)this->children.data;
            target = (BSMasterParticleSystem*)arr[id];
        }
    }

    if (target) {
        ((void (*)(BSMasterParticleSystem* self, NiAVObject* obj))BSMasterParticleSystem_AddEmitterObj)(target, obj);
    } else {
        unsigned int count = this->addQueue.size;  // src: GUESS (medium) queue entry count
        if (count > 0) {
            unsigned int i = 0;  // src: GUESS (high) loop index
            char** list = (char**)this->addQueue.data;  // src: GUESS (medium) queue entry array
            Struct_140fef9d0_entry* entry;  // src: GUESS (medium) queue entry matching id
            while (true) {
                entry = (Struct_140fef9d0_entry*)list[i];
                if (entry->emitterId == id)
                    break;
                if (++i >= count)
                    return;
            }
            unsigned int idx;  // src: GUESS (medium) slot index returned by allocator
            {
                HeapAllocFunctor fn(((char*)entry));  // src: GUESS (medium) allocator functor bound to entry
                idx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&entry->count, &fn, entry->capacity, 8u);
            }
            if (idx != 0xFFFFFFFFu) {
                (((char**)entry->objects))[idx] = (char*)obj;
                if (obj)
                    _InterlockedIncrement((volatile long*)&obj->_refCount);  // AddRef on BSValueNode refcount
            }
        }
    }
}

// sub_140fefb50  name: BSParticleSystemManager::ClearAllParticles  // src: FO4_PDB (?ClearAllParticles@BSParticleSystemManager@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 9.8)
// sub_140fefb50: iterate this->[0x118] pointer array (count u16 at 0x122), call sub_140ffb9b0 on non-null entries.
long long BSParticleSystemManager::ClearAllParticles() {
    SKD_FN(140fefb50);
    NiNode* self = (NiNode*)this;
    long long ret = self->children.freeIdx;  // src: GUESS (medium) returned value, reused as data pointer
    u64 byteOffset = 0;  // src: GUESS (medium) byte offset into the pointer array
    unsigned short count = ret;  // src: GUESS (medium) entry count, low 16 bits
    unsigned short idx = 0;  // src: GUESS (low) starting index, never advanced
    if (idx < count) {
        u64 remaining = count;  // src: GUESS (medium) loop counter
        do {
            ret = (long long)self->children.data;
            if (*(void**)((char*)ret + byteOffset)) {
                ret = BSMasterParticleSystem_ClearAllParticles(*(void**)((char*)ret + byteOffset));  // src: GUESS (low)
            }
            byteOffset += 8;
            --remaining;
        } while (remaining);
    }
    return ret;  // src: GUESS (low)
}

// sub_140fefc00  name: BSParticleSystemManager::UpdateChild  // src: LE_MAP (?UpdateChild@BSParticleSystemManager@@QAEXAAVNiUpdateData@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fefc00: if slot a3 of a1[0x118] is a live object, call its vfunc 0x160 (else insert into a1+0x110 array).
__int64 BSParticleSystemManager::UpdateChild(__int64 updateData /* src: GUESS (low) */, unsigned int slot /* src: GUESS (medium) */) {
    SKD_FN(140fefc00);
    NiNode* self = (NiNode*)this;
    try {
        __int64 items = (long long)self->children.data;  // src: GUESS (low) array data pointer
        NiAVObject* obj = (NiAVObject*)((char**)items)[slot];  // src: GUESS (medium) slot occupant
        if (obj) {
            // Slot is dead or unshared: forward to the object's vfunc 0x160.
            if (!*(&((BSMasterParticleSystem*)obj)->destroyWhenNotInUse) || obj->_refCount > 2u || BSMasterParticleSystem_GetChildParticleCount(obj)) {
                return ((long long (*)(void*, long long, unsigned int))(*(const NiAVObject_vtbl**)obj)->UpdateDownwardPass)(obj, updateData, 0u);
            } else {
                Obj* slotObj = 0;  // src: GUESS (low) out-param for the array insert
                ((void (*)(void* a, unsigned int idx, void* pv))NiTArray_NiPointer_NiTNewInterface_SetAt)(&self->children, slot, &slotObj);
                return 0;
            }
        }
        return items;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140fefca0  name: BSParticleSystemManager::UpdateAll  // src: FO4_PDB (?UpdateAll@BSParticleSystemManager@@QEAAXAEAVNiUpdateData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Locks global, iterates object array at this+0x118 (count u16 at +0x122), dispatches per entry, then virtual +0x1E8.
void BSParticleSystemManager::UpdateAll(void* data__p) {
    SKD_FN(140fefca0);
    BSMasterParticleSystem* self /* src: GUESS (high) */ = (BSMasterParticleSystem*)this;
    Opaque_140fefca0_data* data /* src: GUESS (medium) */ = (Opaque_140fefca0_data*)data__p;
    // BSReadWriteLock read lock held for the whole walk
    LockGuard_140fefca0 lock(ParticleSystemManagerLock);  // src: GUESS (medium)
    unsigned count = self->children.freeIdx;  // src: GUESS (high)
    unsigned index = 0;  // src: GUESS (high)
    if (self->children.freeIdx) {
        u64 byteOffset = 0;  // src: GUESS (high)
        do {
            char* entries = (char*)self->children.data;  // src: GUESS (medium)
            BSMasterParticleSystem* obj = (BSMasterParticleSystem*)*(char**)(entries + byteOffset);  // src: GUESS (medium)
            if (obj) {
                // Skip-or-dispatch test on the destroy flag, ref count and in-use check
                if (!obj->destroyWhenNotInUse || obj->_refCount > 2u || obj->GetChildParticleCount()) {
                    ((void (*)(void*, void*, unsigned long long))(*(BSMasterParticleSystem_vtbl**)(obj))->UpdateDownwardPass)(obj, data, 0);
                } else {
                    unsigned long long outEntry = 0;  // src: GUESS (low)
                    ((void (*)(void* a, unsigned int idx, void* pv))NiTArray_NiPointer_NiTNewInterface_SetAt)(&self->children, index, &outEntry);
                }
            }
            ++index;
            byteOffset += 8;
        } while (index < count);
    }
    self->UpdateUpwardPass();
}

// sub_140ff0020  name: BSParticleSystemManager::MakeMasterParticleSystem  // src: FO4_PDB (order: between 140fef9a0 and 140ff00d0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 147, here 160)
// Lazily creates a 0x168-byte object via the MM allocator, runs its vtable slot 0x1a8 on it, and returns it.
// static
BSMasterParticleSystem* BSParticleSystemManager::MakeMasterParticleSystem(NiParticleSystem* self /* src: GUESS (high) */) {
    SKD_FN(140ff0020);
    BSMasterParticleSystem* result = 0;  // src: GUESS (medium) (returned object, starts null)
    if (BSParticleSystemManager_CheckEmitterRecurse(self, false)) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSMasterParticleSystem* mem = (BSMasterParticleSystem*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x168, 0, false);  // src: GUESS (medium) (raw 0x168-byte allocation)
        if (mem)
            result = mem->Construct();
        BSParticleSystemManager_ReplaceEmitterRecurse(self, result);
        // vtable slot 0x1a8 is the object's init hook, run with the owner and true
        result->AttachChild((NiAVObject*)self, true);
        BSMasterParticleSystem_UpdateParticleSystemList(result);
    }
    return result;
}

// sub_140ff00d0  name: BSParticleSystemManager::IsValidMasterParticleSystem  // src: FO4_PDB (BSParticleSystemManager::IsValidMasterParticleSystem, exact hash of the masked bytes, unique on both sides)
// sub_140ff00d0: if p && p->vfunc[2]() == &DAT_14332fe20 then return sub_140ff0530(p,p) else 0
char BSParticleSystemManager::IsValidMasterParticleSystem() {
    SKD_FN(140ff00d0);
    NiAVObject* apObject /* name src: FO4_PDB */ = (NiAVObject*)this;
    // Type check: vtable slot 2 yields a type tag that must match the global tag address.
    if (apObject && apObject->GetRTTI() == (void*)BSMasterParticleSystem_ms_RTTI)
        return BSParticleSystemManager_CheckEmitterRecurse(apObject, apObject);
    return 0;
}

// sub_140ff02a0  name: BSParticleSystemManager::RemoveMasterParticleSystem  // src: FO4_PDB (?RemoveMasterParticleSystem@BSParticleSystemManager@@QEAAXI@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 7.7)
// sub_140ff02a0: locked indexed lookup into a[0x118] (count at 0x120), then vcall +0x1b8 and release the out-ref.
void BSParticleSystemManager::RemoveMasterParticleSystem(unsigned index /* src: GUESS (high) */) {
    SKD_FN(140ff02a0);
    Struct_140ff02a0_self* self /* src: GUESS (medium) */ = (Struct_140ff02a0_self*)this;
    Opaque_140ff02a0_ref* ref = 0;  // src: GUESS (medium)
    ((void (*)(void* lock))BSReadWriteLock_LockForRead)(ParticleSystemManagerLock);
    {
        // Read the indexed entry under the read lock.
        LockGuard_140ff02a0 guard = {(unsigned*)ParticleSystemManagerLock};  // src: GUESS (low)
        if ((unsigned short)index < self->masterSystemCount)
            ref = (Opaque_140ff02a0_ref*)*(void**)(self->masterSystems + 8 * (__int64)index);
    }
    if (ref) {
        RefGuard guard;  // src: GUESS (low)
        guard.obj = 0;
        Opaque_140ff02a0_outRef* outRef = 0;  // src: GUESS (low)
        (*(void (**)(char*, void*, void**))(*(char**)self + 0x1b8))((char*)self, ref, (void**)&outRef);
        guard.obj = outRef;
    }
}

// sub_140ff03c0  name: BSParticleSystemManager::FindChildIndex  // src: FO4_PDB (?FindChildIndex@BSParticleSystemManager@@IEAAIPEAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 7.7)
// sub_140ff03c0: lock global, find pointer a2 in self->array[0x118] (count u16 @0x122), unlock; return index or -1.
int BSParticleSystemManager::FindChildIndex(void* target__p) {
    SKD_FN(140ff03c0);
    Struct_140ff03c0_self* self /* src: GUESS (medium) */ = (Struct_140ff03c0_self*)this;
    Opaque_140ff03c0_target* target /* src: GUESS (medium) */ = (Opaque_140ff03c0_target*)target__p;
    LockGuard_140ff03c0 guard;  // src: GUESS (high)  // RAII: releases the global RW lock on every return
    unsigned idx = 0;  // src: GUESS (high)
    if (self->childCount) {
        // Linear scan; the u16 count at +0x122 bounds the search.
        while (*(void**)((char*)self->children + 8 * idx) != target) {
            idx = idx + 1;
            if (idx >= self->childCount) {
                idx = 0xFFFFFFFF;
                break;
            }
        }
    } else {
        idx = 0xFFFFFFFF;
    }
    return idx;
}

// sub_140ff0530  name: BSParticleSystemManager::CheckEmitterRecurse  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSParticleSystemManager::CheckEmitterRecurse: goes down a node tree and ends with false at a node that is no emitter it can take; IsValidMasterParticleSystem calls it with the root)
// Recursive node-tree predicate: vtable-gated chain walk with child recursion (sub_140ff0530).
char BSParticleSystemManager::CheckEmitterRecurse(NiAVObject* target /* src: GUESS (low) */) {
    SKD_FN(140ff0530);
    NiAVObject* node /* src: GUESS (medium) */ = (NiAVObject*)this;
    if (!node) return 0;
    NiAVObject* obj = node;  // src: GUESS (medium)
    Opaque_140ff0530_gate* gate = (Opaque_140ff0530_gate*)((void* (*)(void*))(*(const NiAVObject_vtbl**)obj)->AsParticlesGeom)(obj);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    if (gate) {
        if (((void* (*)(void*))(*(const NiAVObject_vtbl**)obj)->GetRTTI)(obj) == (void*)NiParticleSystem_ms_RTTI) {  // class: GUESS (confidence: medium) (read, not recorded)
            if ((((Struct_140ff0530_obj_2*)obj)->isWorldspace)) {
                Struct_140ff0530_chain* chain = (Struct_140ff0530_chain*)obj->controllers;  // src: GUESS (low)
                if (chain) {
                    while ((*(void* (**)(void*))(chain->vtbl)->unk10)(chain) != (void*)g_strBSPSysMultiTargetEmitterCtlr) {
                        chain = (Struct_140ff0530_chain*)chain->next;
                        if (!chain) return 0;
                    }
                    char* subNode = (char*)chain->subNode;  // src: GUESS (low)
                    if (!target || chain->masterSystem == target) {
                        if (subNode) {
                            Struct_140ff0530_cursor* cursor = (Struct_140ff0530_cursor*)(*(void* (**)(void*))(*(char**)subNode + 0x10))(subNode);  // src: GUESS (low)
                            if (cursor) {
                                while ((char*)cursor != (char*)NiPSysVolumeEmitter_ms_RTTI) {
                                    cursor = cursor->next;
                                    if (!cursor) return 0;
                                }
                                return 1;
                            }
                        }
                    }
                }
            }
        }
        return 0;
    }
    // Non-gated path: recurse into every child; any false child fails the whole subtree.
    Struct_140ff0530_children* children = (Struct_140ff0530_children*)((void* (*)(void*))(*(const NiAVObject_vtbl**)obj)->AsNode)(obj);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    if (children) {
        unsigned childCount = children->childCount;  // src: GUESS (medium)
        unsigned idx = 0;  // src: GUESS (medium)
        if (childCount) {
            for (size_t offset = 0;; offset += 8) {
                NiAVObject* child = (NiAVObject*)(*(void**)(offset + (char*)children->children));  // src: GUESS (medium)
                if (child) {
                    if (!BSParticleSystemManager_CheckEmitterRecurse(child, target)) break;
                }
                if (++idx >= childCount) return 1;
            }
            return 0;
        }
    }
    return 1;
}

// sub_140fef9a0  name: BSParticleSystemManager::SetAt1  // src: GUESS (confidence: medium) (by vtable slot: slot 0x3b of NiNode; LE has the method SetAt; the number tells overloads apart, as in the other functions of this slot; LE: SetAt)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140fef9a0: release refcounted object pointed to by 4th parameter (*refHolder)
void BSParticleSystemManager::SetAt1_140fef9a0(void* a2__p, NiAVObject* a3, void* a4__p) {
    SKD_FN(140fef9a0);
    Opaque_140fef9a0_a2* a2 = (Opaque_140fef9a0_a2*)a2__p;
    RefObj_140fef9a0** refHolder = (RefObj_140fef9a0**)a4__p;
    RefObj_140fef9a0* obj = *refHolder;
    if (obj) {
        *refHolder = nullptr;
        if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            ((NiRefObject*)obj)->DeleteThis();
        }
    }
}

// sub_140ff0440  name: BSParticleSystemManager::ReplaceEmitterRecurse  // src: FO4_PDB (BSParticleSystemManager::ReplaceEmitterRecurse, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.83; callees same 0, other 0)
// sub_140ff0440: recursive visitor over a node graph; flags a1+0x192 and stores a2 into a matching child's +0x90.
// static
char BSParticleSystemManager::ReplaceEmitterRecurse(NiParticleSystem* self /* src: GUESS (medium) */, char* value /* src: GUESS (low) */) {
    SKD_FN(140ff0440);
    if (!self)
        return 0;
    NiParticles* hit = (*(const NiParticleSystem_vtbl**)(self))->AsParticlesGeom(self);  // src: GUESS (low)
    Struct_140ff0440_vtbl* vtbl = (Struct_140ff0440_vtbl*)*(char**)self;  // src: GUESS (medium)
    if (!hit) {
        // no direct hit: descend into the child container and recurse into each child
        Struct_140ff0440_child_list_owner* subtree = (Struct_140ff0440_child_list_owner*)((char* (*)(char*))(*(const NiParticleSystem_vtbl**)((char*)self))->AsNode)((char*)self);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        Struct_140ff0440_child_list_owner* child_list_owner = subtree;  // src: GUESS (low)
        if (!subtree)
            return 1;
        unsigned childCount = subtree->childCount;  // src: GUESS (medium)
        unsigned index = 0;  // src: GUESS (medium)
        if (childCount == 0)
            return 1;
        // walk the child array; recurse into every non-null child
        for (size_t byteOff = 0;; byteOff += 8) {
            NiParticleSystem* child = (NiParticleSystem*)*(char**)((char*)child_list_owner->children + byteOff);  // src: GUESS (medium)
            if (child) {
                if (!BSParticleSystemManager_ReplaceEmitterRecurse(child, value))
                    return 0;
            }
            if (++index >= childCount)
                return 1;
        }
    }
    // matched node: only nodes whose type ID equals DAT_14331f120 take part
    if ((char*)((char* (*)(char*))(*(const NiParticleSystem_vtbl**)((char*)self))->GetRTTI)((char*)self) != NiParticleSystem_ms_RTTI)  // class: GUESS (confidence: medium) (read, not recorded)
        return 0;
    *(unsigned char*)&self->isWorldspace = 1;  // mark node as modified
    Struct_140ff0440_cur* cur = (Struct_140ff0440_cur*)*(char**)&self->controllers;  // src: GUESS (low)
    if (!cur)
        return 0;
    // find the matching entry along the +0x40 link chain
    while ((char*)(*(char* (**)(char*))(*(char**)cur + 0x10))((char*)cur) != g_strBSPSysMultiTargetEmitterCtlr) {
        cur = (Struct_140ff0440_cur*)cur->next;
        if (!cur)
            return 0;
    }
    cur->emitter = value;
    return 1;
}
