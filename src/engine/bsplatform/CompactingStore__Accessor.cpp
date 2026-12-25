// CompactingStore__Accessor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CompactingStore__Accessor.h
#include "types/CompactingStore__Accessor.h"
#include "skd_ints.h"
#include <intrin.h>
#include <windows.h>
// sub_140ce4880: copy *a2 into *a1, set a1[1] = non-null ? sub_140ce49c0(v, a2) : 0, return a1
namespace {
// Struct_140ce4880_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce4880_dst {
    long long storeBlock;               // 00  // src: FO4_PDB (confidence: medium) (CompactingStore::Accessor::pStoreBlock)
    long long address;                  // 08  // src: FO4_PDB (confidence: high) (CompactingStore::Accessor::pAddress)
};
static_assert(sizeof(Struct_140ce4880_dst) == 0x10, "Struct_140ce4880_dst layout");
}
extern "C" long long CompactingStore_Accessor_BeginStoreBlockAccess(long long v, long long* a2);
namespace {
// Struct_140ce48c0_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce48c0_held {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140ce48c0_held) == 0xC, "Struct_140ce48c0_held layout");
}
namespace {
}
namespace {
// Struct_140ce4920_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce4920_dst {
    long long storeBlock;               // 00  // src: FO4_PDB (confidence: high) (CompactingStore::Accessor::pStoreBlock)
    long long address;                  // 08  // src: FO4_PDB (confidence: high) (CompactingStore::Accessor::pAddress)
};
static_assert(sizeof(Struct_140ce4920_dst) == 0x10, "Struct_140ce4920_dst layout");
}
namespace {
// Struct_140ce4970_dstSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce4970_dstSlot {
    long long storeBlock;               // 00  // src: FO4_PDB (confidence: high) (CompactingStore::Accessor::pStoreBlock)
    long long address;                  // 08  // src: FO4_PDB (confidence: high) (CompactingStore::Accessor::pAddress)
};
static_assert(sizeof(Struct_140ce4970_dstSlot) == 0x10, "Struct_140ce4970_dstSlot layout");
}

// sub_140ce4880  name: CompactingStore::Accessor::Accessor  // src: FO4_PDB (CompactingStore::Accessor::Accessor, exact hash of the masked bytes, unique on both sides)
long long* CompactingStore__Accessor::Accessor(s64* aRhs /* name src: FO4_PDB */) {
    SKD_FN(140ce4880);
    Struct_140ce4880_dst* dst /* src: GUESS (medium) */ = (Struct_140ce4880_dst*)this;
    s64 value = *aRhs;  // src: GUESS (medium)
    dst->storeBlock = *aRhs;
    if (value)
        dst->address = CompactingStore_Accessor_BeginStoreBlockAccess(value, aRhs);  // src: GUESS (low)
    else
        dst->address = 0;
    return (long long*)dst;  // src: GUESS (low)
}

// sub_140ce48c0  name: CompactingStore::Accessor::~Accessor  // src: FO4_PDB (CompactingStore::Accessor::~Accessor, Diaphora partial match (Local affinity, ratio 0.859), agrees with candidate rank 1)
// Release a held reference: if *slot is non-null, atomically decrement its count at +8.
void* CompactingStore__Accessor::Destruct_140ce48c0() {
    SKD_FN(140ce48c0);
    CompactingStore__Accessor* slot /* src: GUESS (high) */ = this;
    Struct_140ce48c0_held* held = (Struct_140ce48c0_held*)slot->storeBlock;  // src: GUESS (medium)
    if (held) _InterlockedDecrement((volatile long*)&held->unk08);
    return held;  // src: GUESS (low)
}

// sub_140ce4920  name: CompactingStore::Accessor::operator=  // src: FO4_PDB (CompactingStore::Accessor::operator=, Diaphora partial match (Local affinity, ratio 0.924), agrees with candidate rank 1)
long long* CompactingStore__Accessor::sub_140ce4920(s64* aRhs /* name src: FO4_PDB */) {
    SKD_FN(140ce4920);
    Struct_140ce4920_dst* dst /* src: GUESS (medium) */ = (Struct_140ce4920_dst*)this;
    long long oldObj = dst->storeBlock;  // src: GUESS (medium)
    long long newObj = *aRhs;  // src: GUESS (medium)
    if (oldObj != *aRhs) {
        if (oldObj) {
            // release old object: refcount lives at +8
            _InterlockedDecrement((volatile long*)(oldObj + 8));
            newObj = *aRhs;
        }
        dst->storeBlock = newObj;
        if (newObj) {
            dst->address = ((long long (*)(long long, long long*))CompactingStore_Accessor_BeginStoreBlockAccess)(newObj, aRhs);  // src: GUESS (low)
            return (long long*)dst;  // src: GUESS (low)
        }
        dst->address = 0;
    }
    return (long long*)dst;  // src: GUESS (low)
}

// sub_140ce4970  name: CompactingStore::Accessor::Replicate  // src: FO4_PDB (CompactingStore::Accessor::Replicate, Diaphora partial match (Local affinity, ratio 0.825), agrees with candidate rank 1)
__int64 CompactingStore__Accessor::Replicate(void* arDest__p) {
    SKD_FN(140ce4970);
    s64* srcSlot /* src: GUESS (medium) */ = (s64*)this;
    Struct_140ce4970_dstSlot* arDest /* name src: FO4_PDB */ = (Struct_140ce4970_dstSlot*)arDest__p;
    __int64 handle = *srcSlot;  // src: GUESS (medium)
    __int64 outValue = arDest->storeBlock;  // src: GUESS (medium)
    if (*srcSlot != arDest->storeBlock) {
        if (outValue) {
            // release the old referent before overwriting the slot
            _InterlockedDecrement((volatile long*)(outValue + 8));
            handle = *srcSlot;
        }
        arDest->storeBlock = handle;
        __int64 srcValue = *srcSlot;  // src: GUESS (medium)
        if (srcValue) {
            outValue = ((__int64 (*)(__int64 a, __int64 b))CompactingStore_Accessor_BeginStoreBlockAccess)(srcValue, handle);  // src: GUESS (low)
            arDest->address = outValue;
        } else {
            arDest->address = 0;
            return 0;
        }
    }
    return outValue;  // src: GUESS (low)
}

// sub_140ce49c0  name: CompactingStore::Accessor::BeginStoreBlockAccess  // src: FO4_PDB (CompactingStore::Accessor::BeginStoreBlockAccess, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.974), agrees with candidate rank 1)
// sub_140ce49c0: acquire a shared (reader) count in a spin lock word at +8; high bit is the writer flag.
// Spins with Sleep(0) up to 10000 times, then Sleep(1). Returns the pointer stored at +0.
// static
long long CompactingStore__Accessor::BeginStoreBlockAccess(volatile long* apStoreBlock /* name src: FO4_PDB */) {
    SKD_FN(140ce49c0);
    unsigned int spins = 0;  // src: GUESS (high)
    long expect = apStoreBlock[2] & 0x7FFFFFFF;  // src: GUESS (medium)
    for (;;) {
        long seen = _InterlockedCompareExchange(apStoreBlock + 2, expect + 1, expect);  // src: GUESS (medium)
        if (expect == seen)
            return *(long long*)apStoreBlock;
        expect = seen & 0x7FFFFFFF;
        // Back off: yield for the first 10000 retries, then sleep 1ms per retry.
        if (spins < 0x2710) {
            ++spins;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
}
