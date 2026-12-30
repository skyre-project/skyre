// AnimationFileManagerSingleton: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationFileManagerSingleton.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with AnimationFileManagerSingleton.cpp.
#include "array_element.h"
#include "types/BSResourceEntry.h"
#include "types/IAnimationSetCallbackFunctor.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "types/AnimationFileManagerSingleton.h"
#include "types/Struct_140be8cc0.h"
#include "types/BSSynchronizedClipGenerator.h"
#include "types/BShkbAnimationGraph.h"
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
#include "types/AnimationStreamLoadGame.h"
#include "types/AIProcess.h"
#include "global_names.h"  // global names
#include "types/AnimationStreamSaveGame.h"
#include "types/Struct_140bc5230.h"

namespace {
// Struct_140be8cc0_objRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140be8cc0_objRef {
    unsigned char _pad_0[0x58];
    char* setup;  // 58  src: GUESS (low)
};
}

namespace {
// Struct_140be94d0_queuedRecord_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140be94d0_queuedRecord_el {
    unsigned char unk00[0x10];  // 00
};
static_assert(sizeof(Struct_140be94d0_queuedRecord_el) == 0x10, "Struct_140be94d0_queuedRecord_el layout");
}

namespace {
// Struct_140be81b0_RefGuard_resTable: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140be81b0_RefGuard_resTable {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x30];         // 1F8
    unsigned int unk228;                // 228
};
static_assert(sizeof(Struct_140be81b0_RefGuard_resTable) == 0x22C, "Struct_140be81b0_RefGuard_resTable layout");
}

namespace {
// Struct_140be8c20_x: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140be8c20_x {
    unsigned char _pad_0[0x60];
    signed char unk60;  // 60
};
static_assert(sizeof(Struct_140be8c20_x) == 0x61, "Struct_140be8c20_x layout");
}

namespace {
// Struct_140be9260_globals: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be9260_globals {
    unsigned char _pad_0[0x1F8];
    unsigned char entryQueue[0x8];  // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140be9260_globals) == 0x200, "Struct_140be9260_globals layout");
}

namespace {
// Struct_140be8cc0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be8cc0_data_el {
    unsigned char handle[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140be8cc0_data_el) == 0x18, "Struct_140be8cc0_data_el layout");
}

namespace {
// Struct_140be94d0_queuedRecord_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be94d0_queuedRecord_2 {
    unsigned char _pad_0[0x4];
    unsigned char fileKey[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140be94d0_queuedRecord_2) == 0x8, "Struct_140be94d0_queuedRecord_2 layout");
}

namespace {
// Struct_140be9260_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be9260_mgr {
    unsigned char _pad_0[0x30];
    unsigned int queueIndex;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140be9260_mgr) == 0x34, "Struct_140be9260_mgr layout");
}

namespace {
// Struct_140be94d0_p: a record only this function uses, as far as it is known; src: SHAPE (used as AnimationFileManagerSingleton by the code it comes from or goes to, field names from there)
struct Struct_140be94d0_p {
    unsigned char _pad_0[0x20];
    unsigned char currentAnimation[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned int currentKeyLow;                 // 28  src: GUESS (medium)
    unsigned int currentKeyHigh;                 // 2C  src: GUESS (medium)
    unsigned int currentKeyExtra;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    unsigned char queuedAnimations[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char queuedSize[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char loadedAnimations[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char loadedCount[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140be94d0_p) == 0x68, "Struct_140be94d0_p layout");
}

namespace {
// Struct_140be94d0_queuedRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be94d0_queuedRecord {
    int tailType;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x8];
    unsigned int extraKey;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be94d0_queuedRecord) == 0x10, "Struct_140be94d0_queuedRecord layout");
}

namespace {
// Struct_140be94d0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be94d0_result {
    unsigned char _pad_0[0xC];
    unsigned int stateFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be94d0_result) == 0x10, "Struct_140be94d0_result layout");
}

// Opaque_140be81b0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be81b0_owner;

// Opaque_140be8c20_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be8c20_tmp;

namespace {
// Struct_140be8cc0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be8cc0_node {
    unsigned char _pad_0[0x30];
    void* animationGraph;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be8cc0_node) == 0x38, "Struct_140be8cc0_node layout");
}

namespace {
// Struct_140be8cc0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be8cc0_slot {
    unsigned int fileHash;                 // 00  src: GUESS (low)
    unsigned int extHash;                 // 04  src: GUESS (low)
    unsigned int dirHash;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140be8cc0_slot) == 0x10, "Struct_140be8cc0_slot layout");
}

// Opaque_1407dac80_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407dac80_extra;
struct Obj;
struct ScrapArray;
extern "C" int DAT_14369a278;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" unsigned char AnimationFileManagerSingleton_LoadAnimationIDs(char* self, void* out, char* flag);  // 140bea4f0
extern "C" Obj* AnimationFileManagerSingleton_RequestAnimationSet_e7410(char* self, int a, char* src, int key, void* b, void* c, bool limited);  // 140be7410
namespace {
struct Buf {
    void* a;
    void* b;
    int c;
};

struct Guard {
    int v;
    Guard() { BSTArrayBase_ctor((char*)this); }
    ~Guard() { BSTArrayBase_dtor_e0ca0(); }
};
}
extern "C" void BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(void*);  // 140bebc80
extern "C" char sub_140beab90(void*, void*);
namespace {
struct Dst {
    long long val;
};
}
extern "C" char* DAT_1432045f0;
extern "C" unsigned int* BShkbAnimationGraph_GetProjectDBEntry(BShkbAnimationGraph* self, unsigned short slotIndex);  // 140bd0660
extern "C" bool sub_140beb520(char* a1, unsigned* key, long long* out);
extern "C" void hkbHandlePointer_assign(Dst* dst, char** src);  // 140be24f0
extern "C" char BSResource_IEntryDB_ExistsIn(void* a, void* b);  // 140ecd760
extern "C" void BSResource_EntryQueue_Push_c8620(char* base, long long node, unsigned int selector);  // 140bc8620
namespace {
struct RefGuard {
    long long ptr;
    __forceinline RefGuard() : ptr(0) {}
    __forceinline ~RefGuard() {
        long long refObj = ptr;  // src: GUESS (medium)
        if (refObj) {
            Struct_140be81b0_RefGuard_resTable* resTable = (Struct_140be81b0_RefGuard_resTable*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (medium)
            long refCount = (volatile long)((BSResourceEntry*)refObj)->refCount;  // src: GUESS (medium)
            for (;;) {
                long prevCount = refCount;  // src: GUESS (high)
                if (refCount == 0x30000001) {
                    refCount = _InterlockedCompareExchange((volatile long*)&((BSResourceEntry*)refObj)->refCount, 0x40000000, 0x30000001);
                    if (refCount == 0x30000001) {
                        BSResource_EntryQueue_Push_c8620((char*)resTable->unk1F8, refObj, *(unsigned int*)&resTable->unk228 + 1);  // AnimationFileManagerSingleton::QueueEntry
                        break;
                    }
                } else {
                    refCount = _InterlockedCompareExchange((volatile long*)&((BSResourceEntry*)refObj)->refCount, refCount - 1, refCount);
                    if (refCount == prevCount)
                        break;
                }
            }
        }
    }
};
}
namespace {
// Struct_140be8f30_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be8f30_v7 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int queueCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140be8f30_v7) == 0x18, "Struct_140be8f30_v7 layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned sub_140be93f0(AnimationFileManagerSingleton* self, int* key, unsigned flag);
extern "C" unsigned HeapSiftUp(void* arr, unsigned idx);  // 140beb8e0
extern "C" unsigned int AnimationFileManagerSingleton_HeapSiftDown(clib::BSTArray<void>* heap, unsigned int index);  // 140beb640
namespace {
struct Rec {
    unsigned flag;
    unsigned a;
    unsigned b;
    unsigned c;
};

struct AllocTmp {
    void* vt;
    void* owner;
};

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x3A; }
    ~TagScope() { *slot = old; }
};
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
struct Entry24 {
    long long ptr;
    int k0;
    int k1;
    int k2;
    uint16_t refCount;
    uint16_t pad;
};
}
namespace {
// Struct_140be94d0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be94d0_slot {
    long long animation;                    // 00  src: GUESS (medium)
    unsigned int keyLow;                 // 08  src: GUESS (medium)
    unsigned int keyHigh;                 // 0C  src: GUESS (medium)
    unsigned int keyExtra;                 // 10  src: GUESS (medium)
    unsigned short counter;               // 14  src: GUESS (medium)
    unsigned char _pad_16[0x2];
};
static_assert(sizeof(Struct_140be94d0_slot) == 0x18, "Struct_140be94d0_slot layout");
}
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_1420c5ce0[];
extern "C" int BShkbHkxDB_Request_c5230(long long* id, long long* out, unsigned char flag, unsigned arg4, long long arg5);  // 140bc5230
extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned n);  // 140ce0f40
namespace {
struct TagScope_140be94d0 {
    unsigned old;
    __forceinline TagScope_140be94d0() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x3A; }
    ~TagScope_140be94d0() { core1_tlsAllocTag = old; }
};
struct Key12 {
    long long id;
    unsigned extra;
};
}
extern "C" void BSRecursiveLock_Lock(void*, int);  // 1401b4d80
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
namespace {
struct Lock {
    volatile unsigned owner;
    volatile long count;
};
__forceinline void unlock(Lock* l) {
    _mm_lfence();
    if (l->owner == GetCurrentThreadId()) {
        if (l->count == 1) {
            l->owner = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&l->count, 0, 1);
        } else {
            _InterlockedDecrement(&l->count);
        }
    }
}
struct Sink {
    virtual void v0();
    virtual void Notify(unsigned id, void* data);
};
struct Entry {
    char _0[0x20];
    char data[0x18];
    unsigned id;
    Sink* sink;
    void (*fn)(unsigned, void*, void*);
    void* ctx;
    Lock* lock;
    bool active;
};
struct Guard_140be9800 {
    Lock* l;
    Guard_140be9800(Lock* p) : l(p) { BSRecursiveLock_Lock(p, 0); }
    ~Guard_140be9800() {
        if (l) unlock(l);
    }
};
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void sub_140be8c20(AnimationFileManagerSingleton*, void*);
namespace {
// Struct_140be79c0_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be79c0_array {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140be79c0_array) == 0x20, "Struct_140be79c0_array layout");
}
namespace {
struct ScopedLock {
    volatile unsigned* p;
    ScopedLock(void* l) {
        p = (volatile unsigned*)l;
        BSRecursiveLock_Lock(l, 0);
    }
    ~ScopedLock() {
        unsigned* l = (unsigned*)p;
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
}
// Opaque_140be7dc0_entryPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be7dc0_entryPtr;
extern "C" char AnimationFileManagerSingleton_Serialize(char* self, char* ar);  // 140bea420
namespace {
struct SpinLockGuard {
    volatile unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        volatile unsigned* p = lock;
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

struct Entry_140be7dc0 {
    uint32_t key;
    uint32_t pad;
    char* ptr;
};

struct PtrGuard {
    char* p;
    __forceinline PtrGuard() : p(nullptr) {}
    __forceinline ~PtrGuard() {
        BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(p);
    }
};
}
// Opaque_1407dada0_arg5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407dada0_arg5;
struct ScrapArray_140be82c0 {
    void* p;
    long long n;
    int cap;
};
extern "C" Obj* AnimationFileManagerSingleton_RequestAnimationSet_e75d0(AnimationFileManagerSingleton* self, int id, char* src, int key, void* fn, void* ctx0, void* ctx1, bool limited);  // 140be75d0
namespace {
struct TagScope_140be82c0 {
    unsigned* slot;
    unsigned old;
    TagScope_140be82c0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140be82c0() { *slot = old; }
};
}
// Opaque_140be7f20_def: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be7f20_def;
// Opaque_140be7f20_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be7f20_p;
namespace {
struct IAllocatorFunctor_140be7f20;
struct ScrapArray_140be7f20;
}
extern "C" void BSTArray_dtor_1bff0(void* self);  // 14071bff0
extern "C" void* GetGlobal_c5160();  // 140bc5160
extern "C" long long* BSTArray_T_ctor(void* self, void* src);  // 140bea660
extern "C" long long BSTArray_CtorWithCapacity(void* self, unsigned int n);  // 140bead90
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
extern "C" void* vtbl_141a098c8[];
namespace {

struct Vec3u {
    uint32_t x, y, z;
};

struct IAllocatorFunctor_140be7f20 {
    void** vptr;
    void* alloc;
    __forceinline IAllocatorFunctor_140be7f20(void* a) : vptr(vtbl_1417efb40), alloc(a) {}
    __forceinline ~IAllocatorFunctor_140be7f20() { vptr = vtbl_1417e1408; }
};

struct ScrapArray_140be7f20 {
    void* unk0;
    Vec3u* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;

    __forceinline ScrapArray_140be7f20() : unk0(0), data(0), cap(0) {
        ((char* (*)(void* a))BSTArrayBase_ctor)(&size);
    }
    __forceinline ~ScrapArray_140be7f20() {
        if (data) {
            ((void (*)(void* arr))BSScrapArrayAllocator_Deallocate)(this);
            size = 0;
        }
        ((void (*)(void* self))BSTArrayBase_dtor_e0ca0)(&size);
    }
};

struct HeapVecArray {
    uint32_t pre;
    uint32_t pad;
    char* data;
    uint64_t cap;
    uint32_t size;
    uint32_t pad2;

    __forceinline HeapVecArray(ScrapArray_140be7f20* src) : pre(0) {
        BSTArray_T_ctor(&data, src);
    }
    __forceinline ~HeapVecArray() {
        if (data) {
            ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&data);
            size = 0;
        }
        ((void (*)(void* self))BSTArrayBase_dtor_e0ca0)(&size);
        ((void (*)(void* self))BSTArrayHeapAllocator_dtor)(&data);
    }
};

struct PtrArray {
    void** data;
    uint64_t cap;
    uint32_t size;
    uint32_t pad;

    __forceinline PtrArray(uint32_t n) {
        BSTArray_CtorWithCapacity(this, n);
    }
    __forceinline ~PtrArray() {
        BSTArray_dtor_1bff0(this);
    }
};

struct InputArray {
    Vec3u** data;
    uint64_t cap;
    uint32_t size;
};

}
namespace {
// Struct_140be93f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be93f0_self {
    unsigned char _pad_0[0x28];
    unsigned int keyLow;                 // 28  src: GUESS (medium)
    unsigned int keyHigh;                 // 2C  src: GUESS (medium)
    unsigned int keyTag;                 // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be93f0_self) == 0x34, "Struct_140be93f0_self layout");
}

// sub_140be81b0  name: Actor::CollectAndProcessScrapList  // src: GUESS (confidence: low) (builds a stack BSScrapArray from owner via sub_140bea4f0, then passes it to sub_140be7410; saves and)
// sub_140be81b0: sets TLS tag 0x3A, calls sub_140bea4f0 then sub_140be7410 with a scrap-array result, restores tag.
void* AnimationFileManagerSingleton::CollectAndProcessScrapList(int mode /* src: GUESS (low) */, IAnimationSetCallbackFunctor* out1 /* src: GUESS (low) */, Opaque_1407dac80_extra* out2 /* src: GUESS (low) */, Opaque_140be81b0_owner* owner /* src: GUESS (medium) */) {
    SKD_FN(140be81b0);
    int* tlsTag = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    int savedTag = *tlsTag;  // src: GUESS (high)
    *tlsTag = 0x3a;
    Obj* result = 0;  // src: GUESS (high)
    {
        // ONE 0x20 BSScrapArray (retail rsp0-0x38): head buf + size block g at +0x18 (rsp0-0x20); sub_140bea4f0 /
        // sub_140be7410 read and grow the size at +0x18
        struct {
            Buf buf;
            Guard g;
        } scrap;  // src: GUESS (medium)
        Buf& head = scrap.buf;  // src: GUESS (medium)
        head.a = 0;
        head.b = 0;
        head.c = 0;
        Guard& sizeGuard = scrap.g;  // src: GUESS (low)
        char limited = 0;  // src: GUESS (medium)
        if (AnimationFileManagerSingleton_LoadAnimationIDs((char*)owner, &scrap, &limited))
            result = AnimationFileManagerSingleton_RequestAnimationSet_e7410(((char*)this), mode, (char*)&scrap, 0, out1, out2, limited);
        if (head.b) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)&scrap);
            sizeGuard.v = 0;
        }
    }
    *tlsTag = savedTag;
    return result;
}

// sub_140be8c20  name: AnimationFileManagerSingleton::ReleaseAnimationFile  // src: GUESS (confidence: low) (clears active slot unk80 if matching, else searches unk68 set and unk88 list and deactivates the mat)
// sub_140be8c20 -- clear the active object, or find obj in the set / list and deactivate it
void AnimationFileManagerSingleton::ReleaseAnimationFile(char* obj /* src: GUESS (medium) */) {
    SKD_FN(140be8c20);
    if ((char*)this->activeRequest == obj) {
        if (obj) {
            this->activeRequest = nullptr;
            BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(obj);
        }
    } else if (obj) {
        Opaque_140be8c20_tmp* tmp = (Opaque_140be8c20_tmp*)obj;  // src: GUESS (low) -- address of obj passed to the lookup
        char found = sub_140beab90(&this->requestQueue, &tmp);  // src: GUESS (low) -- lookup result flag
        for (unsigned idx = 0; found == 0 && idx < this->completedRequests.size; ++idx) {  // src: GUESS (high) -- loop index over completedRequests
            Struct_140be8c20_x* x = (Struct_140be8c20_x*)this->completedRequests.items[idx];  // src: GUESS (medium) -- element of completedRequests
            if ((char*)x == obj) {
                x->unk60 = 0;
                found = 1;
            }
        }
    }
}

// sub_140be8cc0  name: AnimationFileManagerSingleton::ResolveAndLoadEntry  // src: GUESS (confidence: medium) (resolves handle to key, searches loadedAnimations, loads entry, sets status 0xC/4)
// sub_140be8cc0: resolve resource entry by handle and update status flags
bool AnimationFileManagerSingleton::ResolveAndLoadEntry(Struct_140be8cc0** objRef /* src: GUESS (low) */, short resourceHandle /* src: GUESS (medium) */, BSSynchronizedClipGenerator* entryName /* src: GUESS (low) */, unsigned int* key /* src: GUESS (medium) */, int* status /* src: GUESS (high) */) {
    SKD_FN(140be8cc0);
    bool result = false;  // src: GUESS (high)
    Struct_140be8cc0_node* node = (Struct_140be8cc0_node*)((Struct_140be8cc0_objRef*)(*objRef))->setup;  // src: GUESS (low)
    if (!node)
        return result;
    BShkbAnimationGraph* entry = (BShkbAnimationGraph*)node->animationGraph;  // src: GUESS (medium)
    if (!entry)
        return result;

    unsigned int index = 0;  // src: GUESS (high)
    RefGuard guard;

    unsigned int* resolved = BShkbAnimationGraph_GetProjectDBEntry(entry, resourceHandle);  // src: GUESS (medium)
    unsigned int keyTail = resolved[2];  // src: GUESS (medium)
    key[2] = keyTail;
    unsigned long long keyBits = ((unsigned long long)resolved[1] << 32) | resolved[0];  // src: GUESS (medium)
    key[0] = keyBits;
    u64 keyHigh = keyBits >> 32;  // src: GUESS (medium)
    key[1] = keyHigh;

    unsigned int matchIndex = 0xFFFFFFFF;  // src: GUESS (high)
    unsigned int count = this->loadedAnimations.size;  // src: GUESS (high)
    if (count) {
        do {
            if (matchIndex != 0xFFFFFFFF)
                break;
            Struct_140be8cc0_slot* slot = (Struct_140be8cc0_slot*)(&((unsigned long long*)this->loadedAnimations.data)[3ULL * index + 1]);  // src: GUESS (medium)
            keyTail = key[2];
            bool matches;  // src: GUESS (high)
            if (keyTail == slot->dirHash &&
                ((keyHigh << 32) | (unsigned int)keyBits) == (((unsigned long long)slot->extHash << 32) | slot->fileHash)) {
                matches = true;
            } else {
                matches = false;
            }
            matchIndex = index;
            if (!matches)
                matchIndex = 0xFFFFFFFF;
            ++index;
        } while (index < count);
    }

    if ((((keyHigh << 32) | (unsigned int)keyBits) != 0 || keyTail != 0) &&
        (matchIndex != 0xFFFFFFFF || sub_140beb520(BSResource_EntryDB_BShkbHkxDB_pInstance, key, &guard.ptr))) {  // Actor::LookupAndRefCachedEntry
        result = true;
        if (matchIndex != 0xFFFFFFFF)
            hkbHandlePointer_assign((Dst*)&guard.ptr, (char**)((Struct_140be8cc0_data_el*)this->loadedAnimations.data)[matchIndex].handle);
        char loadOk = entry->SetAnimationForSlot(resourceHandle, entryName, &guard.ptr);  // BShkbAnimationGraph::SetAnimationForSlot
        *status = loadOk ? 0xC : 4;
    } else if ((((unsigned long long)key[1] << 32) | key[0]) == 0 && key[2] == 0) {
        result = true;
        *status = 0xC;
    } else if (!BSResource_IEntryDB_ExistsIn(BSResource_EntryDB_BShkbHkxDB_pInstance, key)) {  // ScopedHelper_Invoke
        result = true;
        *status = 4;
    }

    return result;
}

// sub_140be8f30  name: AnimationFileManagerSingleton::FindOrAddEntry  // src: GUESS (confidence: medium) (scans the array at a1+0x38 for a matching 16-byte key, bumps its refcount-like flag if found, else a)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140be8f30: TLS-tagged find-or-insert of a 16-byte record into the array at a1+0x38, returns status from sub_140be93f0.
unsigned AnimationFileManagerSingleton::FindOrAddEntry(int* keyTriple /* src: GUESS (low) */) {
    SKD_FN(140be8f30);
    unsigned* tls = &core1_tlsAllocTag;
    TagScope scope(tls);
    unsigned foundStatus = sub_140be93f0(this, keyTriple, 1);
    if (!foundStatus) {
        Struct_140be8f30_v7* queueArray = (Struct_140be8f30_v7*)&this->queuedAnimations;
        unsigned matchIndex = 0xFFFFFFFF;
        unsigned scanIndex = 0;
        unsigned queueCount = queueArray->queueCount;
        if (queueCount) {
            do {
                if (matchIndex != 0xFFFFFFFF)
                    break;
                Rec* arr = (Rec*)queueArray->entries;
                bool isMatch = arr[scanIndex].c == (unsigned)keyTriple[2] &&
                           ((((unsigned long long)arr[scanIndex].b) << 32) | arr[scanIndex].a) ==
                               ((((unsigned long long)(unsigned)keyTriple[1]) << 32) | (unsigned)keyTriple[0]);
                matchIndex = scanIndex;
                if (!isMatch)
                    matchIndex = 0xFFFFFFFF;
                ++scanIndex;
            } while (scanIndex < queueCount);
        }
        if (matchIndex >= queueCount || (++((Rec*)queueArray->entries)[matchIndex].flag, matchIndex >= queueArray->queueCount)) {
            unsigned keyFirst = keyTriple[0];
            int keySecond = keyTriple[1];
            int keyThird = keyTriple[2];
            AllocTmp f;
            f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            f.owner = queueArray;
            unsigned insertIndex = BSTArrayBase_AddUninitialized(&queueArray->queueCount, (IAllocatorFunctor*)&f,
                                                         queueArray->capacity, 0x10);
            f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
            if (insertIndex != 0xFFFFFFFF) {
                Rec* r = ((Rec*)queueArray->entries) + insertIndex;
                r->flag = 1;
                r->a = keyFirst;
                r->b = keySecond;
                r->c = keyThird;
                HeapSiftUp(queueArray, insertIndex);
            }
        } else if (HeapSiftUp(queueArray, matchIndex) == matchIndex) {
            AnimationFileManagerSingleton_HeapSiftDown((clib::BSTArray<void>*)queueArray, matchIndex);
        }
    }
    return foundStatus;
}

// sub_140be9260  name: AnimationFileManagerSingleton::ReleaseAnimation  // src: GUESS (confidence: medium) (finds keyed entry, decrements refCount, removes entry from loadedAnimations when zero)
// sub_140be9260: decrements refcount in array at +0x50 and releases/removes entry when it hits zero
bool AnimationFileManagerSingleton::ReleaseAnimation(int* key /* src: GUESS (medium) */) {
    SKD_FN(140be9260);
    unsigned int count = this->loadedAnimations.size;  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (medium)
    unsigned int matchIndex = 0xFFFFFFFF;  // src: GUESS (medium)
    if (count) {
        do {
            unsigned int candidate = index;  // src: GUESS (low)
            if (matchIndex != 0xFFFFFFFF)
                break;
            Entry24* base = (Entry24*)this->loadedAnimations.data;
            Entry24* e = &base[index];
            bool match = (key[2] == e->k2) &&
                         (((uint64_t)(uint32_t)key[1] << 32) | (uint32_t)key[0]) ==
                             (((uint64_t)(uint32_t)e->k1 << 32) | (uint32_t)e->k0);
            ++index;
            matchIndex = candidate;
            if (!match)
                matchIndex = 0xFFFFFFFF;
        } while (index < count);

        if (matchIndex == 0xFFFFFFFF)
            return false;

        ((Entry24*)this->loadedAnimations.data)[matchIndex].refCount += 0xFFFF;
        _ReadWriteBarrier();
        Entry24* e = &((Entry24*)this->loadedAnimations.data)[matchIndex];
        if (e->refCount == 0) {
            unsigned int tail = this->loadedAnimations.size - matchIndex - 1;  // src: GUESS (low)
            long long refObj = e->ptr;  // src: GUESS (medium)
            unsigned int moveCount = 1;  // src: GUESS (low)
            if (tail < 1)
                moveCount = tail;
            if (refObj) {
                Struct_140be9260_globals* globals = (Struct_140be9260_globals*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (low)
                volatile long* pRc = (volatile long*)(refObj + 0xC);
                long curRc = *pRc;
                for (;;) {
                    long expected = curRc;
                    if (curRc == 0x30000001) {
                        curRc = _InterlockedCompareExchange(pRc, 0x40000000, curRc);
                        if (curRc == 0x30000001) {
                            Struct_140be9260_mgr* mgr = (Struct_140be9260_mgr*)&globals->entryQueue;
                            BSResource_EntryQueue_Push_c8620((char*)mgr, refObj, mgr->queueIndex + 1);
                            break;
                        }
                    } else {
                        curRc = _InterlockedCompareExchange(pRc, curRc - 1, curRc);
                        if (curRc == expected)
                            break;
                    }
                }
            }
            BSTArrayBase_MoveItems(&this->loadedAnimations.size, (char*)this->loadedAnimations.data, matchIndex, this->loadedAnimations.size - moveCount, moveCount, 0x18);
            this->loadedAnimations.size += 0xFFFFFFFF;
        }
    }
    return matchIndex != 0xFFFFFFFF;
}

// sub_140be94d0  name: AnimationFileManagerSingleton::ProcessQueuedAnimations  // src: GUESS (confidence: medium) (files the finished current animation in loadedAnimations, then requests the next of queuedAnimations)
// sub_140be94d0: under TLS alloc tag 0x3a, files the current 0x18-byte record at a1+0x20.. into the array at a1+0x50, then
// pops 16-byte records off the heap at a1+0x38 (count +0x48) until a record becomes current again (+0x20 is a handle
// set through sub_140bc5230, which gets the 12-byte {id64, extra32} key as ONE object).
long long AnimationFileManagerSingleton::ProcessQueuedAnimations() {
    SKD_FN(140be94d0);
    AnimationFileManagerSingleton* const self = this;  // src: GUESS (medium)
    TagScope_140be94d0 tag;  // src: GUESS (medium) saves and restores the alloc tag
    Struct_140be94d0_p* p = (Struct_140be94d0_p*)this;  // src: GUESS (medium) base pointer for raw field offsets
    Struct_140be94d0_result* result = (Struct_140be94d0_result*)*(long long*)&self->currentAnimation.unk00;  // src: GUESS (medium) current record handle
    if (result) {
        unsigned flagBits = (result->stateFlags & 0x70000000u) + 0xD0000000u;  // src: GUESS (low)
        if ((flagBits & 0xEFFFFFFFu) != 0)
            return tag.old;
    }
    if (self->currentAnimation.unk00) {
        long long functor[2];  // src: GUESS (medium) allocator functor for the array
        functor[0] = (long long)vtbl_1417e16e8;
        functor[1] = (long long)&p->loadedAnimations;
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&p->loadedCount, (IAllocatorFunctor*)functor,  // src: GUESS (low) new slot index
                                                     self->loadedAnimations.capacity, 0x18);
        result = (Struct_140be94d0_result*)(int)idx;
        if (idx != 0xFFFFFFFFu) {
            char* arr = (char*)self->loadedAnimations.data;  // src: GUESS (medium)
            Struct_140be94d0_slot* slot = ARRAY_ELEMENT(Struct_140be94d0_slot, arr, (unsigned)idx);  // src: GUESS (medium) new loaded record
            slot->animation = (long long)self->currentAnimation.unk00;
            self->currentAnimation.unk00 = nullptr;
            slot->keyLow = p->currentKeyLow;
            slot->keyHigh = p->currentKeyHigh;
            slot->keyExtra = p->currentKeyExtra;
            slot->counter = self->currentAnimation.counter;
        }
    }
    Key12 key;  // src: GUESS (medium) {id64, extra32} key popped from the queue
    key.id = 0;
    key.extra = 0;
    unsigned char Src[24];  // src: GUESS (low) scratch copy for record swap
    int tailType = 0;  // src: GUESS (low)
    while (!self->currentAnimation.unk00) {
        int queuedCount = self->queuedAnimations.size;  // src: GUESS (high)
        if (!queuedCount)
            break;
        Struct_140be94d0_queuedRecord* queuedRecord = (Struct_140be94d0_queuedRecord*)self->queuedAnimations.data;  // src: GUESS (high) first queued entry
        tailType = queuedRecord->tailType;
        key.extra = queuedRecord->extraKey;
        key.id = *(long long*)((Struct_140be94d0_queuedRecord_2*)queuedRecord)->fileKey;
        if (queuedCount == 1) {
            BSTArrayBase_MoveItems(&p->queuedSize, (char*)queuedRecord, 0, 1, 0, 0x10);
            --*(int*)&self->queuedAnimations.size;
        } else {
            MemSwapViaTemp(queuedRecord, ARRAY_ELEMENT(Struct_140be94d0_queuedRecord_el, queuedRecord, (queuedCount - 1)), Src, 0x10u);
            --*(int*)&self->queuedAnimations.size;
            AnimationFileManagerSingleton_HeapSiftDown((clib::BSTArray<void>*)&p->queuedAnimations, 0);
        }
        result = (Struct_140be94d0_result*)key.extra;
        if (self->currentAnimation.unk00) {
            if (p->currentKeyExtra == key.extra) {
                result = (Struct_140be94d0_result*)(unsigned)key.id;
                if (*(long long*)&p->currentKeyLow == key.id)
                    ++self->currentAnimation.counter;
            }
        } else {
            p->currentKeyExtra = key.extra;
            int hi = key.id >> 32;  // src: GUESS (medium) high half of id
            p->currentKeyLow = key.id;
            p->currentKeyHigh = hi;
            self->currentAnimation.counter = tailType;
            result = (Struct_140be94d0_result*)BShkbHkxDB_Request_c5230(&key.id, (long long*)&p->currentAnimation, 0, 0, (long long)g_AnimationFileManager_UpdateKeyedRecord_data);
        }
    }
    return (long long)result;
}

// sub_140be9800  name: AnimationFileManagerSingleton::ClearListeners  // src: GUESS (confidence: medium) (listener-list teardown with per-entry locks)
// sub_140be9800 -- listener-list teardown: lock all entry locks, dispatch each entry's callback,
// unlock, release every entry ref, clear count; own lock released by a scope guard.
void AnimationFileManagerSingleton::ClearListeners() {
    SKD_FN(140be9800);
    Entry**& arr = *(Entry***)&this->completedRequests.data;  // src: GUESS (medium) entry pointer array
    unsigned& cnt = this->completedRequests.size;  // src: GUESS (medium) entry count
    for (unsigned i = 0; i < cnt; ++i) {  // src: GUESS (high) loop index
        Entry* e = arr[i];  // src: GUESS (medium) current listener entry
        if (e && e->active && e->lock) BSRecursiveLock_Lock(e->lock, 0);
    }
    Guard_140be9800 g((Lock*)&this->lockA);  // src: GUESS (medium) scope guard for own lock (lockA at 0x0C)
    for (unsigned i = 0; i < cnt; ++i) {  // src: GUESS (high) loop index
        Entry* e = arr[i];  // src: GUESS (medium) current listener entry
        if (e && e->active) {
            if (e->fn)
                e->fn(e->id, e->data, e->ctx);
            else
                e->sink->Notify(e->id, e->data);
        }
    }
    for (unsigned i = 0; i < cnt; ++i) {  // src: GUESS (high) loop index
        Entry* e = arr[i];  // src: GUESS (medium) current listener entry
        if (e && e->active && e->lock) unlock(e->lock);
    }
    Entry** p = arr;  // src: GUESS (medium) walking cursor over entry refs
    if (p) {
        unsigned n = cnt;  // src: GUESS (medium) entry count snapshot
        if (n) {
            u64 k = n;  // src: GUESS (low) remaining release count
            do {
                BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(*p++);
                --k;
            } while (k);  // LoadedAnimation::Release per entry
        }
        cnt = 0;
    }
}

// sub_140beaea0  name: AnimationFileManagerSingleton::~AnimationFileManagerSingleton  // src: GUESS (confidence: medium) (releases the first field if set, destroys member at +0x10, then tail-calls a base cleanup)
// sub_140beaea0: if *(void**)self is set, call sub_140ce0ed0(self), clear self->+0x10, call sub_140ce0ca0(self+0x10); else call sub_140ce0ca0(self+0x10); then tail-call sub_140ce0f30(self).
void AnimationFileManagerSingleton::Destruct() {
    SKD_FN(140beaea0);
    try {
        // first field is the vtable slot; a set value means the holder must be released first
        if ((*(void**)this)) {
            BSTArrayHeapAllocator_Deallocate(reinterpret_cast<void**>(this));
            this->lockA.lockCount = 0;
            ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&this->lockA.lockCount);
        } else {
            ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&this->lockA.lockCount);
        }
        ((void (*)(void*))BSTArrayHeapAllocator_dtor)(this);
    } catch (...) {
        throw;
    }
}

// sub_140be79c0  name: AnimationFileManagerSingleton::ProcessEntryList  // src: GUESS (confidence: low) (takes a recursive lock at self+0xc, then calls a per-entry handler over an array's count and pointer)
// sub_140be79c0 -- under the lock at +0xc, process every entry of an array
void AnimationFileManagerSingleton::ProcessEntryList(void* array__p) {
    SKD_FN(140be79c0);
    Struct_140be79c0_array* array /* src: GUESS (medium) */ = (Struct_140be79c0_array*)array__p;
    ScopedLock lk(&this->lockA);
    // array+0x18 holds the count, array+0x8 holds the entry pointer table
    for (unsigned i = 0; i < array->entryCount; ++i) {
        sub_140be8c20(this, (((void**)array->entries))[i]);
    }
}

// sub_140be7dc0  name: AnimationFileManagerSingleton::WriteTargetReference  // src: GUESS (confidence: low) (spinlock-guarded lookup of target in entry array, pins it, serializes to archive, writes zero fallba)
// sub_140be7dc0: looks up an entry under spinlock and serializes it to the archive
unsigned char AnimationFileManagerSingleton::WriteTargetReference(char* target /* src: GUESS (medium) */, char* ar /* src: GUESS (high) */) {
    SKD_FN(140be7dc0);
    unsigned char serialized = 0;  // src: GUESS (medium)
    if (target) {
        SpinLockGuard lockGuard((unsigned*)&this->lockA);
        Opaque_140be7dc0_entryPtr* pinned = nullptr;  // src: GUESS (medium)
        PtrGuard ptrGuard;
        if ((char*)this->activeRequest == target) {
            serialized = AnimationFileManagerSingleton_Serialize(target, ar);  // src: GUESS (low)
        } else {
            uint32_t foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
            uint32_t scanIdx = 0;  // src: GUESS (medium)
            uint32_t count = this->requestQueue.size;  // src: GUESS (medium)
            if (count) {
                do {
                    if (foundIdx != 0xFFFFFFFF)
                        break;
                    Entry_140be7dc0* entries = (Entry_140be7dc0*)this->requestQueue.data;  // src: GUESS (medium)
                    foundIdx = scanIdx;
                    if (entries[scanIdx].ptr != target)
                        foundIdx = 0xFFFFFFFF;
                    ++scanIdx;
                } while (scanIdx < count);

                if (foundIdx != 0xFFFFFFFF) {
                    Entry_140be7dc0* entry = (Entry_140be7dc0*)this->requestQueue.data + foundIdx;  // src: GUESS (medium)
                    uint32_t key = entry->key;  // src: GUESS (medium)
                    *(volatile uint32_t*)&key = key;
                    char* entryPtr = entry->ptr;  // src: GUESS (medium)
                    if (entryPtr) {
                        pinned = (Opaque_140be7dc0_entryPtr*)entryPtr;
                        _InterlockedIncrement((volatile long*)entryPtr);
                        ptrGuard.p = entryPtr;
                        BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(nullptr);
                    }
                    serialized = AnimationFileManagerSingleton_Serialize((char*)pinned, ar);  // src: GUESS (low)
                }
            }
        }
    }
    if (!serialized) {
        int zero = 0;
        (*(void(__fastcall**)(char*, int*))(*(uint64_t*)ar + 0x50))(ar, &zero);
    }
    return serialized;  // src: GUESS (low)
}

// sub_140be82c0  name: AnimationFileManagerSingleton::LoadRequest  // src: LE_MAP (?LoadRequest@AnimationFileManagerSingleton@@QAEIIP6AXIAAV?$BSTArray@V?$BSTSmartPointer@V?$Entry@PAVDBData@BShkbHkxDB@@UCArgs@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@2@@@VBSTArrayHeapAllocator@@@@PAX@Z1AAVBSSpinLock@@AAVIAnimationStreamRead@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 6.5 above the next one)
// sub_140be82c0: TLS tag-scoped dispatch over callee result with ScrapArray cleanup.
long long AnimationFileManagerSingleton::LoadRequest(int id /* src: GUESS (medium) */, void* fn /* src: GUESS (low) */, AIProcess* ctx0 /* src: GUESS (low) */, void* ctx1__p, AnimationStreamLoadGame* scanner /* src: GUESS (low) */) {
    SKD_FN(140be82c0);
    Opaque_1407dada0_arg5* ctx1 /* src: GUESS (low) */ = (Opaque_1407dada0_arg5*)ctx1__p;
    // one BSScrapArray (retail rsp+0x50): {p, data, cap} with the size at +0x18
    struct {
        ScrapArray_140be82c0 a;
        int n;
    } arrObj;  // src: GUESS (medium)
    ScrapArray_140be82c0& arr = arrObj.a;  // src: GUESS (medium)
    int& arrSize = arrObj.n;  // src: GUESS (medium)
    arr.p = 0;
    arr.n = 0;
    arr.cap = 0;
    TagScope_140be82c0 guard((unsigned*)(((char**)__readgsqword(0x58))[(*(unsigned int*)&g_tls_index)] + 0x768), 0x3a);  // src: GUESS (low)
    BSTArrayBase_ctor((char*)&arrSize);
    long long r = 0;  // src: GUESS (low)
    bool flag = false;  // src: GUESS (medium)
    if (((bool (*)(AnimationStreamLoadGame* self, ScrapArray_140be82c0* out, bool* flag))AnimationFileManagerSingleton_LoadAnimationIDs)(scanner, &arr, &flag)) {
        bool lim = flag;  // src: GUESS (medium)
        r = (long long)AnimationFileManagerSingleton_RequestAnimationSet_e75d0(this, id, (char*)&arr, 0, fn, ctx0, ctx1, lim);
    }
    if (arr.n) {
        ((void (*)(ScrapArray_140be82c0* arr))BSScrapArrayAllocator_Deallocate)(&arr);
        arrSize = 0;
    }
    ((void (*)(void* self))BSTArrayBase_dtor_e0ca0)(&arrSize);
    return r;
}

// sub_140be7f20  name: AnimationFileManagerSingleton::fk01_SerializeCompactedVec3Array  // src: GUESS (confidence: low) (compacts Vec3u pointer array into scrap buffer, then streams it via archive vtable slots 0x20/0x30/0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140be7f20: copies 12-byte entries from a pointer array into a scrap array and streams them (plus a secondary array) through vtable callbacks on saveStream
uint8_t AnimationFileManagerSingleton::fk01_SerializeCompactedVec3Array(void* a2__p, AnimationStreamSaveGame* saveStream /* src: GUESS (medium) */, uint8_t saveFlag /* src: GUESS (medium) */) {
    SKD_FN(140be7f20);
    InputArray* vecArray = (InputArray*)a2__p;  // src: GUESS (confidence: low) (read off the code: this -> AnimationFileManagerSingleton)
    (void)this;
    uint32_t initCount = vecArray->size;
    ScrapArray_140be7f20 scrap;
    {
        IAllocatorFunctor_140be7f20 fn(&scrap);
        BSTArrayBase_InitialReserve(&scrap.size, &fn, initCount, 0xCu);
    }
    for (uint32_t i = 0; i < vecArray->size; ++i) {
        Vec3u* item = vecArray->data[i];
        if (item) {
            uint32_t idx;
            {
                IAllocatorFunctor_140be7f20 fn(&scrap);
                idx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&scrap.size, &fn, scrap.cap, 0xCu);
            }
            if (idx != 0xFFFFFFFFu) {
                Vec3u* dst = &scrap.data[idx];
                dst->x = item->x;
                dst->y = item->y;
                dst->z = item->z;
            }
        }
    }

    uint8_t result = 0;
    if (scrap.size != 0) {
        void* nullCb = vtbl_141a098c8;
        HeapVecArray vecs(&scrap);
        PtrArray ptrs(scrap.size);
        struct {
            uint32_t f0;
            uint32_t pad;
            void** cb;
            uint64_t f10;
            uint64_t f18;
            uint64_t f20;
            uint8_t f28;
            uint8_t flag;
        } ctx;
        ctx.f0 = 0;
        ctx.cb = &nullCb;
        ctx.f10 = 0;
        ctx.f18 = 0;
        ctx.f20 = 0;
        ctx.f28 = 1;
        ctx.flag = saveFlag;

        ((void (*)(void*, uint8_t*))(*(AnimationStreamSaveGame_vtbl**)(saveStream))->WriteImpl_6)(saveStream, &ctx.flag);
        uint32_t total = vecs.size + ptrs.size;
        ((void (*)(void*, uint32_t*))(*(AnimationStreamSaveGame_vtbl**)(saveStream))->WriteImpl_A)(saveStream, &total);

        for (uint32_t j = 0; j < vecs.size; ++j) {
            ((void (*)(void*, void*))(*(AnimationStreamSaveGame_vtbl**)(saveStream))->WriteImpl_4)(saveStream, vecs.data + 0xCuLL * j);
        }
        for (uint32_t k = 0; k < ptrs.size; ++k) {
            Opaque_140be7f20_p* p = (Opaque_140be7f20_p*)ptrs.data[k];
            if (p) {
                ((void (*)(void*, void*))(*(AnimationStreamSaveGame_vtbl**)(saveStream))->WriteImpl_4)(saveStream, p);
            } else {
                Opaque_140be7f20_def* def = (Opaque_140be7f20_def*)GetGlobal_c5160();
                ((void (*)(void*, void*))(*(AnimationStreamSaveGame_vtbl**)(saveStream))->WriteImpl_4)(saveStream, def);
            }
        }
        result = 1;
    } else {
        uint32_t total = 0;
        ((void (*)(void*, uint32_t*))(*(AnimationStreamSaveGame_vtbl**)(saveStream))->WriteImpl_A)(saveStream, &total);
    }
    return result;
}

// sub_140be93f0  name: AnimationFileManagerSingleton::UpdateKeyedRecord  // src: GUESS (confidence: low) (first call stores key and calls setup helper; later matching keys bump a counter)
// sub_140be93f0: keyed record update; first-call stores key and calls sub_140bc5230, else matches key and bumps counter
int AnimationFileManagerSingleton::UpdateKeyedRecord(Struct_140bc5230* key /* src: GUESS (medium) */, short count /* src: GUESS (low) */) {
    SKD_FN(140be93f0);
    unsigned keyTag = key->unk08;  // src: GUESS (medium)
    if (this->currentAnimation.unk00 == nullptr) {
        // first call: store the key into the record, then run the setup helper
        ((Struct_140be93f0_self*)this)->keyTag = keyTag;
        unsigned keyLo = *(unsigned*)key;  // src: GUESS (medium)
        unsigned keyHi = key->unk04;  // src: GUESS (medium)
        ((Struct_140be93f0_self*)this)->keyLow = keyLo;
        ((Struct_140be93f0_self*)this)->keyHigh = keyHi;
        this->currentAnimation.counter = count;
        int status = ((int (*)(void* id, void* out, unsigned char flag, unsigned int arg4, const void* arg5))BShkbHkxDB_Request_c5230)(key, &this->currentAnimation, 0, 0, g_AnimationFileManager_UpdateKeyedRecord_data);  // src: GUESS (medium)
        if (!status)
            return 1;
        if (status != 6)
            return -1;
        return 2;
    }
    // key already stored: a match bumps the counter
    if (((Struct_140be93f0_self*)this)->keyTag == keyTag && *(long long*)&((Struct_140be93f0_self*)this)->keyLow == *(long long*)key) {
        ++*(short*)&this->currentAnimation.counter;
        return 2;
    }
    return 0;
}
