// PathingTaskData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingTaskData.h
#include "types/_nested.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "types/Struct_1411f30e0.h"
#include "types/Struct_1408dc9d0.h"
#include "types/MemoryManager.h"
#include <new>
#include <intrin.h>
#include <stdint.h>
#include "types/PathingTaskData.h"
#include <windows.h>
#include "types/Struct_141207fd0.h"
#include "types/Struct_1411f7420.h"
#include <string.h>
#include "types/Struct_1411f6c20.h"
#include "global_names.h"  // global names
#include "types/Struct_1411f3580.h"
#include "types/Struct_140650a90.h"
#include "types/BSWin32TaskletManager.h"

namespace {
// Struct_Ref8_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ref8_c {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_ReleaseJob_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseJob_a0 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}
namespace {
// Struct_1411f4e90_mem2_b: the fields this code uses; src: SHAPE (class not known)
struct Struct_1411f4e90_mem2_b {
    void* typeAndState;                        // 00  src: GUESS (low)
    void* pathEntries;                        // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1411f44d0_h_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f44d0_h_2 {
    unsigned char _pad_0[0x30];
    unsigned int lock;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x8];
    signed char isMultithreaded;  // 3C  src: GUESS (low)
};
static_assert(sizeof(Struct_1411f44d0_h_2) == 0x40, "Struct_1411f44d0_h_2 layout");
}

namespace {
// Struct_1411f44d0_h: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f44d0_h {
    unsigned char _pad_0[0x38];
    unsigned int activeTaskCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f44d0_h) == 0x3C, "Struct_1411f44d0_h layout");
}

namespace {
// Struct_1411f44d0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f44d0_holder {
    unsigned char _pad_0[0x28];
    unsigned int running;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    unsigned char lock[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int activeTaskCount;                 // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f44d0_holder) == 0x3C, "Struct_1411f44d0_holder layout");
}

// Opaque_1411f44d0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411f44d0_mem;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char vtbl_141ac1108[];
namespace {
struct SubA {
    char d[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor(d); }
    __forceinline ~SubA() { BSTArrayBase_dtor_e0ca0(); }
};
struct SubB {
    char d[0x08];
    __forceinline SubB() { BSTArrayBase_ctor(d); }
    __forceinline ~SubB() { BSTArrayBase_dtor_e0ca0(); }
};
struct Pair {
    SubA a;
    SubB b;
    __forceinline Pair() : a(), b() {}
    __forceinline ~Pair() {}
};
struct Base {
    void* vtbl;
    unsigned char f8;
    char pad9[7];
    void* f10;
    unsigned char f18;
    char pad19[3];
    unsigned int f1c;
    char pad20[8];
    unsigned int f28;
    char pad2c[4];
    __forceinline Base() : f8(0), f10(nullptr), f18(1), f1c(0), f28(0) {}
    __forceinline ~Base() { BSTArrayBase_dtor_e0ca0(); }
};
struct PathingTaskData_1411f3fc0 : Base {
    void* f30;
    void* f38;
    void* f40;
    void* f48;
    Pair p50;
    Pair p68;
    void* f80;
    unsigned short f88;
    __forceinline PathingTaskData_1411f3fc0() : Base() {
        vtbl = vtbl_141ac1108;
        f30 = nullptr;
        f38 = nullptr;
        f40 = nullptr;
        f48 = nullptr;
        f80 = nullptr;
        f88 = 0;
    }
};
}
extern "C" void PathingTaskData_ReleaseEntries(int* self, bool freeMem);  // 1411f7ba0
extern "C" void operator_delete_sized(__int64 aw1, unsigned long long size);  // 1415a743c
namespace {
struct SubA_1411f4070 {
    char d[0x10];
    __forceinline SubA_1411f4070() { BSTArrayHeapAllocator_ctor(d); }
    __forceinline ~SubA_1411f4070() { BSTArrayBase_dtor_e0ca0(); }
};
struct SubB_1411f4070 {
    char d[0x08];
    __forceinline SubB_1411f4070() { BSTArrayBase_ctor(d); }
    __forceinline ~SubB_1411f4070() { BSTArrayBase_dtor_e0ca0(); }
};
struct Pair_1411f4070 {
    SubA_1411f4070 a;
    SubB_1411f4070 b;
    __forceinline Pair_1411f4070() : a(), b() {}
    __forceinline ~Pair_1411f4070() {}
};
struct Ref30 {
    void** vtbl;
    volatile long rc;
};
struct Ptr30 {
    Ref30* p;
    __forceinline Ptr30() : p(nullptr) {}
    __forceinline ~Ptr30() { BSTArrayBase_dtor_e0ca0(); }
    __forceinline void assign(Ref30* rhs) {
        Ref30* old = p;
        if (rhs != old) {
            if (rhs) _InterlockedIncrement(&rhs->rc);
            p = rhs;
            if (old) refs::Release((refs::CountedObject*)old);
        }
    }
};
struct Ref80 {
    volatile long rc;
    int pad;
    int body[6];
    char tail[0x10];
    __forceinline ~Ref80() {
        PathingTaskData_ReleaseEntries(body, true);
        BSTArrayBase_dtor_e0ca0();
    }
    static void operator delete(void* ptr) noexcept {
        operator_delete_sized((__int64)ptr, 0x30);  // retail lea edx,[rbx+0x2f] = 0x30 (sized delete of the 0x30 queue)
    }
};
struct Base_1411f4070 {
    void* vtbl;
    unsigned char f8;
    char pad9[7];
    void* f10;
    unsigned char f18;
    char pad19[3];
    unsigned int f1c;
    char pad20[8];
    unsigned int f28;
    char pad2c[4];
    __forceinline Base_1411f4070() : f8(0), f10(nullptr), f18(1), f1c(0), f28(0) {}
    __forceinline ~Base_1411f4070() { BSTArrayBase_dtor_e0ca0(); }
};
struct PathingTaskData_1411f4070 : Base_1411f4070 {
    Ptr30 f30;
    void* f38;
    void* f40;
    void* f48;
    Pair_1411f4070 p50;
    Pair_1411f4070 p68;
    Ref80* f80;
    unsigned short f88;
    __forceinline PathingTaskData_1411f4070(Ref30** a2, Ref80** a3) : Base_1411f4070(), f30(), f38(nullptr), f40(nullptr), f48(nullptr), p50(), p68(), f80(nullptr), f88(0) {
        vtbl = vtbl_141ac1108;
        _ReadWriteBarrier();
        f30.assign(*a2);
        Ref80* rhs = *a3;
        Ref80* old = f80;
        if (rhs != old) {
            if (rhs) _InterlockedIncrement(&rhs->rc);
            f80 = rhs;
            if (old && _InterlockedExchangeAdd(&old->rc, -1) == 1) {
                delete old;
            }
        }
    }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void PathingRequestClosestGoal_dtor(void** self);  // 1404f3660
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSWin32TaskletData_dtor_c3e00(char* self);  // 140ec3e00
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct ArrHolder {
    void* data;
    unsigned cap;
    unsigned pad;
    __forceinline ~ArrHolder() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct BSTArr {
    ArrHolder h;
    unsigned size;
    unsigned pad;
    __forceinline void Clear() {
        if (h.data) {
            BSTArrayHeapAllocator_Deallocate(&h.data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
    __forceinline ~BSTArr() {
        Clear();
    }
};

struct SubB6 {
    char pad[0x30];
    __forceinline ~SubB6() {
        BSPathingLocation_dtor_b6ab0(this);
    }
};

struct Ref8 {
    void* ptr;
    __forceinline ~Ref8() {
        char* c = (char*)ptr;
        if (c && _InterlockedExchangeAdd((volatile long*)&((Struct_Ref8_c*)c)->unk08[0], -1) == 1) {
            ((PolymorphicObject*)c)->DeletingDtor(1);
        }
    }
};

struct Elem50 {
    void* pad0;
    Ref8 r8;
    SubB6 s10;
    SubB6 s40;
    BSTArr arr70;
    __forceinline static void operator delete(void* p, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }
    __forceinline ~Elem50() {}
};

struct Elem68Sub {
    void* p[3];
    __forceinline ~Elem68Sub() {
        PathingRequestClosestGoal_dtor(p);
    }
};

struct Elem68 {
    void* pad0;
    Elem68Sub sub8;
    __forceinline static void operator delete(void* p, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }
    __forceinline ~Elem68() {}
};

struct Obj80Sub20 {
    char pad[0x10];
    __forceinline ~Obj80Sub20() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct Obj80 {
    volatile long rc;
    int pad4;
    int data8[6];
    Obj80Sub20 sub20;
    __forceinline static void operator delete(void* p, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }
    __forceinline ~Obj80() {
        PathingTaskData_ReleaseEntries(data8, true);
    }
};

struct Ptr80 {
    Obj80* p;
    __forceinline ~Ptr80() {
        Obj80* v = p;
        if (v && _InterlockedExchangeAdd(&v->rc, -1) == 1) {
            delete v;
        }
    }
};

struct Obj38 {
    volatile long rc;
    char pad[0xac];
    __forceinline static void operator delete(void* p, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }
    __forceinline ~Obj38() {
        BSPathingSolution_dtor((char*)this);
    }
};

struct Ptr38 {
    Obj38* p;
    __forceinline ~Ptr38() {
        Obj38* v = p;
        if (v && _InterlockedExchangeAdd(&v->rc, -1) == 1) {
            delete v;
        }
    }
};

struct BaseTask {
    void** vtbl;
    char pad[0x28];
    __forceinline ~BaseTask() {
        BSWin32TaskletData_dtor_c3e00((char*)this);
    }
};

struct PathingTaskData_1411f41b0 : BaseTask {
    Ref8 p30;
    Ptr38 p38;
    void* p40;
    void* p48;
    BSTArr arr50;
    BSTArr arr68;
    Ptr80 p80;

    __forceinline ~PathingTaskData_1411f41b0() {
        vtbl = ((void**)vtbl_141ac1108);
        TagScope tag(0x4e);
        for (unsigned i = 0; i < arr50.size; ++i) {
            Elem50* e50 = ((Elem50**)arr50.h.data)[i];
            if (e50) {
                delete e50;
            }
            Elem68* e68 = ((Elem68**)arr68.h.data)[i];
            if (e68) {
                delete e68;
            }
        }
        if (p40) {
            ((PolymorphicObject*)p40)->DeletingDtor(1);
        }
    }
};

}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_1431ec8d8;
extern "C" char** BSPathManager_GetSingleton(void);  // 1404d45c0
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" char BSActorPathingMessageQueue_Push(char* self, void* msg);  // 1411f2ab0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSPathingSolution_ctor(char* self);  // 1411d7270
extern "C" bool BSPathing_BuildPath(void* self, char** movie, long** req);  // 1411b90f0
extern "C" void PathingTaskData_AddTaskEntry(char* holder, void* msg);  // 1411f5580
namespace {
struct Msg {  // {kind, refcounted payload}
    unsigned kind;
    unsigned pad;
    char* obj;
};

// recursive spin lock {owner thread id +0, recursion count +4}: release half
inline void UnlockRecursive(char* lock /* src: GUESS (high) */) {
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

// intrusive-refcounted 0xb0-byte object (refcount at +0)
inline void ReleaseObj(char* p /* src: GUESS (high) */) {
    if (p && _InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
        BSPathingSolution_dtor(p);
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, 0xB0);
    }
}

// refcounted job (refcount at +0x28, scalar-deleting dtor in vtable slot 0)
inline void ReleaseJob(char* p /* src: GUESS (high) */) {
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_ReleaseJob_a0*)p)->unk28[0], -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}

inline void SendToWorker(char* a1 /* src: GUESS (medium) */, unsigned kind /* src: GUESS (medium) */) {
    Msg m1;
    m1.kind = kind;
    m1.obj = (char*)((PathingTaskData*)a1)->solution;
    if (m1.obj)
        _InterlockedIncrement((volatile long*)m1.obj);
    BSActorPathingMessageQueue_Push((char*)((PathingTaskData*)a1)->messageQueue, &m1);
    ReleaseObj(m1.obj);

    _InterlockedIncrement((volatile long*)&((PathingTaskData*)a1)->_refCount);
    _InterlockedIncrement((volatile long*)&((PathingTaskData*)a1)->_refCount);
    Msg m2;
    m2.kind = kind;
    _InterlockedIncrement((volatile long*)&((PathingTaskData*)a1)->_refCount);
    m2.obj = a1;
    ReleaseJob(a1);
    PathingTaskData_AddTaskEntry(*BSPathManager_GetSingleton(), &m2);
    if (m2.obj)
        ReleaseJob(m2.obj);
}
}
struct BSPathingSearchRayCast;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" BSPathingSearchRayCast* BSPathingSearchRayCast_ctor(void*);  // 14123fd30
extern "C" long long BSPathingSearchRayCast_dtor(void*);  // 14123fdd0
extern "C" unsigned int BSPathingSearchRayCast_BuildPath(void*, void*, void*);  // 14123fe30
namespace {
struct TagScope_1411f49c0 {
    unsigned old;
    __forceinline TagScope_1411f49c0(unsigned t) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = t;
    }
    __forceinline ~TagScope_1411f49c0() { core1_tlsAllocTag = old; }
};

struct LockGuard {
    volatile unsigned* l;
    __forceinline LockGuard(void* p) {
        l = (volatile unsigned*)p;
        ((void (*)(void*, unsigned int))BSRecursiveLock_Lock)(p, 0);
    }
    __forceinline ~LockGuard() {
        volatile unsigned* p = l;
        if (p) {
            _mm_lfence();
            if (*p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};

struct Worker {
    char d[0xB8];
    int cost;  // +0xB8
    int pad;
    int fc0;  // +0xC0: ctor sub_14123fd30 stores 32.0f here (retail object 0xc8, room 0xd0)
    int pad2;
    __forceinline Worker() { BSPathingSearchRayCast_ctor(this); }
    __forceinline ~Worker() { BSPathingSearchRayCast_dtor(this); }
};
static_assert(sizeof(Worker) == 0xc8, "retail size");

struct Query {
    int f0;
    int done;  // +0x04
};

struct Search {
    char pad0[0x30];
    char res30[8];                      // +0x30
    char res38[0x10];                   // +0x38
    char lock[8];                       // +0x48
    void** inputs;                      // +0x50
    char pad58[8];
    unsigned count;  // +0x60
    unsigned pad64;
    Query** queries;  // +0x68
    char pad70[0x18];
    char running;                       // +0x88
    char notify;                        // +0x89
};
}
extern "C" char vtbl_1417e16e8[];
extern "C" long long BSPathingLocation_IsCloseTo(void* self, void* aOtherLoc, float afTolerance);  // 1411b81a0
namespace {
// Struct_1411f4b40_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f4b40_record {
    unsigned char _pad_0[0x10];
    unsigned char startLocation[0x30];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char endLocation[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f4b40_record) == 0x48, "Struct_1411f4b40_record layout");
}
namespace {
// Struct_1411f4b40_cursorEntry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f4b40_cursorEntry_2 {
    unsigned char _pad_0[0x4];
    unsigned int state;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f4b40_cursorEntry_2) == 0x8, "Struct_1411f4b40_cursorEntry_2 layout");
}
namespace {
// Struct_1411f4b40_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f4b40_cursor {
    unsigned char _pad_0[0x4];
    unsigned int state;                 // 04  src: GUESS (low)
    unsigned char path[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f4b40_cursor) == 0x10, "Struct_1411f4b40_cursor layout");
}
namespace {
// Struct_1411f4b40_cursorEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f4b40_cursorEntry {
    unsigned long long typeAndState;           // 00  src: GUESS (low)
    unsigned long long pathEntries;           // 08  src: GUESS (medium)
    unsigned long long pathCapacity;           // 10  src: GUESS (medium)
    unsigned long long pathCount;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f4b40_cursorEntry) == 0x20, "Struct_1411f4b40_cursorEntry layout");
}
namespace {
// Struct_1411f4b40_newOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f4b40_newOwner {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f4b40_newOwner) == 0xC, "Struct_1411f4b40_newOwner layout");
}
namespace {
// Struct_1411f4b40_oldOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f4b40_oldOwner {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411f4b40_oldOwner) == 0x10, "Struct_1411f4b40_oldOwner layout");
}
extern "C" char BSTArray_CopyTo_f6c20(char* src, Struct_1411f6c20* dst);
extern "C" char* PathingCacheEntry_ctor(Struct_1411f7420* self);
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
// 140ce0a20
namespace {
struct Functor {
    void* vtbl;
    void* arr;
};
struct TagScope_1411f4b40 {
    unsigned old;
    __forceinline TagScope_1411f4b40() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x4e;
    }
    __forceinline ~TagScope_1411f4b40() { core1_tlsAllocTag = old; }
};
__forceinline void Unlock(char* lock) {
    _mm_lfence();
    if (((clib::BSSpinLock*)lock)->owningThread == GetCurrentThreadId()) {
        if (((volatile clib::BSSpinLock*)lock)->lockCount == 1) {
            ((clib::BSSpinLock*)lock)->owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lock)->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lock)->lockCount);
        }
    }
}
}
namespace {
// Struct_1411f4e90_releaseGate_self: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1411f4e90_releaseGate_self {
    unsigned char _pad_0[0x48];
    unsigned int unk48;                 // 48
    int unk4C;                          // 4C
};
static_assert(sizeof(Struct_1411f4e90_releaseGate_self) == 0x50, "Struct_1411f4e90_releaseGate_self layout");
}

namespace {
// Struct_1411f4e90_rec_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f4e90_rec_2 {
    unsigned char _pad_0[0x8];
    unsigned char path[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f4e90_rec_2) == 0x10, "Struct_1411f4e90_rec_2 layout");
}
namespace {
// Struct_1411f4e90_newOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f4e90_newOwner {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f4e90_newOwner) == 0xC, "Struct_1411f4e90_newOwner layout");
}
namespace {
// Struct_1411f4e90_oldOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f4e90_oldOwner {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411f4e90_oldOwner) == 0x10, "Struct_1411f4e90_oldOwner layout");
}
namespace {
// Struct_1411f4e90_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f4e90_rec {
    unsigned char _pad_0[0x4];
    unsigned int state;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f4e90_rec) == 0x8, "Struct_1411f4e90_rec layout");
}
namespace {
// Struct_1411f4e90_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f4e90_entry {
    int type;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* request;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x30];
    unsigned char targetLocation[0x30];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char edgeLocations[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f4e90_entry) == 0x78, "Struct_1411f4e90_entry layout");
}
namespace {
// Struct_1411f4e90_mem2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f4e90_mem2 {
    unsigned long long typeAndState;           // 00  src: GUESS (low)
    unsigned long long pathEntries;           // 08  src: GUESS (medium)
    unsigned long long pathCapacity;           // 10  src: GUESS (medium)
    unsigned long long pathCount;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f4e90_mem2) == 0x20, "Struct_1411f4e90_mem2 layout");
}
extern "C" float DAT_141b5bde4;
namespace {
struct IAllocatorFunctor {
    void* vt;
    char* data;
};
}
struct Rec;
extern "C" void BSTArray_CopyAssign_e2eb0(void* a, void* b);  // 1408e2eb0
// 1408e2eb0
namespace {
// Releases the recursive spin gate at +0x48 / +0x4C owned by the calling thread.
__forceinline void releaseGate(char* self /* src: GUESS (medium) */) {
    _mm_lfence();
    if ((unsigned)((Struct_1411f4e90_releaseGate_self*)self)->unk48 == (unsigned)GetCurrentThreadId()) {
        if (*(int*)&((Struct_1411f4e90_releaseGate_self*)self)->unk4C == 1) {
            ((Struct_1411f4e90_releaseGate_self*)self)->unk48 = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&((Struct_1411f4e90_releaseGate_self*)self)->unk4C, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&((Struct_1411f4e90_releaseGate_self*)self)->unk4C);
        }
    }
}
}
struct BSTasklet;
struct BSTaskletManager;
extern "C" char DAT_141866280[];
extern "C" void* PathingTaskData_ComputeRayCasts(char* self);  // 1411f49c0
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" unsigned char BSTaskletManager_AttachTask(BSTaskletManager* a, void* b, BSTasklet* c, int d) throw(...);  // 140ec3a50
extern "C" void BSTasklet_dtor(void* a);  // 140ec3ce0
// 140ec3ce0
namespace {
struct TaskletGuard {
    void* vt;
    char* owner;
    explicit TaskletGuard(char* a) : vt((void*)BSTasklet_vftable), owner(a) {}
    ~TaskletGuard() { BSTasklet_dtor(this); }
};
}

// sub_1411f3fc0  name: PathingTaskData::PathingTaskData  // src: LE_MAP (??0PathingTaskData@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// PathingTaskData default constructor.
void* PathingTaskData::Construct_1411f3fc0() {
    SKD_FN(1411f3fc0);
    // Caller guarantees non-null storage for in-place construction.
    __assume(this != nullptr);
    return new ((void*)this) PathingTaskData_1411f3fc0();
}

// sub_1411f4070  name: PathingTaskData::PathingTaskData  // src: LE_MAP (??0PathingTaskData@@QAE@ABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VBSActorPathingMessageQueue@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 2.0 above the next one)
// PathingTaskData constructor with two smart-pointer arguments.
void* PathingTaskData::Construct_1411f4070(Struct_1408dc9d0* ref30Arg /* src: GUESS (high) */, Struct_1411f30e0* ref80Arg /* src: GUESS (high) */) {
    SKD_FN(1411f4070);
    __assume(this != nullptr);
    return new ((void*)this) PathingTaskData_1411f4070((Ref30**)ref30Arg, (Ref80**)ref80Arg);
}

// sub_1411f41b0  name: PathingTaskData::~PathingTaskData  // src: EXE (RTTI PathingTaskData; destructor stores vtbl_141ac1108)
// locals: src: GUESS (confidence: medium) (named from their use)
// PathingTaskData::~PathingTaskData
void PathingTaskData::Destruct() {
    SKD_FN(1411f41b0);
    PathingTaskData_1411f41b0* object = (PathingTaskData_1411f41b0*)this;
    object->PathingTaskData_1411f41b0::~PathingTaskData_1411f41b0();
}

// sub_1411f44d0  name: PathingTaskData::Process  // src: FNV_XBOX_PDB (vtable slot 0x2 of PathingTaskData, by order between named slots)
unsigned PathingTaskData::Process_1411f44d0() {
    SKD_FN(1411f44d0);
    unsigned savedTag /* src: GUESS (medium) */ = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x4E;
    BSPathManager_GetSingleton();
    Struct_1411f44d0_holder* holder /* src: GUESS (medium) */ = (Struct_1411f44d0_holder*)*BSPathManager_GetSingleton();
    BSRecursiveLock_Lock((unsigned*)&holder->lock, 0);
    unsigned running /* src: GUESS (medium) */ = holder->running;
    if (!running)
        ++holder->activeTaskCount;
    UnlockRecursive((char*)&holder->lock);

    if (running) {
        char* h /* src: GUESS (low) */ = *BSPathManager_GetSingleton();
        if (((Struct_1411f44d0_h_2*)h)->isMultithreaded) {
            SendToWorker((char*)this, 1);
            ReleaseJob((char*)this);
        } else {
            *((char*)&this->yielding) = 1;
        }
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1411f44d0_mem* mem /* src: GUESS (medium) */ = (Opaque_1411f44d0_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, 0);
        char* st /* src: GUESS (medium) */ = mem ? BSPathingSolution_ctor((char*)mem) : 0;
        char* old /* src: GUESS (medium) */ = (char*)this->solution;
        if (st != old) {
            if (st)
                _InterlockedIncrement((volatile long*)st);
            this->solution = st;
            ReleaseObj(old);
        }
        bool ok /* src: GUESS (medium) */ = BSPathing_BuildPath(BSPathing_pInstance, (char**)&this->request, (long**)&this->solution);
        if (!this->waitingForRayCasts && !this->waitingForHavokPath) {
            if (ok) {
                if (*((char*)&this->yielding))
                    *((char*)&this->yielding) = 0;
                SendToWorker((char*)this, 0);
            } else {
                SendToWorker((char*)this, 1);
            }
            ReleaseJob((char*)this);
        }
        Struct_1411f44d0_h* h /* src: GUESS (low) */ = (Struct_1411f44d0_h*)*BSPathManager_GetSingleton();
        BSRecursiveLock_Lock(&((Struct_1411f44d0_h_2*)h)->lock, 0);
        --h->activeTaskCount;
        UnlockRecursive((char*)&((Struct_1411f44d0_h_2*)h)->lock);
    }
    BSPathManager_GetSingleton();
    core1_tlsAllocTag = savedTag;
    return savedTag;
}

// sub_1411f7950  name: PathingTaskData::~PathingTaskData  // src: FNV_XBOX_PDB (vtable slot 0x0 of PathingTaskData, by order between named slots)
// sub_1411f7950: call sub_1411f41b0(a1); if (deleteFlags & 1) sub_1415a743c(a1); return a1.
PathingTaskData* PathingTaskData::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1411f7950);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x90);
    return this;
}

// sub_1411f49c0  name: PathingTaskData::ComputeRayCasts  // src: LE_MAP (?ComputeRayCasts@PathingTaskData@@QAEHXZ, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 4.0)
// sub_1411f49c0 -- BSPathingSearchRayCast: advance a pending batch of ray-cast queries.
// Under alloc tag 0x4E: when the "running" flag (+0x88) is set, take the +0x48 recursive spin
// lock and process queries in order with a temporary ray-cast worker (sub_14123fd30 ctor /
// sub_14123fdd0 dtor): an entry (+0x68 array) already finished (+4 != 0) is skipped, otherwise
// sub_14123fe30(worker, +0x50[i], entry) runs it.  The flag stays set until every one of the
// +0x60 entries has completed; work is budgeted to a total cost (worker +0xB8) of 10 per call.
// When not running but the "notify" flag (+0x89) is set, post the result (+0x30/+0x38) to
// DAT_1431ec8d8 via sub_1411b90f0 and clear it.
// EH unwind map: tag scope sub_140147420, lock guard sub_14017b5d0, worker sub_14123fdd0.
void PathingTaskData::ComputeRayCasts() {
    SKD_FN(1411f49c0);
    Search* s /* src: GUESS (medium) */ = (Search*)this;
    TagScope_1411f49c0 tag(0x4E);  // src: GUESS (medium) -- scoped alloc tag
    if (s->running) {
        LockGuard g(s->lock);  // src: GUESS (medium) -- spin lock guard
        unsigned i = 0;  // src: GUESS (high) -- query index
        int total = 0;  // src: GUESS (high) -- accumulated worker cost
        int ok = 1;  // src: GUESS (high) -- completion flag
        while (s->running && ok) {
            Worker w;  // src: GUESS (medium) -- temporary ray-cast worker
            Query* q = s->queries[i];  // src: GUESS (high) -- current entry
            ok = q->done;
            bool more;  // src: GUESS (high) -- keep-running flag
            if (!ok && !(ok = BSPathingSearchRayCast_BuildPath(&w, s->inputs[i], q)))
                more = true;
            else if (++i >= s->count)
                more = false;
            else
                more = true;
            s->running = more;
            total += w.cost;
            if (total > 10) break;  // budget of 10 per call
        }
    } else if (s->notify) {
        ((bool (*)(void*, void*, void*))BSPathing_BuildPath)((*(void**)&BSPathing_pInstance), s->res30, s->res38);
        s->notify = 0;
    }
}

// sub_1411f4b40  name: PathingTaskData::GetRayCastPath  // src: LE_MAP (?GetRayCastPath@PathingTaskData@@QAE?AW4RAYCASTPATH_RESULT@@ABVBSPathingLocation@@0AAV?$BSScrapArray@VBSPathingLocation@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411f4b40: find (or create) a cached record whose two 0x30-byte keys match (a2, a3) within 0.1;
// holder object `self` carries a recursive spinlock at +0x48/+0x4c, two BSTArrays of pointers at
// +0x50 (records, size +0x60 cap +0x58) and +0x68 (cursor-state objects, size +0x78 cap +0x70).
// Returns the state (0 = new / dirty flag at +8 set, 1 = forwarded to sub_1411f6c20, 2 = other).
unsigned PathingTaskData::GetRayCastPath(Struct_141207fd0* key0 /* src: GUESS (medium) */, Struct_141207fd0* key1 /* src: GUESS (medium) */, Struct_1411f6c20* forwardArg /* src: GUESS (low) */) {
    SKD_FN(1411f4b40);
    TagScope_1411f4b40 tag;
    BSRecursiveLock_Lock((unsigned*)&this->rayCastLock, 0);
    unsigned i = 0;
    unsigned state;
    if (this->rayCastPaths.size != 0) {
        for (;;) {
            if (*(unsigned*)((char**)this->rayCastPaths.data)[i] == 2) {
                Struct_1411f4b40_record* record = (Struct_1411f4b40_record*)((char**)this->rayCastRequests.data)[i];  // src: GUESS (medium)
                if ((char)BSPathingLocation_IsCloseTo(&record->startLocation, key0, 0.1f) != 0 && (char)BSPathingLocation_IsCloseTo(&record->endLocation, key1, 0.1f) != 0)
                    break;
            }
            if (++i >= this->rayCastPaths.size)
                goto not_found;
        }
        Struct_1411f4b40_cursor* cursor = (Struct_1411f4b40_cursor*)((char**)this->rayCastPaths.data)[i];  // src: GUESS (medium)
        state = cursor->state;
        if (state == 0) {
            *(char*)&this->yielding = 1;
        } else if (state == 1) {
            BSTArray_CopyTo_f6c20((char*)&cursor->path, forwardArg);
        } else if (state != 2) {
            state = 2;
        }
        Unlock((char*)&this->rayCastLock);
        return state;
    }
not_found:
    // Lazily initialise the allocator once-flag before allocating.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1411f7420* block = (Struct_1411f7420*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (medium)
    Struct_1411f7420* entry;  // src: GUESS (medium)
    if (block) {
        memset(block, 0, 0x88);
        entry = (Struct_1411f7420*)PathingCacheEntry_ctor(block);
    } else {
        entry = nullptr;
    }
    {
        // Swap the owner refcount from the old owner to the new one.
        Struct_1411f4b40_newOwner* newOwner = (Struct_1411f4b40_newOwner*)*(void***)&this->request;  // src: GUESS (medium)
        Struct_1411f4b40_oldOwner* oldOwner = (Struct_1411f4b40_oldOwner*)entry->unk08;  // src: GUESS (medium)
        if ((void**)newOwner != (void**)oldOwner) {
            if (newOwner) _InterlockedIncrement((volatile long*)&newOwner->refCount);
            *(void***)&entry->unk08 = (void**)newOwner;
            if (oldOwner && _InterlockedExchangeAdd((volatile long*)&oldOwner->refCount, -1) == 1)
                ((PolymorphicObject*)oldOwner)->DeletingDtor(1);
        }
    }
    BSPathingLocation_assign(&entry->unk10[0], key0);
    BSPathingLocation_assign(&entry->unk40[0], key1);
    *(unsigned*)entry = 2;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1411f4b40_cursorEntry* cursorEntry = (Struct_1411f4b40_cursorEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (cursorEntry) {
        cursorEntry->typeAndState = 0;
        cursorEntry->pathEntries = 0;
        cursorEntry->pathCapacity = 0;
        cursorEntry->pathCount = 0;
        BSTArrayHeapAllocator_ctor((char*)&cursorEntry->pathEntries);
        BSTArrayBase_ctor((char*)&cursorEntry->pathCount);
    } else {
        cursorEntry = nullptr;
    }
    *(unsigned*)cursorEntry = *(unsigned*)entry;
    ((Struct_1411f4b40_cursorEntry_2*)cursorEntry)->state = 0;
    {
        // Append the new record to the records array.
        Functor f;
        f.vtbl = vtbl_1417e16e8;
        f.arr = &this->rayCastRequests;
        unsigned slot = BSTArrayBase_AddUninitialized(&this->rayCastRequests.size, &f, this->rayCastRequests.capacity, 8);  // src: GUESS (medium)
        if (slot != 0xFFFFFFFFu)
            ((char**)this->rayCastRequests.data)[slot] = (char*)entry;
    }
    {
        // Append the new cursor state to its array.
        Functor f;
        f.vtbl = vtbl_1417e16e8;
        f.arr = &this->rayCastPaths;
        unsigned slot = BSTArrayBase_AddUninitialized(&this->rayCastPaths.size, &f, this->rayCastPaths.capacity, 8);  // src: GUESS (medium)
        if (slot != 0xFFFFFFFFu)
            ((char**)this->rayCastPaths.data)[slot] = (char*)cursorEntry;
    }
    Unlock((char*)&this->rayCastLock);
    this->waitingForRayCasts = 1;
    return 0;
}

// sub_1411f4e90  name: PathingTaskData::GetRayCastPathToNavmesh  // src: LE_MAP (?GetRayCastPathToNavmesh@PathingTaskData@@QAE?AW4RAYCASTPATH_RESULT@@ABV?$BSScrapArray@UBSNavmeshEdgeLocation@@@@ABVBSPathingLocation@@AAV?$BSScrapArray@VBSPathingLocation@@@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// 2026-11-16 fix: the virtual calls written `(*(R (**)(A))obj->vtbl[N])(..)` / `(*(R (**)(A))(*(void***)obj)[N])(..)` cast the
// slot VALUE to a pointer-to-function-pointer and dereferenced it once more (call [[vtbl+8N]]); now &slot.
// retail +0x1ca: mov rax,[rcx]; mov edx,1; call [rax].
// sub_1411f4e90: spin-locked find-or-insert of a (0x88-byte record, 0x20-byte state) pair into two
// BSTArrays (+0x50 / +0x68), with the TLS alloc tag set to 0x4e for the duration.
unsigned PathingTaskData::GetRayCastPathToNavmesh(void* outFirst /* src: GUESS (low) */, Struct_141207fd0* srcRec /* src: GUESS (medium) */, Struct_1411f6c20* payload /* src: GUESS (low) */, unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1411f4e90);
    unsigned prevTag = core1_tlsAllocTag;  // save TLS tag, restored on exit (src: GUESS (low))
    core1_tlsAllocTag = 0x4E;

    BSRecursiveLock_Lock((unsigned*)&this->rayCastLock, 0);
    unsigned idx = 0;  // src: GUESS (medium)
    unsigned ret = 0;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (high)
    if (this->rayCastPaths.size != 0) {
        unsigned want = flag ^ 1;  // src: GUESS (medium)
        float tol = kFloat_0p1;  // src: GUESS (low)
        do {
            char* rec = ((char**)this->rayCastPaths.data)[idx];  // src: GUESS (medium)
            if (*(unsigned*)rec == want &&
                ((bool (*)(char* self, void* q, float t))BSPathingLocation_IsCloseTo)(((char**)this->rayCastRequests.data)[idx] + 0x40, srcRec, tol)) {
                found = true;
                break;
            }
        } while (++idx < this->rayCastPaths.size);
    }

    if (found) {
        Struct_1411f4e90_rec* rec = (Struct_1411f4e90_rec*)((char**)this->rayCastPaths.data)[idx];  // src: GUESS (medium)
        unsigned kind = rec->state;  // src: GUESS (medium)
        if (kind) {
            if (kind == 1)
                ((void (*)(void* self, Struct_1411f6c20* q))BSTArray_CopyTo_f6c20)(((Struct_1411f4e90_rec_2*)rec)->path, payload);
            else if (kind != 2)
                kind = 2;
            ret = kind;
        } else {
            *(unsigned char*)&this->yielding = 1;
        }
        releaseGate((char*)this);
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1411f7420* mem = (Struct_1411f7420*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (medium)
        Struct_1411f4e90_entry* entry = 0;  // src: GUESS (medium)
        if (mem) {
            memset(mem, 0, 0x88);
            entry = (Struct_1411f4e90_entry*)((int* (*)(Struct_1411f7420* p))PathingCacheEntry_ctor)(mem);
        }
        Struct_1411f4e90_newOwner* newOwner = (Struct_1411f4e90_newOwner*)*(char**)&this->request;  // src: GUESS (medium)
        Struct_1411f4e90_oldOwner* oldOwner = (Struct_1411f4e90_oldOwner*)entry->request;  // src: GUESS (medium)
        if ((char*)newOwner != (char*)oldOwner) {
            if (newOwner) _InterlockedIncrement((volatile long*)&newOwner->refCount);
            entry->request = (char*)newOwner;
            if (oldOwner && _InterlockedExchangeAdd((volatile long*)&oldOwner->refCount, -1) == 1)
                ((PolymorphicObject*)oldOwner)->DeletingDtor(1);
        }
        ((Rec * (*)(Rec * self, const Rec* src)) BSPathingLocation_assign)((Rec*)&entry->targetLocation, (const Rec*)srcRec);
        BSTArray_CopyAssign_e2eb0(outFirst, &entry->edgeLocations);
        entry->type = flag ^ 1;

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1411f4e90_mem2* mem2 = (Struct_1411f4e90_mem2*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        unsigned* state = 0;  // src: GUESS (medium)
        if (mem2) {
            state = (unsigned*)mem2;
            ((unsigned long long*)mem2)[0] = 0;
            ((Struct_1411f4e90_mem2_b*)mem2)->pathEntries = nullptr;
            mem2->pathCapacity = 0;
            mem2->pathCount = 0;
            BSTArrayHeapAllocator_ctor((char*)&mem2->pathEntries);
            BSTArrayBase_ctor((char*)&mem2->pathCount);
        }
        state[0] = entry->type;
        state[1] = 0;

        IAllocatorFunctor alloc1 = {(void*)vtbl_1417e16e8, (char*)&this->rayCastRequests};  // src: GUESS (medium)
        unsigned idx1 = BSTArrayBase_AddUninitialized(&this->rayCastRequests.size, &alloc1, this->rayCastRequests.capacity, 8);  // src: GUESS (medium)
        if (idx1 != 0xFFFFFFFF)
            ((void**)this->rayCastRequests.data)[idx1] = entry;

        IAllocatorFunctor alloc2 = {(void*)vtbl_1417e16e8, (char*)&this->rayCastPaths};  // src: GUESS (medium)
        unsigned idx2 = BSTArrayBase_AddUninitialized(&this->rayCastPaths.size, &alloc2, this->rayCastPaths.capacity, 8);  // src: GUESS (medium)
        if (idx2 != 0xFFFFFFFF)
            ((unsigned**)this->rayCastPaths.data)[idx2] = state;

        releaseGate((char*)this);
        this->waitingForRayCasts = 1;
        ret = 0;
    }
    core1_tlsAllocTag = prevTag;
    return ret;  // src: GUESS (low)
}

// sub_1411f4940  name: PathingTaskData::ProcessAndQueueTasklet  // src: GUESS (confidence: low) (calls sub_1411f49c0 first, then clears +0x88 and queues a tasklet when both flags are clear)
// sub_1411f4940: if neither flag byte at +0x88/+0x89 is set, clear +0x88 and run a tasklet via sub_140ec3a50 under a guard; else return sub_1411f49c0 result.
// body: MUDCRAB (skyrim_shared/pathfinding/PathingTaskData_11f4940.cpp)
void PathingTaskData::ProcessAndQueueTasklet() {
    SKD_FN(1411f4940);
    PathingTaskData_ComputeRayCasts((char*)this);  // src: GUESS (medium)
    if (!this->waitingForRayCasts && !this->waitingForHavokPath) {
        this->waitingForRayCasts = 0;
        TaskletGuard g((char*)this);
        Struct_1411f3580* mgr = (Struct_1411f3580*)*(void***)((Struct_140650a90 * (*)()) BSPathManager_GetSingleton)();  // src: GUESS (low)
        BSTaskletManager_AttachTask(BSTaskletManager_QInstance(), mgr, (BSTasklet*)&g, 0);  // src: GUESS (medium)
    }
}
