// FactionUtil: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FactionUtil.h
#include "types/FactionUtil.h"
#include "types/_nested.h"
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401dc190_srcA_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401dc190_srcA_el {
    unsigned char factionRank[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1401dc190_srcB_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401dc190_srcB_el {
    unsigned char factionRank[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1401dc190_item: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401dc190_item {
    unsigned char _pad_0[0x8];
    long long rank;  // 08  src: GUESS (medium)
};
}
// sub_1401dc190 -- sync a BSTSmallArray<u64> (smallArray) with two source lists: append each live
//   entry of srcA, then for srcB remove 0xff-tagged matches / append new ones.
namespace {
// Struct_1401dc190_dataPtr_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401dc190_dataPtr_arr {
    unsigned char _pad_0[0x8];
    unsigned* unk08;  // 08
};
static_assert(sizeof(Struct_1401dc190_dataPtr_arr) == 0x10, "Struct_1401dc190_dataPtr_arr layout");
}
namespace {
// Struct_1401dc190_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401dc190_cur {
    unsigned char _pad_0[0x8];
    char rank;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401dc190_cur) == 0x9, "Struct_1401dc190_cur layout");
}
namespace {
// Struct_1401dc190_srcA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401dc190_srcA {
    unsigned char _pad_0[0x10];
    unsigned int size;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401dc190_srcA) == 0x14, "Struct_1401dc190_srcA layout");
}
namespace {
// Struct_1401dc190_srcB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401dc190_srcB {
    unsigned char _pad_0[0x10];
    unsigned int size;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401dc190_srcB) == 0x14, "Struct_1401dc190_srcB layout");
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(long long, void*, unsigned int, int);  // 140ce0a20
extern "C" unsigned long long BSTArrayBase_MoveItems(void*, void*, unsigned int, unsigned int, unsigned int, int);  // 140ce0980
extern "C" char DAT_1417f8c68[];
extern "C" char DAT_1417e1408[];
// BSTArrayBase::IAllocatorFunctor::vftable
static unsigned* dataPtr(unsigned* arr /* src: GUESS (medium) */) {
    return ((int)*arr < 0) ? (arr + 2) : ((Struct_1401dc190_dataPtr_arr*)arr)->unk08;
}
namespace {
// Struct_1401dc3e0_entry: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1401dc3e0_entry {
    unsigned long long faction;           // 00  src: GUESS (medium)
    unsigned char rank;                // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401dc3e0_entry) == 0x10, "Struct_1401dc3e0_entry layout");
}
namespace {
// Struct_1401dc3e0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401dc3e0_self {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401dc3e0_self) == 0x10, "Struct_1401dc3e0_self layout");
}
namespace {
// Struct_1401dc3e0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401dc3e0_data_el {
    unsigned char factionRank[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1401dc3e0_data_el) == 0x10, "Struct_1401dc3e0_data_el layout");
}
extern "C" char vtbl_1417f8c68[];
extern "C" char vtbl_1417e1408[];
namespace {
struct Functor {
    void* vptr;
    void* owner;
    explicit Functor(void* o) : vptr(vtbl_1417f8c68), owner(o) {}
    ~Functor() { vptr = vtbl_1417e1408; }
};
}

// sub_1401dc190  name: FactionUtil::IntegrateFactionArrays  // src: FO4_PDB (?IntegrateFactionArrays@FactionUtil@@YAXAEAV?$BSTSmallArray@PEAVTESFaction@@$0IA@@@AEBV?$BSTArray@UFACTION_RANK@@VBSTArrayHeapAllocator@@@@1@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 4.7 above the next one)
// sub_1401dc190 -- sync a BSTSmallArray<u64> (smallArray) with two source lists: append each live
//   entry of srcA, then for srcB remove 0xff-tagged matches / append new ones.
// static
void FactionUtil::IntegrateFactionArrays(unsigned* smallArray /* src: GUESS (medium) */, void* srcA__p, void* srcB__p) {
    SKD_FN(1401dc190);
    Struct_1401dc190_srcA* srcA /* src: GUESS (medium) */ = (Struct_1401dc190_srcA*)srcA__p;
    Struct_1401dc190_srcB* srcB /* src: GUESS (medium) */ = (Struct_1401dc190_srcB*)srcB__p;
    // phase 1: append live entries of srcA
    Struct_1401dc190_cur* cur;  // src: GUESS (medium)
    cur = (Struct_1401dc190_cur*)(((int)*(long long*)&srcA->size == 0) ? 0 : (unsigned long long*)*(long long*)srcA);
    for (;;) {
        unsigned long long* endPtr = (srcA->size == 0)  // src: GUESS (medium)
                                         ? 0
                                         : (unsigned long long*)&((Struct_1401dc190_srcA_el*)(*(long long*)srcA))[(unsigned long long)srcA->size];
        if (endPtr == (unsigned long long*)cur) break;
        // byte 1 == 0xff marks a dead entry in the source list
        if (cur->rank != -1) {
            void* allocFunctor[2];  // src: GUESS (medium)
            allocFunctor[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_1024_vftable;
            allocFunctor[1] = smallArray;
            unsigned newIndex = BSTArrayBase_AddUninitialized((long long)(smallArray + 0x102), allocFunctor, *smallArray & 0x7fffffff, 8);  // src: GUESS (medium)
            allocFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            if (newIndex != 0xffffffff)
                ((unsigned long long*)dataPtr(smallArray))[(unsigned long long)newIndex] = *(unsigned long long*)cur;
        }
        cur = (Struct_1401dc190_cur*)((unsigned long long*)cur + 2);
    }

    // phase 2: reconcile srcB
    long long* item = ((int)*(long long*)&srcB->size == 0) ? 0 : (long long*)*(long long*)srcB;  // src: GUESS (medium)
    for (;;) {
        long long* endPtr = (srcB->size == 0)  // src: GUESS (medium)
                                ? 0
                                : (long long*)&((Struct_1401dc190_srcB_el*)(*(long long*)srcB))[(unsigned long long)srcB->size];
        if (endPtr == item) return;
        unsigned count = smallArray[0x102];  // src: GUESS (medium)  // current element count
        if ((char)((Struct_1401dc190_item*)item)->rank != -1) {
            // append if not already present
            unsigned matchIndex = 0xffffffff;  // src: GUESS (medium)
            if (count != 0) {
                unsigned idx = 0;  // src: GUESS (medium)
                do {
                    if (matchIndex != 0xffffffff) goto next;
                    unsigned* data = dataPtr(smallArray);  // src: GUESS (medium)
                    unsigned candIndex = idx;  // src: GUESS (low)
                    if (((long long*)data)[(unsigned long long)idx] != *item) candIndex = 0xffffffff;
                    matchIndex = candIndex;
                    idx++;
                } while (idx < count);
                if (matchIndex != 0xffffffff) goto next;
            }
            {
                void* allocFunctor[2];  // src: GUESS (medium)
                allocFunctor[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_1024_vftable;
                allocFunctor[1] = smallArray;
                unsigned newIndex = BSTArrayBase_AddUninitialized((long long)(smallArray + 0x102), allocFunctor, *smallArray & 0x7fffffff, 8);  // src: GUESS (medium)
                allocFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                if (newIndex == 0xffffffff) goto next;
                ((long long*)dataPtr(smallArray))[(unsigned long long)newIndex] = *item;
            }
        } else {
            // remove matching
            unsigned matchIndex = 0xffffffff;  // src: GUESS (medium)
            if (count != 0) {
                unsigned idx = 0;  // src: GUESS (medium)
                do {
                    if (matchIndex != 0xffffffff) goto doRemove;
                    unsigned* data = dataPtr(smallArray);  // src: GUESS (medium)
                    unsigned candIndex = idx;  // src: GUESS (low)
                    if (((long long*)data)[(unsigned long long)idx] != *item) candIndex = 0xffffffff;
                    matchIndex = candIndex;
                    idx++;
                } while (idx < count);
                if (matchIndex != 0xffffffff) {
                doRemove:
                    unsigned flagArg = (count - matchIndex) != 1;  // src: GUESS (low)
                    BSTArrayBase_MoveItems(smallArray + 0x102, dataPtr(smallArray), matchIndex, count - flagArg, flagArg, 8);
                    smallArray[0x102] = smallArray[0x102] - 1;
                }
            }
        }
    next:
        item += 2;
    }
}

// sub_1401dc3e0  name: FactionUtil::CopyFactionArray  // src: FO4_PDB (order: between 1401dc190 and 1401dc4c0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 205, here 207)
// sub_1401dc3e0 -- copy values into a small-array container (inline flag = bit31 of +0): for each 16-byte entry {value, tag byte at +8}
// of `src` (ptr +0, count +0x10) with tag != 0xff, reserve a slot via sub_140ce0a20(this+0x408, &functor, size, 8) and store the value.
// static
void FactionUtil::CopyFactionArray(unsigned* self, clib::BSTArray<void>* src /* src: GUESS (medium) */) {
    SKD_FN(1401dc3e0);
    char* entry = src->size ? (char*)src->data : 0;  // src: GUESS (medium)
    for (;;) {
        unsigned count = src->size;  // src: GUESS (medium)
        char* entryEnd = count ? (char*)((Struct_1401dc3e0_data_el*)src->data)[(unsigned long long)count].factionRank : 0;  // src: GUESS (medium)
        if (entryEnd == entry) break;
        if (((Struct_1401dc3e0_entry*)entry)->rank != 0xff) {
            Functor functor(self);  // src: GUESS (medium)
            unsigned slot = ((unsigned (*)(void*, void*, unsigned, unsigned))BSTArrayBase_AddUninitialized)(self + 0x102, &functor, *self & 0x7fffffff, 8);  // src: GUESS (medium)
            if (slot != 0xffffffff) {
                char* dataBase = (int)*self < 0 ? (char*)&((Struct_1401dc3e0_self*)self)->entries : ((Struct_1401dc3e0_self*)self)->entries;  // src: GUESS (medium)
                ((unsigned long long*)dataBase)[(unsigned long long)slot] = ((Struct_1401dc3e0_entry*)entry)->faction;
            }
        }
        entry += 0x10;
    }
}
