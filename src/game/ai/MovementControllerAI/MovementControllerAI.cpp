// MovementControllerAI: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementControllerAI.h
#include "polymorphic_object.h"
#include "slot_call.h"
#include "types/AutoRegisterCreator.h"
#include "ref_release.h"
#include "types/MovementAgent.h"
#include "types/MovementArbiter.h"
#include "types/IMovementControllerDataTracker.h"
#include "types/MovementPlannerArbiter.h"
#include "types/Struct_1412158a0.h"
#include "types/Struct_141214580.h"
#include "types/MovementControllerAI.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/MovementControllerNPC.h"
#include "skd_ints.h"
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_collect_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_collect_a1 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_spill_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_spill_a1 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_spill_hbase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_spill_hbase_el {
    unsigned char unk00;                // 00
    unsigned char _pad_1[0x7];          // 01
};
}

namespace {
// Struct_141213890_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141213890_a0 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_create_entries_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_create_entries_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_create_e: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_create_e {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
}

namespace {
// Struct_1412130d0_g_tls_index: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1412130d0_g_tls_index {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
};
}

namespace {
// Struct_141213180_base2_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141213180_base2_el {
    unsigned char isActive;                // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];          // 01
};
}

namespace {
// Struct_MovementControllerAI_unk018_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MovementControllerAI_unk018_el {
    unsigned char unk00;                // 00
    unsigned char _pad_1[0x7];          // 01
};
}

namespace {
// Struct_MovementControllerAI_unk050_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_MovementControllerAI_unk050_el {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
}

namespace {
// Struct_141213720_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141213720_base_el {
    unsigned long long interfaceName;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_141213720_base2_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141213720_base2_el {
    unsigned char interfaceName[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141215690_cursor2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141215690_cursor2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_141214580_obj_el: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_141214580_obj_el {
    unsigned long long taggedEntry;  // 00  src: GUESS (low)
};
}

namespace {
// Struct_141214580_b1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141214580_b1 {
    unsigned char _pad_0[0x18];
    unsigned int bufferSize;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_141214580_b2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141214580_b2 {
    unsigned char _pad_0[0x10];
    unsigned long long buffer;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_141214580_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141214580_base_el {
    char* typeName;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];         // 08
};
}

namespace {
// Struct_141213180_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141213180_b {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x8];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned char _pad_40[0x8];
    unsigned char unk48[0x28];          // 48  src: SHAPE (embedded object: address only)
    unsigned long long unk70;           // 70
    unsigned char _pad_78[0x8];
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
};
static_assert(sizeof(Struct_141213180_b) == 0x90, "Struct_141213180_b layout");
}

namespace {
// Struct_1412133a0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412133a0_target {
    unsigned char _pad_0[0x8];
    int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412133a0_target) == 0x14, "Struct_1412133a0_target layout");
}

namespace {
// Struct_141215690_base2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141215690_base2 {
    unsigned char _pad_0[0x8];
    void* storage;                        // 08  src: GUESS (medium)
    unsigned int size;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141215690_base2) == 0x18, "Struct_141215690_base2 layout");
}

// Opaque_1412134a0_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412134a0_value;

// Opaque_1412158a0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412158a0_a3;

// Opaque_1412158a0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412158a0_a4;

// Opaque_1412158a0_a7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412158a0_a7;

// Opaque_1412158a0_a8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412158a0_a8;

// Opaque_1412130d0_threadLocalBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412130d0_threadLocalBase;

// Opaque_1412130d0_vcallResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412130d0_vcallResult;

namespace {
// Struct_1412134a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412134a0_entry {
    unsigned char _pad_0[0x8];
    void* movementInterface;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412134a0_entry) == 0x10, "Struct_1412134a0_entry layout");
}

namespace {
// Struct_1412134a0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412134a0_arr {
    unsigned int capacityFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* storage;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0xA8];
    unsigned char size[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412134a0_arr) == 0xC0, "Struct_1412134a0_arr layout");
}
extern "C" char DAT_141ac4220[];
extern "C" char DAT_141ac43e0[];
extern "C" char* DAT_143350a48;
extern "C" int DAT_143350a50;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* p);  // 140ce3230
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void IMovementControllerDataTracker_dtor(void);  // 1417b6a60
extern "C" char DAT_143350a10[];
extern "C" char DAT_141ac4278[];
extern "C" void* DAT_143350a58;
extern "C" int DAT_143350a60;
extern "C" unsigned int DAT_14369a278;
extern "C" void IMovementInterface_dtor_b6a50(void);  // 1417b6a50
extern "C" void sub_141216a90(void* p);
extern "C" void sub_1411d2740(void* p);
extern "C" float DAT_14331c458[3];
namespace {
// Query block laid out like retail's stack frame (offsets from the block start = retail rsp+0x20).
struct QueryBlock {
    alignas(16) unsigned char b[0xe0];
    float& f(unsigned off) { return *(float*)(b + off); }
    unsigned int& u(unsigned off) { return *(unsigned int*)(b + off); }
    void vec(unsigned off, const float* v) {
        f(off) = v[0];
        f(off + 4) = v[1];
        f(off + 8) = v[2];
    }
    // 0x10: BSScrapArray A (data +0x18 size), 0x30: BSScrapArray B
    ~QueryBlock() {
        sub_141216a90(b + 0x30);
        sub_1411d2740(b + 0x10);
    }
};
}
extern "C" void BSTArray_BSFixedString_dtor(char** self);  // 1401c6510
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
namespace {
struct Ev {
    float f[4];
    long long q;
    int i;
};
struct Pair {
    char* p;
    int a;
    int pad;
    int b;
    Pair() {
        BSTArrayHeapAllocator_ctor((char*)this);
        BSTArrayBase_ctor((char*)&b);
    }
    ~Pair() { BSTArray_BSFixedString_dtor((char**)this); }
};
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" char DAT_141abcd98[];
extern "C" char DAT_1417e1408[];
namespace {
struct AllocFunctor {
    void* volatile vt;
    char* arr;
};
struct LockGuard {
    char* p;
    ~LockGuard() {
        if (p)
            BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
namespace {
struct ReadLockGuard {
    unsigned* lock;
    __forceinline ReadLockGuard(unsigned* l) : lock(l) { BSReadWriteLock_LockForRead(l); }
    __forceinline ~ReadLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    }
};

struct Pair_141213580 {
    uint64_t key;
    uint64_t val;
};
}
// BSReadWriteLock::UnlockForRead
namespace {
struct LockGuard_141213650 {
    char* lock;
    explicit LockGuard_141213650(char* l) : lock(l) { BSReadWriteLock_LockForRead((unsigned*)l); }
    ~LockGuard_141213650() {
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    }
};
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {
struct LockGuard_141213720 {
    char* lock;  // src: GUESS (medium)
    explicit LockGuard_141213720(char* l /* src: GUESS (medium) */) : lock(l) {}
    ~LockGuard_141213720() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};
}
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
// BSTArrayBase::IAllocatorFunctor_1412158a0
struct IAllocatorFunctor_1412158a0;
extern "C" char BSTArrayBase_InitialReserve(void* unused /* src: GUESS (low) */, void*** obj /* src: GUESS (medium) */,
                                            unsigned int n /* src: GUESS (medium) */, unsigned int a /* src: GUESS (low) */);
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr /* src: GUESS (medium) */);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned* a /* src: GUESS (medium) */);  // 140ce0ca0
namespace {

// scrap array: {allocator word, data, capacity, size at +0x18}
struct ScrapArr {
    unsigned long long w0;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned count;
};

struct Functor {
    void* vtbl;
    void* arr;
};

struct Pair_1412158a0 {
    unsigned long long id;
    unsigned idx;
};

__forceinline unsigned scrapAlloc(ScrapArr* arr /* src: GUESS (medium) */, unsigned elem /* src: GUESS (medium) */) {
    Functor f;  // src: GUESS (medium)
    f.vtbl = vtbl_1417efb40;
    f.arr = arr;
    unsigned idx = BSTArrayBase_AddUninitialized(&arr->count, (IAllocatorFunctor*)&f, arr->cap, elem);  // src: GUESS (medium)
    f.vtbl = vtbl_1417e1408;
    return idx;
}

__forceinline void scrapInit(ScrapArr* arr /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */) {
    arr->w0 = 0;
    arr->data = 0;
    arr->cap = 0;
    BSTArrayBase_ctor((char*)&arr->count);
    Functor f;  // src: GUESS (medium)
    f.vtbl = vtbl_1417efb40;
    f.arr = arr;
    BSTArrayBase_InitialReserve(&arr->count, (void***)&f, n, 0x10);
    f.vtbl = vtbl_1417e1408;
}

// Fills tmp with {vfunc id, list index} for every tagged handle of the list at a1+listOff.
__forceinline void collect(char* a1 /* src: GUESS (medium) */, unsigned listOff /* src: GUESS (medium) */,
                           unsigned countOff /* src: GUESS (medium) */, unsigned vslot /* src: GUESS (medium) */,
                           ScrapArr* tmp /* src: GUESS (medium) */) {
    for (unsigned i = 0; i < *(unsigned*)(a1 + countOff); ++i) {  // src: GUESS (medium)
        char* base = a1 + listOff + 8;  // src: GUESS (medium)
        if (*(int*)(a1 + listOff) >= 0)
            base = ((Struct_collect_a1*)((char*)a1 + listOff))->unk08;
        char* obj = (char*)(((unsigned long long*)base)[i] & 0xFFFFFFFFFFFFFFFEULL);  // src: GUESS (medium)
        void** vt = *(void***)obj;  // src: GUESS (medium)
        unsigned long long* idp = ((unsigned long long* (*)(char*))vt[vslot])(obj);  // src: GUESS (medium)
        unsigned long long id = *idp;  // src: GUESS (medium)
        unsigned slot = scrapAlloc(tmp, 0x10);  // src: GUESS (medium)
        if (slot != 0xFFFFFFFFu) {
            Pair_1412158a0* p = &((Pair_1412158a0*)tmp->data)[slot];  // src: GUESS (medium)
            p->id = id;
            p->idx = i;
        }
    }
}

// Walks the a2 list (flag word at a2+flagOff, element stride 0x20), looks each element's id up in tmp, moves matched
// entries into pairA / pairB and erases them from tmp.  Stops at the first element that is not found.
// Returns true if every element was found.
// the two lists of a request: records of 0x20 bytes in place, then their number; src: SHAPE
struct TwoLists {
    unsigned char first[0x108];
    unsigned firstCount;
    unsigned pad10C;
    unsigned char second[0x408];
    unsigned secondCount;
};  // 000, 108, 110, 518
__forceinline bool matchLoop(char* a1 /* src: GUESS (medium) */, char* a2 /* src: GUESS (medium) */,
                             unsigned listOff /* src: GUESS (medium) */, unsigned flagOff /* src: GUESS (medium) */,
                             unsigned countOff2 /* src: GUESS (medium) */, ScrapArr* tmp /* src: GUESS (medium) */,
                             ScrapArr* pairA /* src: GUESS (medium) */, ScrapArr* pairB /* src: GUESS (medium) */) {
    bool found = true;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    unsigned n = tmp->count;  // src: GUESS (medium)
    Pair_1412158a0* data = (Pair_1412158a0*)tmp->data;  // src: GUESS (medium)
    while (i < *(unsigned*)(a2 + countOff2)) {
        char* lbase = a2 + flagOff + 8;  // src: GUESS (medium)
        if (*(int*)(a2 + flagOff) >= 0)
            lbase = *(char**)(a2 + flagOff + 8);
        unsigned long long want = *(unsigned long long*)(0x20ULL * i + lbase);  // src: GUESS (medium)
        unsigned hit = 0xFFFFFFFFu;  // src: GUESS (medium)
        unsigned k = 0;  // src: GUESS (medium)
        if (n) {
            Pair_1412158a0* q = data;  // src: GUESS (medium)
            for (;;) {
                if (hit != 0xFFFFFFFFu)
                    break;
                hit = k;
                if (want != q->id)
                    hit = 0xFFFFFFFFu;
                ++k;
                ++q;
                if (k >= n)
                    break;
            }
        }
        found = hit != 0xFFFFFFFFu;
        if (hit != 0xFFFFFFFFu) {
            char* hbase = a1 + listOff + 8;  // src: GUESS (medium)
            if (*(int*)(a1 + listOff) >= 0)
                hbase = *(char**)(a1 + listOff + 8);
            unsigned li = data[hit].idx;  // src: GUESS (medium)
            ScrapArr* dst = (*(unsigned char*)(hbase + 8ULL * li) & 1) ? pairA : pairB;  // src: GUESS (medium)
            unsigned slot = scrapAlloc(dst, 8);  // src: GUESS (medium)
            if (slot != 0xFFFFFFFFu) {
                unsigned* e = (unsigned*)(dst->data + 8ULL * slot);  // src: GUESS (medium)
                e[1] = i;
                e[0] = li;
            }
            unsigned room = tmp->count - hit - 1;  // src: GUESS (medium)
            unsigned cnt = 1;  // src: GUESS (medium)
            if (room < cnt)
                cnt = room;
            BSTArrayBase_MoveItems(&tmp->count, tmp->data, hit, tmp->count - cnt, cnt, 0x10);
            n = --tmp->count;
            data = (Pair_1412158a0*)tmp->data;
        }
        ++i;
        if (hit == 0xFFFFFFFFu)
            break;
    }
    return found;
}

// Appends the list index of every remaining tmp entry to intA (tag bit set) or intB.
__forceinline void spill(char* a1 /* src: GUESS (medium) */, unsigned listOff /* src: GUESS (medium) */,
                         ScrapArr* tmp /* src: GUESS (medium) */, ScrapArr* intA /* src: GUESS (medium) */,
                         ScrapArr* intB /* src: GUESS (medium) */) {
    unsigned n = tmp->count;  // src: GUESS (medium)
    Pair_1412158a0* data = (Pair_1412158a0*)tmp->data;  // src: GUESS (medium)
    for (unsigned i = 0; i < n;) {  // src: GUESS (medium)
        char* hbase = a1 + listOff + 8;  // src: GUESS (medium)
        if (*(int*)(a1 + listOff) >= 0)
            hbase = ((Struct_spill_a1*)((char*)a1 + listOff))->unk08;
        ScrapArr* dst = (((Struct_spill_hbase_el*)hbase)[data[i].idx].unk00 & 1) ? intA : intB;  // src: GUESS (medium)
        unsigned slot = scrapAlloc(dst, 4);  // src: GUESS (medium)
        if (slot != 0xFFFFFFFFu)
            ((unsigned*)dst->data)[slot] = data[i].idx;
        ++i;
        if (i >= tmp->count)
            break;
        data = (Pair_1412158a0*)tmp->data;
    }
}

}
extern "C" char DAT_141ac41f0[];
extern "C" void RecordEntries_Clear(void*);  // 141216810
extern "C" void BSTSmallArray_MovementControllerAI_ActiveAgentSmartPtr_1_dtor(void*);  // 141216930
extern "C" void ClearRefcountedSlotArray(void*);  // 1412169e0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_141213890_rm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141213890_rm {
    void* unk00;  // 00
};
}
extern "C" char vtbl_1417eab50[];
extern "C" char vtbl_141835d38[];
extern "C" char DAT_14324f408[];
extern "C" char DAT_14324f0e8[];
extern "C" char DAT_14324f0ec[];
extern "C" char DAT_14324f0f4[];
extern "C" char DAT_14324f0f8[];
extern "C" char DAT_14324f400[];
extern "C" char DAT_1420b80b0[];
extern "C" char DAT_14324f738[];
extern "C" char DAT_14324f418[];
extern "C" char DAT_14324f41c[];
extern "C" char DAT_14324f424[];
extern "C" char DAT_14324f428[];
extern "C" char DAT_14324f730[];
extern "C" char DAT_1420b80b4[];
extern "C" void BSTSmallArrayHeapAllocatorCore_Adopt(char* dst, void* src, int count, int elemSize, unsigned inlineBytes);  // 140ce2970
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" bool FindArbiterByNameFunctor_16030(void* entry, unsigned long long* id);  // 141216030
extern "C" bool FindAgentByNameFunctor_160b0(void* entry, unsigned long long* id);  // 1412160b0
extern "C" void sub_14179da60();
extern "C" void AtExit_MovementHandlerAgentTable();  // 14179da50
namespace {
typedef unsigned long long u64;
}
namespace {
struct Functor_141213890 {
    void* vtbl;
    void* arr;
};
}
namespace {
struct ScrapArr_141213890 {  // BSScrapArray<ptr>: allocator, data, capacity, size
    void* alloc;
    u64* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
}
namespace {
struct SmallArr16 {  // BSTSmallArray<ptr, 16 bytes inline>
    int cap;
    int pad;
    u64 store[2];
    unsigned size;
};
}
namespace {
struct SmallArr8 {  // BSTSmallArray<ptr, 8 bytes inline>
    int cap;
    int pad;
    u64 store[1];
    unsigned size;
};
}
namespace {
__forceinline void addRef(u64 p) {
    if (p) _InterlockedIncrement((volatile long*)&((Struct_141213890_a0*)p)->refCount[0]);
}
}
namespace {
__forceinline void release(u64 p) {
    if (p) refs::Release((refs::CountedObject*)p);
}
}
namespace {
// BSTSmallArray: the capacity's high bit says that the elements stand in the array itself; src: SHAPE
struct SmallArray {
    int capacity;                       // 00
    unsigned pad04;                     // 04
    u64 local[1];                       // 08  or a pointer to them
};
__forceinline u64* elems(char* array) {
    char* d = (char*)((SmallArray*)array)->local;
    if (((SmallArray*)array)->capacity >= 0) return *(u64**)d;
    return (u64*)d;
}
}
namespace {
struct TwoArrays {
    unsigned char first[0x50];
    unsigned char second[0x10];
};  // 00, 50; src: SHAPE
__forceinline void vcall(u64 tagged, int off) {
    char* o = (char*)(tagged & ~1ull);
    ((void (*)(char*))(*(void***)o)[off / 8])(o);
}
}
namespace {
// tagged-pointer slot release: clear the tag, then drop the reference
__forceinline void dropSlot(u64* s) {
    bool had = (*s & ~1ull) != 0;
    *s &= ~1ull;
    u64 p = *s;
    if (had) refs::Release((refs::CountedObject*)p);
}
}
namespace {
__forceinline void clearList(char* a, int capOff, int sizeOff) {
    u64* d = (u64*)(a + capOff + 8);
    if (*(int*)(a + capOff) >= 0) d = *(u64**)d;
    if (d) {
        if (*(unsigned*)(a + sizeOff)) {
            for (u64 n = *(unsigned*)(a + sizeOff); n; --n) {
                dropSlot(d);
                ++d;
            }
        }
        *(unsigned*)(a + sizeOff) = 0;
    }
}
}
namespace {
// creator registry lookup (static BSTHashMap<id, creator*>): returns a new object or 0
__forceinline u64 create(u64 id, char* guard, char* map, char* capQ, char* d4, char* sentinelQ, char* sentinel,
                         char* entriesQ, void (*dtor)()) {
    u64 obj = 0;
    if (*(int*)guard > _Init_thread_epoch) {
        ((void (*)(void* guard))crt_Init_thread_header)(guard);
        if (*(int*)guard == -1) {
            memset(map, 0, 0x320);
            *(u64*)capQ = 0;
            *(int*)d4 = 0;
            *(char**)sentinelQ = sentinel;
            *(u64*)entriesQ = 0;
            ((int (*)(void (*fn)()))crt_atexit)(dtor);
            ((void (*)(void* guard))crt_Init_thread_footer)(guard);
        }
    }
    unsigned h;
    BSCRC32_CRC_8Bytes(&h, id);
    char* entries = *(char**)entriesQ;
    if (entries) {
        u64* e = (u64*)&((Struct_create_entries_el*)entries)[(h & (unsigned)(*(int*)capQ - 1))];
        if (((Struct_create_e*)e)->unk10) {
            while (e[0] != id) {
                e = (u64*)((Struct_create_e*)e)->unk10;
                if (e == *(u64**)sentinelQ) return 0;
            }
            char* c = (char*)((Struct_create_e*)e)->unk08;
            if (c) obj = ((unsigned long long (*)(char*))(*(const AutoRegisterCreator_vtbl**)c)->Create)(c);  // class: GUESS (confidence: low) (read, not recorded)
        }
    }
    return obj;
}
}
extern "C" char vtbl_141ac4320[];
namespace {
struct IAllocatorFunctor_141214580;
struct ScrapArray;
}
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" int MovementControllerAI_Activate_160e0(void** arAgentOrArbiter);  // 1412160e0
extern "C" int MovementControllerAI_Activate_16100(void** tagged_ptr);  // 141216100
extern "C" unsigned int sub_1412167a0(char* a);
extern "C" unsigned int sub_1412167b0(char* a);
extern "C" unsigned int ReturnArgument_16ea0(unsigned int a);  // 141216ea0
extern "C" int MovementControllerAI_KillArbiter(uintptr_t* a1);  // 141216eb0
extern "C" unsigned int sub_141217010(char* a);
extern "C" unsigned char MovementControllerAI_BuildDescriptionDeltas(MovementControllerAI* self, uintptr_t a2, ScrapArray* arr1, ScrapArray* arr2, ScrapArray* arr3, ScrapArray* arr4, ScrapArray* arr5, ScrapArray* arr6, ScrapArray* arr7, ScrapArray* arr8);  // 1412158a0
extern "C" void sub_141216450(MovementControllerAI* self, unsigned int (*fn)(unsigned int), void* ctx, ScrapArray* arr2);
extern "C" void BSTArrayBase_AppendArray(ScrapArray* src, ScrapArray* dst);  // 1412162e0
// 1412162e0
namespace {

struct IAllocatorFunctor_141214580 {
    void* vtbl;
    void* alloc;
};

struct AllocFunctor_141214580 : IAllocatorFunctor_141214580 {
    __forceinline AllocFunctor_141214580(void* a) {
        vtbl = vtbl_1417efb40;
        alloc = a;
    }
    __forceinline ~AllocFunctor_141214580() {
        vtbl = vtbl_1417e1408;
    }
};

struct AllocFunctorNoDtor : IAllocatorFunctor_141214580 {
    __forceinline AllocFunctorNoDtor(void* a) {
        vtbl = vtbl_1417efb40;
        alloc = a;
    }
};

struct ScrapAlloc {
    void* unk0;
    void* data;
    unsigned int cap;
    unsigned int pad;
    __forceinline ScrapAlloc() : unk0(nullptr), data(nullptr), cap(0) {}
    __forceinline ~ScrapAlloc() {
        if (data) {
            ((void (*)(ScrapArray* arr))BSScrapArrayAllocator_Deallocate)((ScrapArray*)this);
        }
    }
};

struct ArrayBase {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrayBase() {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ArrayBase() {
        ((void (*)(void* a))BSTArrayBase_dtor_e0ca0)(&size);
    }
};

struct ScrapArray {
    ScrapAlloc alloc;
    ArrayBase base;

    __forceinline ScrapArray(unsigned int n, unsigned int elemSize) {
        AllocFunctor_141214580 func(&alloc);
        ((char (*)(void* /*unused*/, void*** obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(&base.size, (void***)&func, n, elemSize);
    }
    __forceinline ~ScrapArray() {
        if (alloc.data) {
            ((void (*)(ScrapArray* arr))BSScrapArrayAllocator_Deallocate)(this);
            base.size = 0;
        }
    }
};

struct Pair_141214580 {
    unsigned int a;
    unsigned int b;
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr(RefObj* obj) : p(obj) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct StreamRead {
    void* vtbl;
    uint64_t buf1;
    uint64_t buf2;
    uint32_t size;
    uint32_t pad;
};

__forceinline uintptr_t get_arr18(uintptr_t a1) {
    uintptr_t p = a1 + 0x18;
    if (((MovementControllerAI*)a1)->arbiterCapacity >= 0)
        p = *(uintptr_t*)p;
    return p;
}

__forceinline uintptr_t get_arr38(uintptr_t a1) {
    uintptr_t p = a1 + 0x38;
    if ((int32_t)((MovementControllerAI*)a1)->agentCapacity >= 0)
        p = *(uintptr_t*)p;
    return p;
}

__forceinline uintptr_t get_a2_8(uintptr_t a2) {
    uintptr_t p = a2 + 0x8;
    if (*(int32_t*)a2 >= 0)
        p = *(uintptr_t*)p;
    return p;
}

__forceinline uintptr_t get_a2_118(uintptr_t a2) {
    uintptr_t p = a2 + 0x118;
    if ((int32_t)((Struct_141214580*)a2)->unk110 >= 0)
        p = *(uintptr_t*)p;
    return p;
}

}
struct MovementArbiter;
namespace {
}
extern "C" bool FindArbiterByStageFunctor(const MovementArbiter* obj, void* ctx);  // 141216070

// sub_141212f50  name: MovementControllerAI::MovementControllerAI  // src: LE_MAP (??0MovementControllerAI@@QAE@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141212f50 -- MovementControllerAI constructor (vtbl 0x141ac4220): zero +8, three TArray-style members
// (+0x10 header 0x80000000 with sub_140ce0970 on +0x28, +0x30 / +0x40, +0x48 / +0x100), sub_140ce3230(+0x108),
// +0x110 = value, +0x118 = &MovementControllerNullDataTracker static (thread-safe magic static, vtbl 0x141ac43e0).
MovementControllerAI* MovementControllerAI::Construct(int value /* src: GUESS (low) */) {
    SKD_FN(141212f50);
    try {
        this->_refCount = 0;
        *(char**)this = MovementControllerAI_vftable;
        this->arbiterCapacity = 0x80000000u;
        BSTArrayBase_ctor((char*)&this->arbitersSize);
        this->agentCapacity = 0x80000000u;
        BSTArrayBase_ctor((char*)&this->agentsSize);
        this->interfaceCapacity = 0x80000000u;
        BSTArrayBase_ctor((char*)&this->interfacesSize.size);
        BSReadWriteLock_ctor((unsigned int*)&this->interfacesLock);
        this->myID = value;
        if (MovementControllerAI_ctor_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&MovementControllerAI_ctor_guard);
            if (MovementControllerAI_ctor_guard == -1) {
                g_MovementControllerNullDataTracker = MovementControllerNullDataTracker_vftable;
                crt_atexit(IMovementControllerDataTracker_dtor);
                crt_Init_thread_footer(&MovementControllerAI_ctor_guard);
            }
        }
    } catch (...) {
        throw;
    }
    *(char**)&this->dataTracker = (char*)&g_MovementControllerNullDataTracker;
    return this;
}

// sub_1412130d0  name: MovementControllerAI::QCurrentState  // src: LE_MAP (?QCurrentState@MovementControllerAI@@UBEABUIMovementState@@XZ, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
void* MovementControllerAI::QCurrentState() {
    SKD_FN(1412130d0);
    // Slot 0x2 is a lookup that may return an existing object; use it if present.
    Opaque_1412130d0_vcallResult* vcallResult = (Opaque_1412130d0_vcallResult*)((void* (*)(void*, void*))(*(const MovementControllerAI_vtbl**)this)->GetInterface)(this, MovementManager_CurrentMovementStateInterfaceName);  // src: GUESS (medium)
    if (vcallResult)
        return vcallResult;  // src: GUESS (low)
    // Thread-local base pointer, used to index the per-thread slot table.
    Opaque_1412130d0_threadLocalBase* threadLocalBase = (Opaque_1412130d0_threadLocalBase*)__readgsqword(0x58);  // src: GUESS (medium)
    if (MovementArbiter_ctor_207f0_guard > ((Struct_1412130d0_g_tls_index*)(((char**)threadLocalBase)[g_tls_index]))->initThreadEpoch) {
        crt_Init_thread_header(&MovementArbiter_ctor_207f0_guard);
        if (MovementArbiter_ctor_207f0_guard == -1) {
            g_NullMovementState = NullMovementState_vftable;
            crt_atexit(IMovementInterface_dtor_b6a50);
            crt_Init_thread_footer(&MovementArbiter_ctor_207f0_guard);
            return &g_NullMovementState;
        }
    }
    return &g_NullMovementState;
}

// sub_141213180  name: MovementControllerAI::UpdateSmallDelta  // src: LE_MAP (?UpdateSmallDelta@MovementControllerAI@@UAEXMAAUMovementHandlerOutputDataSmallDelta@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_141213180: build a steering-query record (two BSScrapArrays + a block of default vectors read from
// DAT_14331c458), let every flagged entry of a1's small array handle it (vfunc +0x40) when a1->vfunc+0x48
// says so, then notify the observer at a1+0x118 (vfunc +8) and copy the 7-float result (+0xb8, +0xc8) to a3.
void MovementControllerAI::UpdateSmallDelta(float speed /* src: GUESS (low) */, char* out /* src: GUESS (medium) */) {
    SKD_FN(141213180);
    QueryBlock query;  // src: GUESS (medium) -- steering-query record
    float defaults[3] = {NiPoint3_ZERO[0], NiPoint3_ZERO[1], NiPoint3_ZERO[2]};  // src: GUESS (medium) -- default vector

    query.f(0x00) = speed;
    query.u(0x04) = 0;
    query.f(0x08) = speed;
    ((Struct_141213180_b*)query.b)->unk10 = 0;
    ((Struct_141213180_b*)query.b)->unk18 = 0;
    query.u(0x20) = 0;
    BSTArrayBase_ctor((char*)((Struct_141213180_b*)query.b)->unk28);
    ((Struct_141213180_b*)query.b)->unk30 = 0;
    ((Struct_141213180_b*)query.b)->unk38 = 0;
    query.u(0x40) = 0;
    BSTArrayBase_ctor((char*)((Struct_141213180_b*)query.b)->unk48);
    query.vec(0x50, defaults);
    query.u(0x5c) = 0;
    query.vec(0x60, defaults);
    query.b[0x6c] = 0;
    ((Struct_141213180_b*)query.b)->unk70 = 0;
    query.b[0x78] = 0;
    query.f(0x7c) = speed;
    ((Struct_141213180_b*)query.b)->unk80 = 0;
    ((Struct_141213180_b*)query.b)->unk88 = 0;
    query.u(0x90) = 0;
    query.vec(0x98, defaults);
    query.u(0xa4) = 0;
    query.vec(0xa8, defaults);
    query.f(0xb4) = speed;
    query.vec(0xb8, defaults);
    query.u(0xc4) = 0;
    query.vec(0xc8, defaults);

    if (((bool (*)(char*))(*(const MovementControllerAI_vtbl**)this)->ShouldPerformSmallDeltaUpdate)((char*)this)) {
        unsigned int n = this->arbitersSize;  // src: GUESS (medium) -- entry count
        if (n) {
            unsigned int i = 0;  // src: GUESS (medium) -- loop index
            do {
                int cap = this->arbiterCapacity;  // src: GUESS (low) -- inline/heap flag
                char* base = (cap >= 0) ? (char*)this->arbiterStorage : ((char*)&this->arbiterStorage);  // src: GUESS (low) -- entry array
                unsigned long long ent = ((unsigned long long*)base)[i] & ~1ULL;  // src: GUESS (medium) -- entry pointer
                char* base2 = (cap >= 0) ? (char*)this->arbiterStorage : ((char*)&this->arbiterStorage);  // src: GUESS (low) -- flag array
                if (((Struct_141213180_base2_el*)base2)[i].isActive & 1)
                    ((MovementArbiter*)ent)->UpdateSmallDelta(query.b);
                ++i;
            } while (i < this->arbitersSize);
        }
    } else {
        // Fallback path: the flagged-entry loop is skipped and the defaults are re-applied.
        float defaults2[3] = {NiPoint3_ZERO[0], NiPoint3_ZERO[1], NiPoint3_ZERO[2]};  // src: GUESS (medium) -- default vector
        query.vec(0xb8, defaults2);
        query.u(0xc4) = 0;
        query.vec(0xc8, defaults2);
    }

    char* obs = (char*)this->dataTracker;  // src: GUESS (medium) -- observer object
    if (obs)
        ((IMovementControllerDataTracker*)obs)->TrackData(query.b);

    float* dst = (float*)out;  // src: GUESS (medium) -- result buffer
    dst[0] = query.f(0xb8);
    dst[1] = query.f(0xbc);
    dst[2] = query.f(0xc0);
    dst[3] = query.f(0xc4);
    dst[4] = query.f(0xc8);
    dst[5] = query.f(0xcc);
    dst[6] = query.f(0xd0);
}

// sub_1412133a0  name: MovementControllerAI::UpdateLargeDelta  // src: LE_MAP (?UpdateLargeDelta@MovementControllerAI@@UAEXMAAUMovementHandlerOutputDataLargeDelta@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// Swap-and-destroy of a 0x18 temp over a loop of vtable-0x48 callbacks on self's handle list.
void MovementControllerAI::UpdateLargeDelta(float value /* src: GUESS (low) float fill for event */, char* target /* src: GUESS (low) swap destination */) {
    SKD_FN(1412133a0);
    Ev ev;
    ev.f[0] = value;
    *(int*)&ev.f[1] = 1;
    ev.f[2] = value;
    ev.f[3] = value;
    ev.q = 0;
    ev.i = 0;
    Pair t;
    unsigned loopIndex = 0;  // src: GUESS (medium) loop counter over handle list
    if (this->arbitersSize) {
        char* handleBase = (char*)&this->arbiterStorage;  // src: GUESS (medium) inline or heap handle array
        do {
            int listMode = this->arbiterCapacity;  // src: GUESS (low) heap/inline flag, sign tested
            char* slotBase = (char*)&this->arbiterStorage;  // src: GUESS (medium) array base for flag test
            if (listMode >= 0)
                slotBase = (char*)this->arbiterStorage;
            if (((Struct_MovementControllerAI_unk018_el*)slotBase)[(size_t)loopIndex].unk00 & 1) {
                if (listMode >= 0)
                    handleBase = (char*)this->arbiterStorage;
                MovementPlannerArbiter* handle = (MovementPlannerArbiter*)(((size_t*)handleBase)[loopIndex] & ~(size_t)1);  // src: GUESS (medium) tagged handle pointer [retyped handle -> MovementPlannerArbiter: GUESS (confidence: medium), read off the code]
                handle->UpdateLargeDelta(ev.f);
                handleBase = (char*)&this->arbiterStorage;
            }
            loopIndex = loopIndex + 1;
        } while (loopIndex < this->arbitersSize);
    }
    int tmpInt = ((Struct_1412133a0_target*)target)->count;  // src: GUESS (low) swap temp
    ((Struct_1412133a0_target*)target)->count = t.b;
    t.b = tmpInt;
    tmpInt = ((Struct_1412133a0_target*)target)->capacity;
    ((Struct_1412133a0_target*)target)->capacity = t.a;
    t.a = tmpInt;
    char* tmpPtr = t.p;  // src: GUESS (low) swap temp
    t.p = *(char**)target;
    *(char**)target = tmpPtr;
}

// sub_1412134a0  name: MovementControllerAI::RegisterInterface  // src: LE_MAP (?RegisterInterface@MovementControllerAI@@UAE_NABVBSFixedString@@AAUIMovementInterface@@@Z, grow rv6 G2)
// sub_1412134a0: lock-guarded BSTArray-style insert of (src, value) pair at a1+0x48; returns true.
char MovementControllerAI::RegisterInterface(void** src /* src: GUESS (medium) */, Opaque_1412134a0_value* value /* src: GUESS (medium) */) {
    SKD_FN(1412134a0);
    LockGuard lockGuard /* src: GUESS (high) */ = {(char*)&this->interfacesLock};
    BSReadWriteLock_LockForWrite((volatile unsigned long*)&this->interfacesLock);
    Struct_1412134a0_arr* arr /* src: GUESS (medium) */ = (Struct_1412134a0_arr*)&this->interfaceCapacity;
    AllocFunctor alloc /* src: GUESS (medium) */;
    alloc.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_176_vftable;
    alloc.arr = (char*)arr;
    unsigned index /* src: GUESS (high) */ = BSTArrayBase_AddUninitialized((unsigned*)&arr->size, (IAllocatorFunctor*)&alloc,
                                                                           arr->capacityFlags & 0x7FFFFFFFu, 0x10u);
    alloc.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (index != 0xFFFFFFFFu) {
        char* data /* src: GUESS (medium) */ = (char*)&arr->storage;
        if ((int)arr->capacityFlags >= 0)
            data = (char*)arr->storage;
        Struct_1412134a0_entry* entry /* src: GUESS (medium) */ = &((Struct_1412134a0_entry*)data)[index];
        BSFixedString_ctor_b1040((void**)entry, (void* const*)src);
        entry->movementInterface = value;
    }
    return 1;
}

// sub_141213580  name: MovementControllerAI::GetInterface  // src: LE_MAP (?GetInterface@MovementControllerAI@@UAEPAUIMovementInterface@@ABVBSFixedString@@@Z, grow rv6 G2)
// sub_141213580: read-locked lookup of a 64-bit key in a small-buffer array of 16-byte pairs
uint64_t MovementControllerAI::GetValueForKey(uint64_t* keyPtr /* src: GUESS (medium) */) {
    SKD_FN(141213580);
    ReadLockGuard guard((unsigned*)&this->interfacesLock);  // src: GUESS (low) RAII read lock on this's lock
    unsigned int found = 0xFFFFFFFF;  // src: GUESS (medium) index of matching pair, or -1
    unsigned int count = this->interfacesSize.size;  // src: GUESS (medium) number of pairs
    uint64_t result = 0;  // src: GUESS (medium) value of the matched pair
    unsigned int i = 0;  // src: GUESS (low) loop index
    if (count) {
        do {
            if (found != 0xFFFFFFFF)
                break;
            // high sign bit of the flag selects inline storage vs. heap pointer
            Pair_141213580* data = (int)this->interfaceCapacity < 0 ? (Pair_141213580*)&this->interfaceStorage : (Pair_141213580*)this->interfaceStorage;  // src: GUESS (low) pair array base
            found = i;
            if (*keyPtr != data[i].key)
                found = 0xFFFFFFFF;
            ++i;
        } while (i < count);
        if (found != 0xFFFFFFFF) {
            Pair_141213580* data = (int)this->interfaceCapacity >= 0 ? (Pair_141213580*)this->interfaceStorage : (Pair_141213580*)&this->interfaceStorage;  // src: GUESS (low) pair array base
            result = data[found].val;
        }
    }
    return result;
}

// sub_141213650  name: MovementControllerAI::GetInterface  // src: LE_MAP (?GetInterface@MovementControllerAI@@UBEPBUIMovementInterface@@ABVBSFixedString@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_141213650 -- locked key lookup: scans the 16-byte {key, value} entries of the small array at a1+0x48/+0x50
// (count at +0x100, lock at +0x108) and returns the value of the first entry whose key equals *a2, or 0.
unsigned long long MovementControllerAI::FindEntryValue(unsigned long long* arInterfaceType /* name src: FO4_PDB */) {
    SKD_FN(141213650);
    LockGuard_141213650 guard((char*)&this->interfacesLock);  // src: GUESS (medium) lock field at 0x108
    unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium) index of matching entry, or -1
    unsigned count = this->interfacesSize.size;  // src: GUESS (medium) entry count at 0x100
    unsigned long long value = 0;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    if (count) {
        while (found == 0xFFFFFFFFu) {
            char* entries = (char*)&this->interfaceStorage;  // src: GUESS (medium) inline or out-of-line entry storage
            if (this->interfaceCapacity >= 0)
                entries = (char*)this->interfaceStorage;
            found = idx;
            if (*arInterfaceType != ((Struct_MovementControllerAI_unk050_el*)entries)[idx].unk00)
                found = 0xFFFFFFFFu;
            if (++idx >= count)
                break;
        }
    }
    if (found != 0xFFFFFFFFu) {
        char* entries = (this->interfaceCapacity >= 0) ? (char*)this->interfaceStorage : (char*)&this->interfaceStorage;  // src: GUESS (medium)
        value = ((Struct_MovementControllerAI_unk050_el*)entries)[found].unk08;
    }
    return value;  // src: GUESS (low)
}

// sub_141213720  name: MovementControllerAI::UnregisterInterface  // src: LE_MAP (?UnregisterInterface@MovementControllerAI@@UAEXABVBSFixedString@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// Locked find-first-by-key over 16-byte entries at this+0x50 (count +0x100, lock +0x108); erases the match.
void MovementControllerAI::UnregisterInterface(unsigned long long* arInterfaceType /* name src: FO4_PDB */) {
    SKD_FN(141213720);
    char* lock;  // src: GUESS (high)
    unsigned int matchIdx;  // src: GUESS (medium)
    unsigned int count;  // src: GUESS (medium)
    unsigned int i;  // src: GUESS (medium)
    char* entries;  // src: GUESS (medium)
    char* base;  // src: GUESS (medium)
    int flag;  // src: GUESS (low)
    char* ptr;  // src: GUESS (low)
    u64 n;  // src: GUESS (low)
    char* base2;  // src: GUESS (low)

    lock = (char*)&this->interfacesLock;
    BSReadWriteLock_LockForWrite((volatile unsigned long*)lock);
    LockGuard_141213720 guard(lock);  // src: GUESS (low)
    matchIdx = 0xFFFFFFFF;
    count = this->interfacesSize.size;
    i = 0;
    if (count) {
        entries = (char*)&this->interfaceStorage;
        while (matchIdx == 0xFFFFFFFF) {
            base = (char*)&this->interfaceStorage;
            if (this->interfaceCapacity >= 0)
                base = *(char**)entries;
            matchIdx = i;
            if (*arInterfaceType != ((Struct_141213720_base_el*)base)[(unsigned long long)i].interfaceName)
                matchIdx = 0xFFFFFFFF;
            if (++i >= count) {
                if (matchIdx == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        if (count == 1) {
            flag = this->interfaceCapacity;
            ptr = (char*)&this->interfaceStorage;
            if (flag >= 0)
                ptr = (char*)this->interfaceStorage;
            if (ptr) {
                if (flag >= 0)
                    entries = *(char**)entries;
                n = 1;
                do {
                    BSFixedString_Release((clib::BSFixedString*)entries);
                    entries += 16;
                    --n;
                } while (n);
                this->interfacesSize.size = 0;
            }
        } else {
            base2 = (char*)&this->interfaceStorage;
            if (this->interfaceCapacity >= 0)
                base2 = *(char**)entries;
            BSFixedString_Release((clib::BSFixedString*)&((Struct_141213720_base2_el*)base2)[(unsigned long long)matchIdx]);
            if (this->interfaceCapacity >= 0)
                entries = *(char**)entries;
            BSTArrayBase_MoveItems(&this->interfacesSize.size, entries, matchIdx, matchIdx + 1,
                                   this->interfacesSize.size - matchIdx - 1, 0x10);
            --this->interfacesSize.size;
        }
    }
}

// sub_141215690  name: MovementControllerAI::DestroyAllAgents  // src: FO4_PDB (MovementControllerAI::DestroyAllAgents, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.767), agrees with candidate rank 1)
// sub_141215690: virtual teardown and refcount release of two small-buffer pointer arrays
void MovementControllerAI::DestroyAllAgents() {
    SKD_FN(141215690);
    // First array: call two virtuals on each tagged element (slots 0x88, 0x50, 0x58, 0x60).
    for (unsigned int i = 0; i < this->arbitersSize; ++i) {
        uint64_t* slots;  // src: GUESS (medium) inline/heap pointer array
        uint64_t elem;  // src: GUESS (medium) tagged element pointer

        slots = this->arbiterCapacity < 0 ? (uint64_t*)&this->arbiterStorage : (uint64_t*)this->arbiterStorage;
        elem = slots[i] & ~1ULL;
        ((void (*)(unsigned long long))(*(const MovementArbiter_vtbl**)elem)->RemoveAllAgents)(elem);  // class: RECORDED (receiver seen in the original game)

        slots = this->arbiterCapacity < 0 ? (uint64_t*)&this->arbiterStorage : (uint64_t*)this->arbiterStorage;
        elem = slots[i] & ~1ULL;
        ((void (*)(unsigned long long))(*(const MovementArbiter_vtbl**)elem)->Kill)(elem);  // class: GUESS (confidence: medium) (read, not recorded)

        slots = this->arbiterCapacity < 0 ? (uint64_t*)&this->arbiterStorage : (uint64_t*)this->arbiterStorage;
        elem = slots[i] & ~1ULL;
        ((void (*)(unsigned long long))(*(const MovementArbiter_vtbl**)elem)->Deactivate)(elem);  // class: RECORDED (receiver seen in the original game)

        slots = this->arbiterCapacity < 0 ? (uint64_t*)&this->arbiterStorage : (uint64_t*)this->arbiterStorage;
        elem = slots[i] & ~1ULL;
        ((void (*)(unsigned long long))(*(const MovementArbiter_vtbl**)elem)->UnregisterWithController)(elem);  // class: RECORDED (receiver seen in the original game)
    }

    // Release refcounts of the first array, then free its storage.
    int cap1 = this->arbiterCapacity;  // src: GUESS (medium) capacity field
    uint64_t* data1 = cap1 < 0 ? (uint64_t*)&this->arbiterStorage : (uint64_t*)this->arbiterStorage;  // src: GUESS (medium) array base
    if (data1) {
        uint64_t* cursor1 = cap1 < 0 ? (uint64_t*)&this->arbiterStorage : (uint64_t*)this->arbiterStorage;  // src: GUESS (medium) walking pointer
        unsigned int count1 = this->arbitersSize;  // src: GUESS (medium) element count
        if (count1) {
            size_t remaining = count1;  // src: GUESS (high) loop countdown
            do {
                *cursor1 &= ~1ULL;
                uint64_t obj = *cursor1;  // src: GUESS (medium) refcounted object
                if (obj) {
                    if (_InterlockedExchangeAdd((volatile long*)&((Struct_141215690_cursor2*)obj)->refCount[0], -1) == 1) {
                        ((PolymorphicObject*)obj)->DeletingDtor(1);
                    }
                }
                ++cursor1;
                --remaining;
            } while (remaining);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(&this->arbiterCapacity);
        this->arbitersSize = 0;
    }

    // Second array: same detach pass with slots 0x40, 0x48, 0x50.
    for (unsigned int j = 0; j < this->agentsSize; ++j) {
        uint64_t* slots;  // src: GUESS (medium) inline/heap pointer array
        uint64_t elem;  // src: GUESS (medium) tagged element pointer

        slots = (int)this->agentCapacity < 0 ? (uint64_t*)&this->agents : (uint64_t*)this->agents;
        elem = slots[j] & ~1ULL;
        ((void (*)(unsigned long long))(*(const MovementAgent_vtbl**)elem)->Kill)(elem);  // class: RECORDED (receiver seen in the original game)

        slots = (int)this->agentCapacity < 0 ? (uint64_t*)&this->agents : (uint64_t*)this->agents;
        elem = slots[j] & ~1ULL;
        ((void (*)(unsigned long long))(*(const MovementAgent_vtbl**)elem)->Deactivate)(elem);  // class: RECORDED (receiver seen in the original game)

        slots = (int)this->agentCapacity < 0 ? (uint64_t*)&this->agents : (uint64_t*)this->agents;
        elem = slots[j] & ~1ULL;
        ((void (*)(unsigned long long))(*(const MovementArbiter_vtbl**)elem)->Kill)(elem);  // class: GUESS (confidence: medium) (read, not recorded)
    }

    // Release refcounts of the second array, then free its storage.
    int cap2 = this->agentCapacity;  // src: GUESS (medium) capacity field
    Struct_141215690_base2* base2 = (Struct_141215690_base2*)&this->agentCapacity;  // src: GUESS (medium) second array header
    uint64_t* data2 = cap2 < 0 ? (uint64_t*)&base2->storage : (uint64_t*)base2->storage;  // src: GUESS (medium) array base
    if (data2) {
        uint64_t* cursor2 = cap2 < 0 ? (uint64_t*)&base2->storage : (uint64_t*)base2->storage;  // src: GUESS (medium) walking pointer
        unsigned int count2 = base2->size;  // src: GUESS (medium) element count
        if (count2) {
            uint64_t remaining = count2;  // src: GUESS (high) loop countdown
            do {
                *cursor2 &= ~1ULL;
                uint64_t obj = *cursor2;  // src: GUESS (medium) refcounted object
                if (obj) {
                    if (_InterlockedExchangeAdd((volatile long*)&((Struct_141215690_cursor2*)obj)->refCount[0], -1) == 1) {
                        ((PolymorphicObject*)obj)->DeletingDtor(1);
                    }
                }
                ++cursor2;
                --remaining;
            } while (remaining);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate((int*)base2);
        base2->size = 0;
    }
}

// sub_1412158a0  name: MovementControllerAI::BuildDescriptionDeltas  // src: FO4_PDB (order: between 141215690 and 141215fa0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1848, here 1777)
// sub_1412158a0 -- matches the two handle lists of a1 (+0x10 / +0x30, tagged pointers) against the two 0x20-byte
// locals: src: GUESS (confidence: medium) (named from their use)
// element lists of a2 (+0 / +0x110) by the id returned from each handle's vfunc.  For every matched a2 entry
// the (list index, a2 index) pair goes to a pair array (firstPairs/firstTaggedPairs for the first list, secondPairs/secondTaggedPairs for the second,
// chosen by the tag bit of the handle) and the remaining unmatched entries are appended to the 32-bit
// arrays firstUnmatched/firstUnmatchedKeys (first list) and secondUnmatched/secondUnmatchedKeys (second).  Returns true when every a2 entry was matched and the pair-array
// counts add up to the a2 counts.
bool MovementControllerAI::BuildDescriptionDeltas(char* a2__p /* src: GUESS (medium) */, Opaque_1412158a0_a3* firstUnmatched /* src: GUESS (medium) */, Opaque_1412158a0_a4* secondUnmatched /* src: GUESS (medium) */, Struct_1412158a0* firstPairs /* src: GUESS (medium) */, char* secondPairs /* src: GUESS (medium) */, Opaque_1412158a0_a7* firstUnmatchedKeys /* src: GUESS (medium) */, Opaque_1412158a0_a8* secondUnmatchedKeys /* src: GUESS (medium) */, char* firstTaggedPairs /* src: GUESS (medium) */, char* secondTaggedPairs /* src: GUESS (medium) */) {
    Struct_141214580* savedA2__p = (Struct_141214580*)a2__p;
    SKD_FN(1412158a0);
    MovementControllerNPC* self /* src: GUESS (medium) */ = (MovementControllerNPC*)this;
    bool ok = true;  // src: GUESS (medium)
    ScrapArr firstHandles;  // src: GUESS (medium)
    scrapInit(&firstHandles, self->arbiterCount);
    collect((char*)self, offsetof(MovementControllerNPC, arbiterCapacity), offsetof(MovementControllerNPC, arbiterCount), 2, &firstHandles);

    ok = matchLoop((char*)self, (char*)savedA2__p, offsetof(MovementControllerNPC, arbiterCapacity), offsetof(TwoLists, first), offsetof(TwoLists, firstCount), &firstHandles, (ScrapArr*)firstPairs, (ScrapArr*)firstTaggedPairs);
    if (ok)
        spill((char*)self, offsetof(MovementControllerNPC, arbiterCapacity), &firstHandles, (ScrapArr*)firstUnmatched, (ScrapArr*)firstUnmatchedKeys);

    ScrapArr secondHandles;  // src: GUESS (medium)
    scrapInit(&secondHandles, self->agentCount);
    collect((char*)self, offsetof(MovementControllerNPC, agentCapacity), offsetof(MovementControllerNPC, agentCount), 1, &secondHandles);

    if (ok) {
        ok = matchLoop((char*)self, (char*)savedA2__p, offsetof(MovementControllerNPC, agentCapacity), offsetof(TwoLists, second), offsetof(TwoLists, secondCount), &secondHandles, (ScrapArr*)secondPairs, (ScrapArr*)secondTaggedPairs);
        if (ok) {
            spill((char*)self, offsetof(MovementControllerNPC, agentCapacity), &secondHandles, (ScrapArr*)secondUnmatched, (ScrapArr*)secondUnmatchedKeys);
            ok = ((ScrapArr*)secondTaggedPairs)->count + ((ScrapArr*)secondPairs)->count == savedA2__p->agentCount &&
                 ((ScrapArr*)firstTaggedPairs)->count + ((ScrapArr*)firstPairs)->count == savedA2__p->arbiterCount;
        }
    }

    if (secondHandles.data) {
        BSScrapArrayAllocator_Deallocate(&secondHandles);
        secondHandles.count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&secondHandles.count);
    if (firstHandles.data) {
        BSScrapArrayAllocator_Deallocate(&firstHandles);
        firstHandles.count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&firstHandles.count);
    return ok;
}

// sub_141216c70  name: MovementControllerAI::~MovementControllerAI  // src: COMMONLIB (vtable slot 0x0: ~MovementControllerAI() override)
// MovementControllerAI ctor (sub_141216c70): base vtbl, member ctors, interface vtbl, optional delete(this,0x120).
void* MovementControllerAI::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141216c70);
    MovementControllerAI* base = this;  // byte-offset view of the object for the member sub-objects (src: GUESS (low))
    (*(void**)this) = MovementControllerAI_vftable;
    base->DestroyAllAgents();  // MovementControllerAI::DestroyAllAgents  // src: GUESS (low)
    RecordEntries_Clear(&base->interfaceCapacity);  // RecordEntries::Clear  // src: GUESS (low)
    BSTSmallArray_MovementControllerAI_ActiveAgentSmartPtr_1_dtor(&base->agentCapacity);  // BSTSmallArray::Destroy  // src: GUESS (low)
    ClearRefcountedSlotArray(&base->arbiterCapacity);  // ClearRefcountedSlotArray  // src: GUESS (low)
    (*(void**)this) = IMovementControllerRegisterInterface_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(base, 0x120);
    return base;  // src: GUESS (low)
}

// sub_141213890  name: MovementControllerAI::LoadSet  // src: FO4_PDB (order: between 141213720 and 141214580; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2621, here 3303)
// locals: src: GUESS (confidence: medium) (named from their use)
bool MovementControllerAI::LoadSet(int* source /* src: GUESS (medium) */) {
    SKD_FN(141213890);
    MovementControllerNPC* self = (MovementControllerNPC*)this;
    bool ok = true;
    unsigned oldArbiterCount = self->arbiterCount;
    ScrapArr_141213890 removed;
    removed.alloc = 0;
    removed.data = 0;
    removed.cap = 0;
    ((void (*)(void* size))BSTArrayBase_ctor)(&removed.size);
    {
        Functor_141213890 f = {vtbl_1417efb40, &removed};
        ((char (*)(void* size, void* functor, unsigned n, unsigned elemSize))BSTArrayBase_InitialReserve)(&removed.size, &f, oldArbiterCount, 8);
        f.vtbl = vtbl_1417e1408;
    }
    SmallArr16 keep;
    unsigned newArbiterCount = source[0x12];
    keep.cap = 0x80000000;
    ((void (*)(void* size))BSTArrayBase_ctor)(&keep.size);
    {
        Functor_141213890 f = {vtbl_1417eab50, &keep};
        ((char (*)(void* size, void* functor, unsigned n, unsigned elemSize))BSTArrayBase_InitialReserve)(&keep.size, &f, newArbiterCount, 8);
        f.vtbl = vtbl_1417e1408;
    }
    unsigned i = 0;
    if (source[0x12]) {
        while (ok) {
            u64* ids = elems((char*)source);
            unsigned found = 0xFFFFFFFFu;
            unsigned n = self->arbiterCount;
            unsigned k = 0;
            if (n) {
                do {
                    if (found != 0xFFFFFFFFu) break;
                    if (FindArbiterByNameFunctor_16030((void*)(elems((char*)&self->arbiterCapacity)[k] & ~1ull), &ids[i])) found = k;
                    ++k;
                } while (k < n);
            }
            if (found != 0xFFFFFFFFu) {
                u64* slot = &elems((char*)&self->arbiterCapacity)[found];
                if (*slot & 1) {
                    u64 p = elems((char*)&self->arbiterCapacity)[found] & ~1ull;
                    Functor_141213890 f = {vtbl_1417efb40, &removed};
                    unsigned idx = ((unsigned (*)(void* size, void* functor, unsigned cap, unsigned elemSize))BSTArrayBase_AddUninitialized)(&removed.size, &f, removed.cap, 8);
                    f.vtbl = vtbl_1417e1408;
                    if (idx != 0xFFFFFFFFu) {
                        removed.data[idx] = p;
                        addRef(p);
                    }
                }
                slot = &elems((char*)&self->arbiterCapacity)[found];
                {
                    Functor_141213890 f = {vtbl_1417eab50, &keep};
                    unsigned idx = ((unsigned (*)(void* size, void* functor, unsigned cap, unsigned elemSize))BSTArrayBase_AddUninitialized)(&keep.size, &f, keep.cap & 0x7fffffff, 8);
                    f.vtbl = vtbl_1417e1408;
                    if (idx != 0xFFFFFFFFu) {
                        u64* d = keep.cap >= 0 ? *(u64**)keep.store : keep.store;
                        u64* t = &d[idx];
                        u64 p = *slot & ~1ull;
                        *t = p;
                        addRef(p);
                        *t = *slot;
                    }
                }
                int cnt = 1;
                if (self->arbiterCount - found == 1) cnt = self->arbiterCount - found - 1;
                dropSlot(&elems((char*)&self->arbiterCapacity)[found]);
                ((void (*)(void* size, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&self->arbiterCount, elems((char*)&self->arbiterCapacity), found, self->arbiterCount - cnt, cnt, 8);
                --self->arbiterCount;
            } else {
                u64* id = &elems((char*)source)[i];
                u64 obj = create(*id, MovementControllerAI_LoadSet_guard, MovementControllerAI_LoadSet_static_data_3, MovementControllerAI_LoadSet_static_ptr, MovementControllerAI_LoadSet_static_int, MovementControllerAI_LoadSet_static_ptr_2,
                                 MovementControllerAI_LoadSet_static_data, MovementControllerAI_LoadSet_static_ptr_3, sub_14179da60);
                u64 held = obj;
                addRef(held);
                ok = held != 0;
                if (held) {
                    u64 tmp = held;
                    addRef(tmp);
                    Functor_141213890 f = {vtbl_1417eab50, &keep};
                    unsigned idx = ((unsigned (*)(void* size, void* functor, unsigned cap, unsigned elemSize))BSTArrayBase_AddUninitialized)(&keep.size, &f, keep.cap & 0x7fffffff, 8);
                    f.vtbl = vtbl_1417e1408;
                    if (idx != 0xFFFFFFFFu) {
                        u64 v = tmp;
                        u64 cp = v;
                        addRef(v);
                        u64* d = keep.cap >= 0 ? *(u64**)keep.store : keep.store;
                        u64* t = &d[idx];
                        *t = cp;
                        u64 old = cp;
                        if (cp) {
                            _InterlockedIncrement((volatile long*)&((Struct_141213890_a0*)cp)->refCount[0]);
                            cp = *t;
                        }
                        *t = cp & ~1ull;
                        release(old);
                    }
                    release(tmp);
                }
                release(held);
            }
            ++i;
            if (i >= (unsigned)source[0x12]) {
                if (!ok) break;
                goto phase2;
            }
        }
        goto done;
    }
phase2: {
    for (unsigned k = 0; k < self->arbiterCount; ++k) {
        vcall(elems((char*)&self->arbiterCapacity)[k], SlotOf(MovementArbiter, RemoveAllAgents));  // class: GUESS (confidence: medium) (read, not recorded)
        vcall(elems((char*)&self->arbiterCapacity)[k], SlotOf(MovementArbiter, Kill));  // class: GUESS (confidence: medium) (read, not recorded)
        vcall(elems((char*)&self->arbiterCapacity)[k], SlotOf(MovementArbiter, Deactivate));  // class: GUESS (confidence: medium) (read, not recorded)
        vcall(elems((char*)&self->arbiterCapacity)[k], SlotOf(MovementArbiter, UnregisterWithController));  // class: GUESS (confidence: medium) (read, not recorded)
    }
    clearList((char*)self, offsetof(MovementControllerNPC, arbiterCapacity), offsetof(MovementControllerNPC, arbiterCount));
    BSTSmallArrayHeapAllocatorCore_Adopt((char*)&self->arbiterCapacity, &keep, keep.size, 8, 0x10);
    self->arbiterCount = keep.size;
    keep.size = 0;

    SmallArr8 keep2;
    unsigned newAgentCount = source[0x56];
    keep2.cap = 0x80000000;
    ((void (*)(void* size))BSTArrayBase_ctor)(&keep2.size);
    {
        Functor_141213890 f = {vtbl_141835d38, &keep2};
        ((char (*)(void* size, void* functor, unsigned n, unsigned elemSize))BSTArrayBase_InitialReserve)(&keep2.size, &f, newAgentCount, 8);
        f.vtbl = vtbl_1417e1408;
    }
    unsigned j = 0;
    if (source[0x56]) {
        while (ok) {
            u64* ids = elems((char*)&((TwoArrays*)source)->second);
            unsigned found = 0xFFFFFFFFu;
            unsigned n = self->agentCount;
            unsigned k = 0;
            if (n) {
                do {
                    if (found != 0xFFFFFFFFu) break;
                    if (FindAgentByNameFunctor_160b0((void*)(elems((char*)&self->agentCapacity)[k] & ~1ull), &ids[j])) found = k;
                    ++k;
                } while (k < n);
            }
            if (found != 0xFFFFFFFFu) {
                u64* slot = &elems((char*)&self->agentCapacity)[found];
                {
                    Functor_141213890 f = {vtbl_141835d38, &keep2};
                    unsigned idx = ((unsigned (*)(void* size, void* functor, unsigned cap, unsigned elemSize))BSTArrayBase_AddUninitialized)(&keep2.size, &f, keep2.cap & 0x7fffffff, 8);
                    f.vtbl = vtbl_1417e1408;
                    if (idx != 0xFFFFFFFFu) {
                        u64* d = keep2.cap >= 0 ? *(u64**)keep2.store : keep2.store;
                        u64* t = &d[idx];
                        u64 p = *slot & ~1ull;
                        *t = p;
                        addRef(p);
                        *t = *slot;
                    }
                }
                int cnt = 1;
                if (self->agentCount - found == 1) cnt = self->agentCount - found - 1;
                dropSlot(&elems((char*)&self->agentCapacity)[found]);
                ((void (*)(void* size, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&self->agentCount, elems((char*)&self->agentCapacity), found, self->agentCount - cnt, cnt, 8);
                --self->agentCount;
            } else {
                u64* id = &elems((char*)&((TwoArrays*)source)->second)[j];
                u64 obj = create(*id, MovementControllerAI_LoadSet_guard_2, MovementControllerAI_LoadSet_static_data_4, MovementControllerAI_LoadSet_static_ptr_4, MovementControllerAI_LoadSet_static_int_2,
                                 MovementControllerAI_LoadSet_static_ptr_5, MovementControllerAI_LoadSet_static_data_2, MovementControllerAI_LoadSet_static_ptr_6, AtExit_MovementHandlerAgentTable);
                u64 held = obj;
                addRef(held);
                ok = held != 0;
                if (held) {
                    u64 tmp = held;
                    addRef(tmp);
                    Functor_141213890 f = {vtbl_141835d38, &keep2};
                    unsigned idx = ((unsigned (*)(void* size, void* functor, unsigned cap, unsigned elemSize))BSTArrayBase_AddUninitialized)(&keep2.size, &f, keep2.cap & 0x7fffffff, 8);
                    f.vtbl = vtbl_1417e1408;
                    if (idx != 0xFFFFFFFFu) {
                        u64 cp = tmp;
                        addRef(cp);
                        u64* d = keep2.cap >= 0 ? *(u64**)keep2.store : keep2.store;
                        u64* t = &d[idx];
                        *t = cp;
                        u64 old = cp;
                        if (cp) {
                            _InterlockedIncrement((volatile long*)&((Struct_141213890_a0*)cp)->refCount[0]);
                            cp = *t;
                        }
                        *t = cp & ~1ull;
                        release(old);
                    }
                    release(tmp);
                }
                release(held);
            }
            ++j;
            if (j >= (unsigned)source[0x56]) goto phase3;
        }
        goto done2;
    }
phase3:
    if (ok) {
        for (unsigned k = 0; k < self->agentCount; ++k) {
            if (elems((char*)&self->agentCapacity)[k] & 1) {
                for (unsigned r = 0; r < removed.size; ++r) {
                    Struct_141213890_rm* rm = (Struct_141213890_rm*)removed.data[r];
                    u64 sp = elems((char*)&self->agentCapacity)[k] & ~1ull;
                    addRef(sp);
                    ((void (*)(char*, unsigned long long*))(*(const MovementArbiter_vtbl**)((char*)rm))->RemoveAgent)((char*)rm, &sp);  // class: RECORDED (receiver seen in the original game)
                    release(sp);
                }
            }
            vcall(elems((char*)&self->agentCapacity)[k], SlotOf(MovementAgent, Kill));  // class: GUESS (confidence: medium) (read, not recorded)
            vcall(elems((char*)&self->agentCapacity)[k], SlotOf(MovementAgent, Deactivate));  // class: GUESS (confidence: medium) (read, not recorded)
            vcall(elems((char*)&self->agentCapacity)[k], SlotOf(MovementAgent, UnregisterWithController));  // class: GUESS (confidence: medium) (read, not recorded)
        }
        clearList((char*)self, offsetof(MovementControllerNPC, agentCapacity), offsetof(MovementControllerNPC, agentCount));
        BSTSmallArrayHeapAllocatorCore_Adopt((char*)&self->agentCapacity, &keep2, keep2.size, 8, 8);
        self->agentCount = keep2.size;
        keep2.size = 0;
    }
done2:
    BSTSmallArray_MovementControllerAI_ActiveAgentSmartPtr_1_dtor(&keep2);
}
done:
    ClearRefcountedSlotArray(&keep);
    if (removed.data) {
        u64* p = removed.data;
        for (u64 n = removed.size; n; --n) {
            release(*p);
            ++p;
        }
        ((void (*)(void* arr))BSScrapArrayAllocator_Deallocate)(&removed);
        removed.size = 0;
    }
    ((void (*)(void* p))BSTArrayBase_dtor_e0ca0)(&removed.size);
    return ok;
}

// sub_1412155c0  name: MovementControllerAI::GetMovementAgent  // src: FO4_PDB (order: between 141213720 and 141215690; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 219, here 200)
bool MovementControllerAI::GetMovementAgent(uint64_t* target /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */) {
    SKD_FN(1412155c0);
    MovementControllerNPC* self = (MovementControllerNPC*)this;
    unsigned count = self->agentCount;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high)
    unsigned matchIndex = 0xFFFFFFFF;  // src: GUESS (medium)
    // Each slot stores a pointer with a tag in bit 0; the tag is masked off before comparing.
    if (count) {
        for (;;) {
            if (matchIndex != 0xFFFFFFFF) break;
            char* slotBase = (char*)&self->movementAgents;  // src: GUESS (medium)
            if (*(int*)&self->agentCapacity >= 0)
                slotBase = *(char**)slotBase;
            if (((bool (*)(void* obj, void* arg))FindAgentByNameFunctor_160b0)((void*)(((unsigned long long*)slotBase)[i] & 0xFFFFFFFFFFFFFFFEULL), target))
                matchIndex = i;
            i = i + 1;
            if (i >= count) break;
        }
    }
    bool found = (matchIndex != 0xFFFFFFFF);  // src: GUESS (high)
    if (found) {
        char* arrayBase = (char*)&self->movementAgents;  // src: GUESS (medium)
        if (*(int*)&self->agentCapacity >= 0)
            arrayBase = *(char**)arrayBase;
        unsigned long long oldPtr = *out;  // src: GUESS (medium)
        unsigned long long newPtr = ((unsigned long long*)arrayBase)[matchIndex] & 0xFFFFFFFFFFFFFFFEULL;  // src: GUESS (medium)
        if (newPtr != *out) {
            if (newPtr)
                _InterlockedIncrement((volatile long*)(newPtr + 8));
            *out = newPtr;
            if (oldPtr && _InterlockedExchangeAdd((volatile long*)(oldPtr + 8), -1) == 1)
                ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
        }
    }
    return found;
}

// sub_141213070  name: MovementControllerAI::~MovementControllerAI  // src: LE_MAP (??1MovementControllerAI@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141213070: MovementControllerAI ctor - sets vtable, runs 4 member inits, switches vtable to IMovementControllerRegisterInterface
void** MovementControllerAI::Destruct_141213070() {
    SKD_FN(141213070);
    try {
        // install base vtable first so the member inits run under it
        (*(void**)this) = MovementControllerAI_vftable;
        this->DestroyAllAgents();
        RecordEntries_Clear(&this->interfaceCapacity);       // +0x48 member block (RecordEntries::Clear)
        BSTSmallArray_MovementControllerAI_ActiveAgentSmartPtr_1_dtor(&this->agentCapacity);             // +0x30 member block
        ClearRefcountedSlotArray(&this->arbiterCapacity);  // +0x10 member block
        // final vtable: IMovementControllerRegisterInterface
        (*(void**)this) = IMovementControllerRegisterInterface_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IMovementControllerRegisterInterface_vftable;
}

// sub_141214580  name: MovementControllerAI::ActivateSet  // src: FO4_PDB (order: between 141213720 and 141215690; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 3868, here 3738)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_141214580: initializes and links pathing cell/space data streams using 10 BSScrapArrays
unsigned int MovementControllerAI::ActivateSet(Struct_141214580* other /* src: GUESS (low) */) {
    SKD_FN(141214580);
    ScrapArray arr1(this->arbitersSize, 4u);
    ScrapArray arr2(this->agentsSize, 4u);
    ScrapArray arr3(this->arbitersSize, 8u);
    ScrapArray arr4(this->agentsSize, 8u);
    ScrapArray arr5(this->arbitersSize, 4u);
    ScrapArray arr6(this->agentsSize, 4u);
    ScrapArray arr7(this->arbitersSize, 8u);
    ScrapArray arr8(this->agentsSize, 8u);

    unsigned char ok = MovementControllerAI_BuildDescriptionDeltas(this, (uintptr_t)other, &arr1, &arr2, &arr3, &arr4, &arr5, &arr6, &arr7, &arr8);
    if (ok) {
        int res = 1;
        for (unsigned int i = 0; i < arr1.base.size; ++i) {
            if (res != 1)
                break;
            unsigned int idx = ReturnArgument_16ea0(((unsigned int*)arr1.alloc.data)[i]);
            uintptr_t base = get_arr18((uintptr_t)this);
            res = MovementControllerAI_KillArbiter((uintptr_t*)&((Struct_141214580_obj_el*)base)[idx]);
        }

        uintptr_t ctx[2];
        ctx[0] = (uintptr_t)this;
        ctx[1] = (uintptr_t)&arr3;
        sub_141216450(this, ReturnArgument_16ea0, ctx, &arr2);

        for (unsigned int i = 0; i < arr7.base.size; ++i) {
            unsigned int idx = sub_141217010((char*)&((unsigned long long*)arr7.alloc.data)[i]);
            uintptr_t base = get_arr18((uintptr_t)this);
            uintptr_t obj = *(uintptr_t*)&((Struct_141214580_obj_el*)base)[idx].taggedEntry & ~1ULL;
            ((void (*)(unsigned long long, unsigned long long))(*(const MovementArbiter_vtbl**)obj)->RegisterWithController)(obj, (uintptr_t)this);
        }

        for (unsigned int i = 0; i < arr8.base.size; ++i) {
            unsigned int idx = sub_141217010((char*)&((unsigned long long*)arr8.alloc.data)[i]);
            uintptr_t base = get_arr38((uintptr_t)this);
            uintptr_t obj = *(uintptr_t*)&((Struct_141214580_obj_el*)base)[idx].taggedEntry & ~1ULL;
            ((MovementAgent*)obj)->RegisterWithController((void*)this);
        }

        ScrapArray arr9(other->arbiterCount, 8u);
        BSTArrayBase_AppendArray(&arr7, &arr9);
        BSTArrayBase_AppendArray(&arr3, &arr9);

        for (unsigned int i = 0; i < arr9.base.size; ++i) {
            uintptr_t base2 = get_a2_8((uintptr_t)other);
            Pair_141214580* p = (Pair_141214580*)(&((unsigned long long*)arr9.alloc.data)[i]);
            uintptr_t val = ((uintptr_t (*)(uintptr_t, uintptr_t))(*(MovementControllerAI_vtbl**)(this))->GetInterface_3)(
                (uintptr_t)this, base2 + 8 + 0x20ULL * p->b);
            if (val) {
                uintptr_t base1 = get_arr18((uintptr_t)this);
                uintptr_t obj = ((uintptr_t*)base1)[p->a] & ~1ULL;
                *(uintptr_t*)&((MovementArbiter*)obj)->movementState = val;
            }
        }

        ScrapArray arr10(other->agentCount, 8u);

        {
            unsigned int req = arr10.base.size + arr8.base.size;
            bool cap_ok = true;
            if (arr10.alloc.cap < req) {
                AllocFunctorNoDtor f(&arr10.alloc);
                cap_ok = BSTArrayBase_SetAllocSize(&arr10.base.size, (void***)&f, arr10.alloc.cap, req, 8) != 0;
            }
            if (cap_ok && arr8.base.size) {
                Pair_141214580* cur = (Pair_141214580*)arr8.alloc.data;
                Pair_141214580* end = cur + arr8.base.size;
                for (; cur != end; ++cur) {
                    unsigned int idx;
                    {
                        AllocFunctor_141214580 f(&arr10.alloc);
                        idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_141214580* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&arr10.base.size, &f, arr10.alloc.cap, 8u);
                    }
                    if (idx != 0xFFFFFFFFu) {
                        Pair_141214580* dst = (Pair_141214580*)arr10.alloc.data + idx;
                        dst->a = cur->a;
                        dst->b = cur->b;
                    }
                }
            }
        }

        {
            unsigned int req = arr10.base.size + arr4.base.size;
            bool cap_ok = true;
            if (arr10.alloc.cap < req) {
                AllocFunctorNoDtor f(&arr10.alloc);
                cap_ok = BSTArrayBase_SetAllocSize(&arr10.base.size, (void***)&f, arr10.alloc.cap, req, 8) != 0;
            }
            if (cap_ok && arr4.base.size) {
                Pair_141214580* cur = (Pair_141214580*)arr4.alloc.data;
                Pair_141214580* end = cur + arr4.base.size;
                for (; cur != end; ++cur) {
                    unsigned int idx;
                    {
                        AllocFunctor_141214580 f(&arr10.alloc);
                        idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_141214580* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&arr10.base.size, &f, arr10.alloc.cap, 8u);
                    }
                    if (idx != 0xFFFFFFFFu) {
                        Pair_141214580* dst = (Pair_141214580*)arr10.alloc.data + idx;
                        dst->a = cur->a;
                        dst->b = cur->b;
                    }
                }
            }
        }

        for (unsigned int i = 0; i < arr10.base.size; ++i) {
            uintptr_t base2 = get_a2_118((uintptr_t)other);
            Pair_141214580* p = (Pair_141214580*)(&((unsigned long long*)arr10.alloc.data)[i]);
            uintptr_t val = ((uintptr_t (*)(uintptr_t, uintptr_t))(*(MovementControllerAI_vtbl**)(this))->GetInterface_3)(
                (uintptr_t)this, base2 + 8 + 0x20ULL * p->b);
            if (val) {
                uintptr_t base1 = get_arr38((uintptr_t)this);
                uintptr_t obj = ((uintptr_t*)base1)[p->a] & ~1ULL;
                ((MovementAgent*)obj)->movementState = (IMovementState*)val;
            }
        }

        int arbiterActivateResult = 1;
        for (unsigned int i = 0; i < arr7.base.size; ++i) {
            if (arbiterActivateResult != 1)
                break;
            unsigned int idx = sub_141217010((char*)&((unsigned long long*)arr7.alloc.data)[i]);
            uintptr_t base = get_arr18((uintptr_t)this);
            arbiterActivateResult = MovementControllerAI_Activate_16100((void**)&((Struct_141214580_obj_el*)base)[idx]);
        }

        int agentActivateResult = 1;
        for (unsigned int i = 0; i < arr8.base.size; ++i) {
            if (agentActivateResult != 1)
                break;
            unsigned int idx = sub_141217010((char*)&((unsigned long long*)arr8.alloc.data)[i]);
            uintptr_t base = get_arr38((uintptr_t)this);
            agentActivateResult = MovementControllerAI_Activate_160e0((void**)&((Struct_141214580_obj_el*)base)[idx]);
        }

        for (unsigned int i = 0; i < arr4.base.size; ++i) {
            unsigned int idx = sub_141217010((char*)&((unsigned long long*)arr4.alloc.data)[i]);
            uintptr_t base38 = get_arr38((uintptr_t)this);
            RefObj* raw = (RefObj*)(((uintptr_t*)base38)[idx] & ~1ULL);
            SmartPtr sp(raw);
            for (unsigned int j = 0; j < arr7.base.size; ++j) {
                unsigned int idx2 = sub_141217010((char*)&((unsigned long long*)arr7.alloc.data)[j]);
                uintptr_t base18 = get_arr18((uintptr_t)this);
                uintptr_t obj = ((uintptr_t*)base18)[idx2] & ~1ULL;
                ((void (*)(unsigned long long, SmartPtr*))(*(const MovementArbiter_vtbl**)obj)->AddAgent)(obj, &sp);
            }
        }

        for (unsigned int i = 0; i < arr8.base.size; ++i) {
            unsigned int idx = sub_141217010((char*)&((unsigned long long*)arr8.alloc.data)[i]);
            uintptr_t base38 = get_arr38((uintptr_t)this);
            RefObj* raw = (RefObj*)(((uintptr_t*)base38)[idx] & ~1ULL);
            SmartPtr sp(raw);
            for (unsigned int j = 0; j < arr9.base.size; ++j) {
                unsigned int idx2 = sub_141217010((char*)&((unsigned long long*)arr9.alloc.data)[j]);
                uintptr_t base18 = get_arr18((uintptr_t)this);
                uintptr_t obj = ((uintptr_t*)base18)[idx2] & ~1ULL;
                ((void (*)(unsigned long long, SmartPtr*))(*(const MovementArbiter_vtbl**)obj)->AddAgent)(obj, &sp);
            }
        }

        for (unsigned int i = 0; i < arr9.base.size; ++i) {
            uintptr_t descriptionBase = get_a2_8((uintptr_t)other);
            Pair_141214580* p = (Pair_141214580*)(&((unsigned long long*)arr9.alloc.data)[i]);
            uintptr_t off = 0x20ULL * p->b;
            uintptr_t bufferBase = get_a2_8((uintptr_t)other);
            uint32_t sz = ((Struct_141214580_b1*)((char*)descriptionBase + off))->bufferSize;
            uint64_t buf = ((Struct_141214580_b2*)((char*)bufferBase + off))->buffer;
            StreamRead stream;
            stream.vtbl = vtbl_141ac4320;
            stream.buf1 = buf;
            stream.buf2 = buf;
            stream.size = sz;
            uintptr_t base18 = get_arr18((uintptr_t)this);
            uintptr_t obj = ((uintptr_t*)base18)[p->a] & ~1ULL;
            ((void (*)(unsigned long long, StreamRead*))(*(const MovementArbiter_vtbl**)obj)->Init)(obj, &stream);
        }

        for (unsigned int i = 0; i < arr10.base.size; ++i) {
            uintptr_t descriptionBase = get_a2_118((uintptr_t)other);
            Pair_141214580* p = (Pair_141214580*)(&((unsigned long long*)arr10.alloc.data)[i]);
            uintptr_t off = 0x20ULL * p->b;
            uintptr_t bufferBase = get_a2_118((uintptr_t)other);
            uint32_t sz = ((Struct_141214580_b1*)((char*)descriptionBase + off))->bufferSize;
            uint64_t buf = ((Struct_141214580_b2*)((char*)bufferBase + off))->buffer;
            StreamRead stream;
            stream.vtbl = vtbl_141ac4320;
            stream.buf1 = buf;
            stream.buf2 = buf;
            stream.size = sz;
            uintptr_t base38 = get_arr38((uintptr_t)this);
            uintptr_t obj = ((uintptr_t*)base38)[p->a] & ~1ULL;
            ((void (*)(unsigned long long, StreamRead*))(*(const MovementAgent_vtbl**)obj)->Init)(obj, &stream);
        }

        int arbiterFinishResult = 1;
        for (unsigned int i = 0; i < arr7.base.size; ++i) {
            if (arbiterFinishResult != 1)
                break;
            unsigned int idx = sub_141217010((char*)&((unsigned long long*)arr7.alloc.data)[i]);
            uintptr_t base = get_arr18((uintptr_t)this);
            arbiterFinishResult = sub_1412167b0((char*)&((Struct_141214580_obj_el*)base)[idx]);
        }

        int agentFinishResult = 1;
        for (unsigned int i = 0; i < arr8.base.size; ++i) {
            if (agentFinishResult != 1)
                break;
            unsigned int idx = sub_141217010((char*)&((unsigned long long*)arr8.alloc.data)[i]);
            uintptr_t base = get_arr38((uintptr_t)this);
            agentFinishResult = sub_1412167a0((char*)&((Struct_141214580_obj_el*)base)[idx]);
        }
    } else {
        char dest1[272];
        dest1[0] = 0;
        for (unsigned int i = 0; i < this->arbitersSize; ++i) {
            strcat_s(dest1, 0x104u, "\t");
            uintptr_t base = get_arr18((uintptr_t)this);
            uintptr_t obj = *(uintptr_t*)&((Struct_141214580_obj_el*)base)[i].taggedEntry & ~1ULL;
            const char** s = (const char**)((const char***)((MovementArbiter*)obj)->GetArbiterType());  // class: GUESS (confidence: medium) (read, not recorded)
            strcat_s(dest1, 0x104u, *s);
            strcat_s(dest1, 0x104u, "\n");
        }
        for (unsigned int i = 0; i < this->agentsSize; ++i) {
            strcat_s(dest1, 0x104u, "\t");
            uintptr_t base = get_arr38((uintptr_t)this);
            uintptr_t obj = *(uintptr_t*)&((Struct_141214580_obj_el*)base)[i].taggedEntry & ~1ULL;
            const char** s = (const char**)((const char***)((MovementAgent*)obj)->GetAgentType());  // class: GUESS (confidence: medium) (read, not recorded)
            strcat_s(dest1, 0x104u, *s);
            strcat_s(dest1, 0x104u, "\n");
        }
        char dest2[320];
        dest2[0] = 0;
        for (unsigned int i = 0; i < other->arbiterCount; ++i) {
            strcat_s(dest2, 0x104u, "\t");
            uintptr_t base = get_a2_8((uintptr_t)other);
            strcat_s(dest2, 0x104u, ((Struct_141214580_base_el*)base)[i].typeName);
            strcat_s(dest2, 0x104u, "\n");
        }
        for (unsigned int i = 0; i < other->agentCount; ++i) {
            strcat_s(dest2, 0x104u, "\t");
            uintptr_t base = get_a2_118((uintptr_t)other);
            strcat_s(dest2, 0x104u, ((Struct_141214580_base_el*)base)[i].typeName);
            strcat_s(dest2, 0x104u, "\n");
        }
    }

    return (unsigned char)(ok);
}

// sub_141215420  name: MovementControllerAI::GetMovementArbiterForStage  // src: FO4_PDB (order: between 141213720 and 141215690; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 219, here 200)
bool MovementControllerAI::GetMovementArbiterForStage(void* ctx /* src: GUESS (medium) */, u64* outRef /* src: GUESS (medium) */) {
    SKD_FN(141215420);
    MovementControllerAI* container /* src: GUESS (low) */ = this;
    unsigned int count = container->arbitersSize;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (high)
    unsigned int found = 0xFFFFFFFF;  // src: GUESS (high)  -- sentinel for "not found"
    if (count) {
        while (found == 0xFFFFFFFF) {
            unsigned long long* base = (unsigned long long*)&container->arbiterStorage;  // src: GUESS (low)
            if (container->arbiterCapacity >= 0)
                base = *(unsigned long long**)base;  // flag at +0x10 selects indirect storage
            if (FindArbiterByStageFunctor((const MovementArbiter*)(base[i] & ~1ULL), ctx))
                found = i;
            i++;
            if (i >= count)
                break;
        }
    }
    bool sel = found != 0xFFFFFFFF;  // src: GUESS (medium)
    if (sel) {
        unsigned long long* base = (unsigned long long*)&container->arbiterStorage;  // src: GUESS (low)
        if (container->arbiterCapacity >= 0)
            base = *(unsigned long long**)base;
        unsigned long long old = *outRef;  // src: GUESS (medium)  -- previously held ref
        unsigned long long nv = base[found] & ~1ULL;  // src: GUESS (medium)  -- new ref, low bit masked off
        if (nv != *outRef) {
            if (nv)
                _InterlockedIncrement((volatile long*)(nv + 8));
            *outRef = nv;
            if (old && _InterlockedExchangeAdd((volatile long*)(old + 8), -1) == 1)
                (*(void (**)(unsigned long long))(*(char**)old))(old);  // last reference released
        }
    }
    return sel;
}

// sub_141216eb0  name: MovementControllerAI::KillArbiter  // src: FO4_PDB (?KillArbiter@MovementControllerAI@@CA?AW4ForEachResult@BSContainer@@AEAVActiveArbiterSmartPtr@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 8.4)
// sub_141216eb0: untag *a1 (clear bit 0), then call vfuncs +0x88,+0x50,+0x58,+0x60 on it; returns 1
// static
int MovementControllerAI::KillArbiter(u64* taggedPtr /* src: GUESS (medium) */) {
    SKD_FN(141216eb0);
    uintptr_t obj = (uintptr_t)(*taggedPtr) & ~(uintptr_t)1;  // src: GUESS (medium) (low-bit tag cleared)
    *taggedPtr = obj;
    (*(void (**)(void*))(*(char**)obj + 0x88))((void*)obj);
    (*(void (**)(void*))(*(char**)((uintptr_t)(*taggedPtr) & ~(uintptr_t)1) + 0x50))((void*)((uintptr_t)(*taggedPtr) & ~(uintptr_t)1));
    (*(void (**)(void*))(*(char**)((uintptr_t)(*taggedPtr) & ~(uintptr_t)1) + 0x58))((void*)((uintptr_t)(*taggedPtr) & ~(uintptr_t)1));
    (*(void (**)(void*))(*(char**)((uintptr_t)(*taggedPtr) & ~(uintptr_t)1) + 0x60))((void*)((uintptr_t)(*taggedPtr) & ~(uintptr_t)1));
    return 1;
}
