// BSNavmeshArrayLock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshArrayLock.h
#include "types/BSNavmeshArrayLock.h"
#include "polymorphic_object.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "skd_ints.h"
#include "ref28_spin_guards.h"
namespace {
}
namespace {
// Struct_1411ead60_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ead60_obj {
    unsigned char _pad_0[0x28];
    void* navmesh;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411ead60_obj) == 0x30, "Struct_1411ead60_obj layout");
}
namespace {
// Struct_1411ead60_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ead60_src {
    unsigned char _pad_0[0x8];
    long long infos;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411ead60_src) == 0x20, "Struct_1411ead60_src layout");
}
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArray_SetSize_eb3c0(void*, unsigned);  // 1411eb3c0
// 1411eb3c0
namespace {
__forceinline void IncRef(long long* p) { _InterlockedIncrement((long*)(p + 1)); }
__forceinline void DecRef(long long* p) {
    if (_InterlockedExchangeAdd((long*)(p + 1), -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}
}
namespace {
// Struct_1411eb3c0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411eb3c0_arr {
    unsigned int hdr;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x104];
    unsigned int count;  // 108  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411eb3c0_arr) == 0x10C, "Struct_1411eb3c0_arr layout");
}
extern "C" bool BSTSmallArrayHeapAllocatorCore_Allocate(void*, unsigned int, unsigned int, unsigned int);
extern "C" bool BSTSmallArrayHeapAllocatorCore_Reallocate(void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" void BSTArray_NiPointer_ReleaseRange_eafe0(void*, unsigned, unsigned);

// sub_1411ead60  name: BSNavmeshArrayLock::BSNavmeshArrayLock  // src: FO4_PDB (??0BSNavmeshArrayLock@@QEAA@AEBV?$BSScrapArray@PEBVBSNavmeshInfo@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 5.7)
// sub_1411ead60 -- copy-constructs a BSTArray<BSTSmartPointer<T>> (inline-or-heap storage selected by the sign of
// the capacity word at +0) from a source array {data @+8, count @+0x18}: init capacity sentinel 0x80000000, init
// the aux block at +0x108, reserve src.count slots (sub_1411eb3c0), then for each non-null source object take
// the refcounted pointer stored at obj+0x28 and assign it into the slot with smart-pointer semantics.
int* BSNavmeshArrayLock::Construct_1411ead60(void* src__p) {
    SKD_FN(1411ead60);
    BSNavmeshArrayLock* self /* src: GUESS (high) */ = this;
    Struct_1411ead60_src* src /* src: GUESS (high) */ = (Struct_1411ead60_src*)src__p;
    *(int*)self = 0x80000000;
    BSTArrayBase_ctor((int*)self + 0x42);
    unsigned n = src->count;  // src.count  // src: GUESS (high)
    BSTArray_SetSize_eb3c0(self, n);
    if (n != 0) {
        long long off = 0;  // byte offset into src data / dest slots  // src: GUESS (medium)
        u64 cnt = n;  // src.count  // src: GUESS (high)
        do {
            Struct_1411ead60_obj* obj = (Struct_1411ead60_obj*)*(char**)(off + src->infos);  // src.data[i]  // src: GUESS (medium)
            if (obj != 0) {
                char* slots = (char*)&self->navmeshes;  // inline storage  // src: GUESS (medium)
                if (-1 < *(int*)self) slots = self->navmeshes;  // heap storage when capacity sign bit clear
                long long* np = (long long*)obj->navmesh;  // refcounted pointer of source object  // src: GUESS (medium)
                if (np != 0) IncRef(np);
                long long* old = *(long long**)(off + slots);  // existing slot value  // src: GUESS (medium)
                if (np != old) {
                    if (np != 0) IncRef(np);
                    *(long long**)(off + slots) = np;
                    if (old != 0) DecRef(old);
                }
                if (np != 0) DecRef(np);  // drop the temporary reference taken above
            }
            off += 8;
            cnt--;
        } while (cnt != 0);
    }
    return (int*)self;
}

// sub_1411eb3c0  name: BSTArray<BSTSmartPointer<BSNavmesh,BSTSmartPointerIntrusiveRefCount>,BSTSmallArrayHeapAllocator<256> >::SetSize  // src: FO4_PDB (BSTArray<BSTSmartPointer<BSNavmesh,BSTSmartPointerIntrusiveRefCount>,BSTSmallArrayHeapAllocator<256> >::SetSize, confidence: high; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.12; callees same 2, other 0)
// sub_1411eb3c0 -- BSTArray<NiPointer<T>>::SetSize(n) with an optional inline buffer (bit31 of the capacity word
// selects inline storage at +8). n==0 releases every element; growing zero-fills the new slots after (re)allocating
// through the shared grow routines; shrinking releases the tail (sub_1411eafe0). Stores the new count at +0x108.
char BSNavmeshArrayLock::SetSize(unsigned newCount /* src: GUESS (high) */) {
    SKD_FN(1411eb3c0);
    Struct_1411eb3c0_arr* arr /* src: GUESS (high) */ = (Struct_1411eb3c0_arr*)this;
    char ok = 1;  // src: GUESS (medium)
    if (newCount == 0) {
        unsigned* slots = (unsigned*)arr + 2;  // src: GUESS (medium) element storage base
        unsigned* buf = slots;  // src: GUESS (medium) data pointer
        if ((int)arr->hdr >= 0) buf = *(unsigned**)slots;
        if (buf != 0) {
            unsigned long long remaining = arr->count;  // src: GUESS (medium) element count
            if ((int)arr->hdr >= 0) slots = *(unsigned**)slots;
            if (arr->count != 0) {
                do {
                    long long* elem = *(long long**)slots;  // src: GUESS (medium) NiPointer target
                    if (elem != 0) {
                        if (_InterlockedExchangeAdd((volatile long*)(elem + 1), -1) - 1 == 0)
                            ((PolymorphicObject*)elem)->DeletingDtor(1);
                    }
                    slots = slots + 2;
                    remaining = remaining - 1;
                } while (remaining != 0);
            }
        }
    } else {
        unsigned oldCount = arr->count;  // src: GUESS (medium) current count
        u64 oldCountWide = oldCount;  // src: GUESS (medium) widened copy
        if (newCount == oldCount) {
            ok = 1;
        } else {
            unsigned hdr = arr->hdr;  // src: GUESS (medium) capacity word
            if ((hdr & 0x7fffffff) < newCount) {
                if ((hdr & 0x7fffffff) == 0)
                    ok = BSTSmallArrayHeapAllocatorCore_Allocate(arr, newCount, 8, 0x100);  // src: GUESS (low)
                else
                    ok = BSTSmallArrayHeapAllocatorCore_Reallocate(arr, newCount, oldCountWide, 0, 0, 8, 0x100);  // src: GUESS (low)
                if (ok == 0) return 0;
                oldCount = arr->count;
                oldCountWide = oldCount;
                hdr = arr->hdr;
            } else if (newCount < oldCount) {
                BSTArray_NiPointer_ReleaseRange_eafe0(arr, newCount, oldCount - newCount);
                goto done;
            }
            unsigned long long fillLeft = newCount - oldCount;  // src: GUESS (medium) slots to zero
            unsigned* cursor = (unsigned*)arr + 2;  // src: GUESS (medium) write position
            if ((int)hdr >= 0) cursor = *(unsigned**)((unsigned*)arr + 2);
            cursor = cursor + oldCountWide * 2;
            if (newCount - oldCount != 0) {
                for (; fillLeft != 0; fillLeft = fillLeft - 1) {
                    cursor[0] = 0;
                    cursor[1] = 0;
                    cursor = cursor + 2;
                }
            }
        }
    }
done:
    arr->count = newCount;
    return ok;  // src: GUESS (low)
}
