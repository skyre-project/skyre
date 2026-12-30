// BSScrapArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScrapArray.h
#include "types/BSScrapArray.h"
#include "types/_nested.h"
#include "types/BGSDynamicPersistenceManager.h"
#include <intrin.h>
#include <stdint.h>
#include <new>
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411c4740_entry_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411c4740_entry_b {
    void* unk00;  // 00
};
}
namespace {
// Struct_140205860_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140205860_ptr {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140205860_ptr) == 0xC, "Struct_140205860_ptr layout");
}
namespace {
// Struct_140205860_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140205860_self {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char entryCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140205860_self) == 0x20, "Struct_140205860_self layout");
}
namespace {
// Struct_140205860_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140205860_slot {
    void* task;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140205860_slot) == 0x8, "Struct_140205860_slot layout");
}
struct IAllocatorFunctor;
extern "C" void* vtbl_1417efb40[];
extern "C" void* vtbl_1417e1408[];
extern "C" char* BSTArrayBase_ctor(void* a /* src: GUESS (low) */) throw(...);
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj /* src: GUESS (low) */, unsigned int n /* src: GUESS (low) */, unsigned int a /* src: GUESS (low) */) throw(...);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);
// 140ce0a20
namespace {
struct BaseInit {
    __forceinline BaseInit(char* selfArg) {
        clib::BSScrapArray<void>* self = (clib::BSScrapArray<void>*)selfArg;
        self->allocator = nullptr;
        self->data = nullptr;
        self->capacity = 0;
        BSTArrayBase_ctor(&self->size);
    }
    __forceinline ~BaseInit() {}
};

struct ScrapAllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a /* src: GUESS (low) */) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~ScrapAllocFunctor() { vtbl = vtbl_1417e1408; }
};
}
struct Opaque_140527820_self;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
namespace {

struct ScrapArrayBase {
    uint64_t f0;
    uint64_t f8;
    uint32_t f10;
    uint32_t pad14;
    char alloc[8];

    __forceinline ScrapArrayBase() : f0(0), f8(0), f10(0) {
        ((char* (*)(void* a))BSTArrayBase_ctor)(alloc);
    }
    __forceinline ~ScrapArrayBase() {
        BSTArrayBase_dtor_e0ca0(alloc);
    }
};

struct Functor {
    void* vt;
    void* owner;

    __forceinline Functor(void* o) : vt(((char*)vtbl_1417efb40)), owner(o) {}
    __forceinline ~Functor() {}
};

struct ScrapArray : ScrapArrayBase {
    char pad20;
    bool flag21;

    __forceinline ScrapArray(unsigned int count, bool flag) {
        {
            Functor fn(this);
            ((char (*)(void* /*unused*/, void* obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(this->alloc, &fn, count, 8);
        }
        flag21 = flag;
    }
};

}
extern "C" char DAT_1417efb40[];
namespace {
struct AllocFunctor {
    void** vt;  // src: GUESS (medium) (functor vtable pointer)
    char* self;  // src: GUESS (medium) (container being allocated into)
};
}
namespace {
// Struct_140bc3680_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc3680_slot {
    unsigned char _pad_0[0x8];
    long long unk08;  // +08
    int unk10;  // 10
};
static_assert(sizeof(Struct_140bc3680_slot) == 0x18, "Struct_140bc3680_slot layout");
}
namespace {
struct AllocFunctor_140bc3680 {
    void* vt;
    void* arr;
};
}
namespace {
// Struct_1411c4740_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c4740_data {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411c4740_data) == 0x20, "Struct_1411c4740_data layout");
}
namespace {
// Struct_1411c4740_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1411c4740_entry {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x24];
};
static_assert(sizeof(Struct_1411c4740_entry) == 0x38, "Struct_1411c4740_entry layout");
}
// 140ce09f0
namespace {
struct ScrapFunctor {
    void** vt;
    char* owner;
    ~ScrapFunctor() {}
};
}
namespace {
struct AllocFunctor_1412436f0 {
    void** vt;
    char* self;
};
}

// sub_140205860  name: BSTArray<NiPointer<QueuedPromoteReferencesTask>,BSScrapArrayAllocator>::BSTArray<NiPointer<QueuedPromoteReferencesTask>,BSScrapArrayAllocator><NiPointer<QueuedPromoteReferencesTask>,BSTArrayHeapAllocator>  // src: FO4_PDB (BSTArray<NiPointer<QueuedPromoteReferencesTask>,BSScrapArrayAllocator>::BSTArray<NiPointer<QueuedPromoteReferencesTask>,BSScrapArrayAllocator><NiPointer<QueuedPromoteReferencesTask>,BSTArrayHeapAllocator>, confidence: high; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.04; callees same 3, other 0)
// sub_140205860: copy-construct BSScrapArray<NiPointer<T>> from BSTArray
char* BSScrapArray::Construct_140205860(const BGSDynamicPersistenceManager* src /* src: GUESS (medium) */) {
    SKD_FN(140205860);
    Struct_140205860_self* self = (Struct_140205860_self*)this;
    BaseInit base(((char*)self));  // src: GUESS (medium) - RAII init of the scrap array header
    {
        ScrapAllocFunctor fn(((char*)self));  // src: GUESS (medium) - allocator functor for reserve
        BSTArrayBase_InitialReserve(&self->entryCount, &fn, src->taskArray.size, 8);
    }
    unsigned count = src->taskArray.size;  // src: GUESS (high)
    if (count) {
        char* const* it = (char* const*)src->taskArray.data;  // src: GUESS (high)
        char* const* end = it + count;  // src: GUESS (high)
        for (; it != end; ++it) {
            unsigned idx;  // src: GUESS (medium) - slot index returned by the allocator
            {
                ScrapAllocFunctor fn(((char*)self));
                idx = BSTArrayBase_AddUninitialized(&self->entryCount, &fn, self->capacity, 8);
            }
            if (idx != 0xFFFFFFFFu) {
                Struct_140205860_slot* slot = &((Struct_140205860_slot*)self->entries)[idx];  // src: GUESS (medium) - element storage slot
                slot->task = *it;
                Struct_140205860_ptr* ptr = (Struct_140205860_ptr*)*it;  // src: GUESS (medium) - NiPointer target
                if (ptr)
                    _InterlockedIncrement((volatile long*)&ptr->refCount);  // refcount bump
                slot->task = ptr;
            }
        }
    }
    return (char*)self;
}

// sub_140527820  name: BSScrapArray::BSScrapArray  // src: GUESS (confidence: medium) (placement-new constructor taking count and flag; allocates scrap buffer of 8-byte elements, sets fla)
// sub_140527820: constructs a scrap-allocated array of 8-byte elements and sets the flag at +0x21
void* BSScrapArray::Construct_140527820(unsigned int count, bool flag) {
    SKD_FN(140527820);
    Opaque_140527820_self* self = (Opaque_140527820_self*)this;
    __assume(self != nullptr);
    return new (self) ScrapArray(count, flag);
}

namespace {
// the constructor's parts: the block header of the scrap allocator, the element count, the reserve functor
struct ScrapHeader1408e3260 {
    void* allocator;                  // 00
    void* data;                       // 08
    unsigned int capacity;            // 10
    ScrapHeader1408e3260() : allocator(0), data(0), capacity(0) {}
    __declspec(noinline) ~ScrapHeader1408e3260() {}
};
struct ScrapSize1408e3260 {
    unsigned int count;
    ScrapSize1408e3260() { BSTArrayBase_ctor(this); }
    ~ScrapSize1408e3260() { BSTArrayBase_dtor_e0ca0(this); }
};
struct ScrapReserve1408e3260 {
    void* vtbl;
    void* owner;
};
struct ScrapBody1408e3260 : ScrapHeader1408e3260 {
    ScrapSize1408e3260 size;                // 18
    ScrapBody1408e3260(unsigned int reserve) {
        ScrapReserve1408e3260 functor = { BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, this };
        ((char (*)(void*, void*, unsigned int, unsigned int))BSTArrayBase_InitialReserve)(&size, &functor, reserve, 0x20);
    }
};
}

// sub_1408e3260  name: BSScrapArray::BSScrapArray  // src: GUESS (confidence: medium) (zeroes header, runs inner ctor at +0x18, allocates count elements of size 0x20; caller is a ctor)
// sub_1408e3260: init a BSScrapArray-style container at a1 (zero header, ctor +0x18, allocate with functor, elem size 0x20), returns a1.
// body: MUDCRAB (bscore/ReservedArray_8e31e0.cpp)
char* BSScrapArray::Construct_1408e3260(unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(1408e3260);
    ((ScrapBody1408e3260*)this)->ScrapBody1408e3260::ScrapBody1408e3260(count);
    return (char*)this;
}

// sub_140bc3680  name: BSScrapArray::BSScrapArray  // src: GUESS (confidence: medium) (zeroes header fields, reserves maxa,b 0x20-byte slots via allocator functor, then constructs count e)
// sub_140bc3680 -- scrap-array ctor: reserve max(a,b) 0x20-byte slots, construct b of them
void* BSScrapArray::Construct_140bc3680(unsigned reserveA /* src: GUESS (low) */, unsigned count /* src: GUESS (medium) */) {
    SKD_FN(140bc3680);
    clib::BSScrapArray<void>* self = (clib::BSScrapArray<void>*)this;
    self->allocator = 0;
    self->data = 0;
    self->capacity = 0;
    ((char* (*)(void*))BSTArrayBase_ctor)(&self->size);
    self->size = 0;
    unsigned reserveCount = count;  // src: GUESS (medium)
    if (count < reserveA) reserveCount = reserveA;
    AllocFunctor_140bc3680 functor;  // src: GUESS (medium)
    functor.vt = ((char*)vtbl_1417efb40);
    functor.arr = self;
    char ok = ((char (*)(void*, void*, unsigned int, unsigned int))BSTArrayBase_InitialReserve)(&self->size, &functor, reserveCount, 0x20);  // src: GUESS (medium)
    functor.vt = ((char*)vtbl_1417e1408);
    if (ok && count) {
        Struct_140bc3680_slot* slot = (Struct_140bc3680_slot*)self->data;  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (medium)
        do {
            if (slot) {
                ((long long*)slot)[0] = 0;
                slot->unk08 = 0;
                slot->unk10 = 0;
                ((char* (*)(void*))BSTArrayBase_ctor)((long long*)slot + 3);
            }
            slot = (Struct_140bc3680_slot*)((long long*)slot + 4);
        } while (--remaining);
        self->size = count;
    }
    return self;
}

// sub_1411c4740  name: BSScrapArray::BSScrapArray  // src: GUESS (confidence: medium) (initializes header fields, reserves maxcapacity,count entries of 0x38 bytes, zeroes count entries, r)
// sub_1411c4740: init BSScrapArray-style header at a1 (+0x18 array), reserve max(a2,a3) x 0x38, zero a3 entries, return a1
char* BSScrapArray::Construct_1411c4740(unsigned int capacity /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(1411c4740);
    clib::BSScrapArray<void>* arr /* src: GUESS (medium) */ = (clib::BSScrapArray<void>*)this;
    arr->allocator = 0;
    arr->data = 0;
    arr->capacity = 0;
    ((char* (*)(void* heapHandle /* src: GUESS (low) */))BSTArrayBase_ctor)(&arr->size);  // src: GUESS (low)
    arr->size = 0;
    unsigned int reserveCount = count;  // src: GUESS (medium) max(capacity, count)
    if (capacity > count)
        reserveCount = capacity;
    ScrapFunctor functor;  // src: GUESS (medium) allocator functor for the entry array
    functor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    functor.owner = (char*)arr;
    if (((char (*)(void* /*unused*/, void* obj, unsigned int reserveCount /* src: GUESS (medium) */, unsigned int elementSize /* src: GUESS (medium) */))BSTArrayBase_InitialReserve)(&arr->size, &functor, reserveCount, 0x38) && count) {
        Struct_1411c4740_entry* entry = (Struct_1411c4740_entry*)((Struct_1411c4740_data*)arr->data)->unk18;  // src: GUESS (medium) first entry of the reserved block
        unsigned int remaining = count;  // src: GUESS (medium) entries left to zero
        do {
            ((Struct_1411c4740_entry_b*)entry)[-1].unk00 = 0;
            *(unsigned int*)entry = 0;
            entry->unk08 = 0;
            entry->unk10 = 0;
            ++entry;
            --remaining;
        } while (remaining);
        arr->size = count;
    }
    return (char*)arr;  // src: GUESS (low)
}

namespace {
// the constructor's parts: the block header of the scrap allocator, the element count, the reserve functor
struct ScrapHeader1412436f0 {
    void* allocator;                  // 00
    void* data;                       // 08
    unsigned int capacity;            // 10
    ScrapHeader1412436f0() : allocator(0), data(0), capacity(0) {}
    __declspec(noinline) ~ScrapHeader1412436f0() {}
};
struct ScrapSize1412436f0 {
    unsigned int count;
    ScrapSize1412436f0() { BSTArrayBase_ctor(this); }
    ~ScrapSize1412436f0() { BSTArrayBase_dtor_e0ca0(this); }
};
struct ScrapReserve1412436f0 {
    void* vtbl;
    void* owner;
};
struct ScrapBody1412436f0 : ScrapHeader1412436f0 {
    ScrapSize1412436f0 size;                // 18
    ScrapBody1412436f0(unsigned int reserve) {
        ScrapReserve1412436f0 functor = { BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, this };
        ((char (*)(void*, void*, unsigned int, unsigned int))BSTArrayBase_InitialReserve)(&size, &functor, reserve, 0x28);
    }
};
}

// sub_1412436f0  name: BSScrapArray::BSScrapArray  // src: GUESS (confidence: medium) (zeroes header fields, inits array at +0x18, grows it with BSScrapArrayAllocator functor and 0x28 ele)
// Ctor: zero header, init scrap array at +0x18, grow via BSTArrayAllocatorFunctor<BSScrapArrayAllocator>, return this.
// body: MUDCRAB (bscore/ReservedArray_8e31e0.cpp)
char* BSScrapArray::Construct_1412436f0(unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(1412436f0);
    ((ScrapBody1412436f0*)this)->ScrapBody1412436f0::ScrapBody1412436f0(count);
    return (char*)this;
}
