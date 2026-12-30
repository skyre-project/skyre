// BSTArrayBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTArrayBase.h
#include "types/BSTArrayBase.h"
#include <string.h>
#include "types/BSTArrayBase__IAllocatorFunctor.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpAllCdBodyPairTempCollector.h"
#include "global_names.h"  // global names
// sub_140ce0a20 -- BSTArray "reserve a slot": hand out the next element index.
//   *size   = current element count (BSTArrayBase::m_size)
//   alloc   = BSTArrayBase::IAllocatorFunctor (vtable: [0]=initial allocate, [1]=grow/realloc)
//   cap     = current capacity
// If there is spare capacity the size is bumped and the old size returned; otherwise the
// allocator functor is asked to allocate/grow the backing store.  Returns 0xFFFFFFFF on failure.
namespace {
struct IAllocatorFunctor {
    virtual bool Allocate(unsigned newCapacity, unsigned arg) = 0;
    virtual bool Reallocate(unsigned newCapacity, unsigned oldSize, unsigned a, unsigned b, unsigned arg) = 0;
};
}
namespace {
// Struct_140ce0ab0_alloc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce0ab0_alloc {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140ce0ab0_alloc) == 0x8, "Struct_140ce0ab0_alloc layout");
}
// Opaque_140ce0ab0_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce0ab0_dst;
// Opaque_140ce0ab0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce0ab0_src;
typedef bool (*GrowFirst)(void* self, unsigned newCap, int elem);
typedef bool (*GrowGap)(void* self, unsigned newCap, unsigned front, unsigned gap, unsigned tail, int elem);
// the allocator-policy object of the array
namespace {
struct ArrayAllocator {
    virtual bool Allocate(unsigned newCap, unsigned elem) const;
    virtual bool Reallocate(unsigned newCap, unsigned front, unsigned gap, unsigned tail, unsigned elem) const;
};
}
namespace {
// Struct_1404086e0_mem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404086e0_mem {
    unsigned char _pad_0[0x10];
    void* entries;                        // 10  src: GUESS (medium)
    int unk18;                          // 18
    int capFlags;                          // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_1404086e0_mem) == 0x20, "Struct_1404086e0_mem layout");
}
extern "C" char DAT_1420bce00[];
extern "C" char DAT_141867f78[];
extern "C" char DAT_141867d68[];

// sub_140ce0a20  name: BSTArrayBase::AddUninitialized  // src: FO4_PDB (BSTArrayBase::AddUninitialized, Diaphora partial match (Same rare KOKA hash, ratio 0.830), agrees with candidate rank 1)
// sub_140ce0a20 -- BSTArray "reserve a slot": hand out the next element index.
//   *size   = current element count (BSTArrayBase::m_size)
//   alloc   = BSTArrayBase::IAllocatorFunctor (vtable: [0]=initial allocate, [1]=grow/realloc)
//   cap     = current capacity
// If there is spare capacity the size is bumped and the old size returned; otherwise the
// allocator functor is asked to allocate/grow the backing store.  Returns 0xFFFFFFFF on failure.
unsigned BSTArrayBase::AddUninitialized(void* arFunctor__p, unsigned auiAllocSize /* name src: FO4_PDB */, unsigned auiElemSize /* name src: FO4_PDB */) {
    SKD_FN(140ce0a20);
    unsigned* size /* src: GUESS (medium) element count out-param */ = (unsigned*)this;
    IAllocatorFunctor* arFunctor /* name src: FO4_PDB */ = (IAllocatorFunctor*)arFunctor__p;
    unsigned n = *size;  // src: GUESS (medium) current element count
    if (n < auiAllocSize) {
        *size = n + 1;
        return n;
    }
    if (auiAllocSize == 0) {
        if (arFunctor->Allocate(auiAllocSize + 1, auiElemSize)) {
            *size = 1;
            return 0;
        }
    } else {
        // Grow path: the allocator may move the backing store, so the size is re-read.
        if (arFunctor->Reallocate(n + 1, n, 0, 0, auiElemSize)) {
            n = *size;
            *size = n + 1;
            return n;
        }
    }
    return 0xFFFFFFFFu;
}

// sub_140ce0ab0  name: BSTArrayBase::InsertUninitialized  // src: FO4_PDB (BSTArrayBase::InsertUninitialized, tufill sim 0.79)
// sub_140ce0ab0 -- BSTArray insert-at-index slot opener: make room at `index` in a data block of
// `cap` elements holding *count items (elemSize bytes each).
//   alloc (rdx) is the array's allocator-policy object:  vt[0](alloc, newCap, elem)             first alloc
//                                                          vt[1](alloc, newCap, front, gap, tail, elem)  grow+gap
//   - index == count (append): in-place if count<cap; else grow via vt[0] (cap==0) or vt[1].
//   - index != count: if full (count==cap) grow-with-gap via vt[1]; else memmove_s the tail up by one.
//   Bumps *count on success; returns false (count unchanged) if a grow failed.
// body: MUDCRAB (unmapped/support/ArrayTail_ce0ab0.cpp)
bool BSTArrayBase::InsertUninitialized(void* alloc__p, char* data /* src: GUESS (high) */, unsigned cap /* src: GUESS (high) */, unsigned index /* src: GUESS (high) */, int elem /* src: GUESS (high) */) {
    SKD_FN(140ce0ab0);
    unsigned& count = *(unsigned*)this;
    const ArrayAllocator& alloc = *(const ArrayAllocator*)alloc__p;
    bool inserted;
    if (index == count) {
        unsigned at = count;
        if (count < cap) {
            ++count;
        } else {
            at = 0xffffffffu;
            if (cap == 0) {
                if (alloc.Allocate(1, elem)) {
                    at = 0;
                    count = 1;
                }
            } else if (alloc.Reallocate(count + 1, count, 0, 0, elem)) {
                at = count++;
            }
        }
        inserted = at != 0xffffffffu;
    } else {
        if (count == cap) {
            inserted = alloc.Reallocate(count + 1, index, 1, count - index, elem);
            if (!inserted)
                return inserted;
        } else {
            const unsigned bytes = (count - index) * elem;
            memmove_s(data + (index + 1) * elem, bytes, data + index * elem, bytes);
            inserted = true;
        }
        ++count;
    }
    return inserted;
}

// sub_140ce0c10  name: BSTArrayBase::SetAllocSize  // src: FO4_PDB (BSTArrayBase::SetAllocSize, Diaphora partial match (Same rare KOKA hash, ratio 0.769), agrees with candidate rank 1)
// sub_140ce0c10 -- resize helper for an allocator-backed array. target = max(req, *minp).
// If target == cur: nothing. If target == 0: allocator vtbl[2] (free). If growing: from empty
// -> vtbl[0](a, target, extra) tail call; else vtbl[1](a, target, *minp, 0, 0, extra).
// Shrinking (target < cur) is a no-op. Returns 1 unless an allocator call's result is propagated.
unsigned char BSTArrayBase::SetAllocSize(void*** arFunctor /* name src: FO4_PDB */, unsigned auiAllocSize /* name src: FO4_PDB */, unsigned auiNewAllocSize /* name src: FO4_PDB */, int auiElemSize /* name src: FO4_PDB */) {
    SKD_FN(140ce0c10);
    unsigned* minCount /* src: GUESS (medium) */ = (unsigned*)this;
    unsigned minVal = *minCount;  // src: GUESS (medium)
    if (auiNewAllocSize < minVal) auiNewAllocSize = minVal;
    if (auiNewAllocSize != auiAllocSize) {
        if (auiNewAllocSize == 0) {
            ((BSTArrayBase__IAllocatorFunctor*)arFunctor)->Deallocate();
        } else if (auiNewAllocSize > auiAllocSize) {
            if (auiAllocSize == 0)
                return ((unsigned char (*)(void*, unsigned int, int))(*(const BSTArrayBase__IAllocatorFunctor_vtbl**)arFunctor)->Allocate)(arFunctor, auiNewAllocSize, auiElemSize);  // class: GUESS (confidence: medium) (read, not recorded)
            return ((unsigned char (*)(void*, unsigned int, unsigned int, int, int, int))(*(const BSTArrayBase__IAllocatorFunctor_vtbl**)arFunctor)->Reallocate)(arFunctor, auiNewAllocSize, minVal, 0, 0, auiElemSize);  // class: RECORDED (receiver seen in the original game)
        }
    }
    return 1;
}

namespace {
// the destructor's frame: the class vtable is set on entry, the buffer is released in the body, then the buffer
// fields are cleared and the base vtable is set on exit
struct Guard_1404086e0 {
    hkpAllCdBodyPairTempCollector* self;
    explicit Guard_1404086e0(hkpAllCdBodyPairTempCollector* p) : self(p) {
        *(void**)self = hkpAllCdBodyPairTempCollector_vftable;
        // the array is empty while the destructor's body runs
        ((Struct_1404086e0_mem*)self)->unk18 = 0;
    }
    ~Guard_1404086e0() {
        ((Struct_1404086e0_mem*)self)->entries = 0;
        // Capacity 0x80000000 marks the buffer as not owned, so it is not freed again.
        ((Struct_1404086e0_mem*)self)->capFlags = 0x80000000u;
        *(void**)self = hkpCdBodyPairCollector_vftable;
    }
};
}

// sub_1404086e0  name: BSTArrayBase::~BSTArrayBase  // src: GUESS (confidence: medium) (resets vtable twice, frees buffer via allocator vtable +0x20, sets capacity to 0x80000000 not owned)
// body: MUDCRAB (unmapped/support/ArrayOwner4086e0_4086e0.cpp)
void BSTArrayBase::Destruct_1404086e0() noexcept {
    SKD_FN(1404086e0);
    hkpAllCdBodyPairTempCollector* mem /* src: GUESS (medium) */ = (hkpAllCdBodyPairTempCollector*)this;
    Guard_1404086e0 guard(mem);
    Struct_1404086e0_mem* fields = (Struct_1404086e0_mem*)mem;
    int capFlags = fields->capFlags;  // src: GUESS (medium) high bit set means not owned; low 30 bits are the element count
    if (capFlags >= 0) {
        int elementCount = capFlags & 0x3fffffff;  // src: GUESS (medium) count of 32-byte elements
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(fields->entries, elementCount * 0x20);
    }
}

// sub_140ce09f0  name: BSTArrayBase::InitialReserve  // src: FO4_PDB (order: between 140ce0040 and 140ce0a20; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 29, here 29)
// (unused this, obj, n, a): if n == 0 return true, else tail-call obj's
// vtable slot 0 as obj->vfn0(n, a).
char BSTArrayBase::InitialReserve(void*** obj, unsigned int n, unsigned int a) {
    SKD_FN(140ce09f0);
    if (n)
        return ((char (*)(void*, unsigned int, unsigned int))(*(const BSTArrayBase__IAllocatorFunctor_vtbl**)obj)->Allocate)(obj, n, a);  // class: RECORDED (receiver seen in the original game)
    return 1;
}
