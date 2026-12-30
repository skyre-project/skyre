// name: GASSharedObjectCtorFunction::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.714, 1 matched callees agree; declared void GASSharedObjectCtorFunction::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>(GRefCountCollector<323> *)const)
// Reconstructs sub_140dcbfe0 (GC / refcount traversal over hash table entries)
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140dcbfe0_tbl_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dcbfe0_tbl_h {
    unsigned char _pad_0[0x28];
    unsigned char entries[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140dcbfe0_tbl_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dcbfe0_tbl_el {
    char* child;                        // 00  src: GUESS (low)
    unsigned char _pad_8[0x18];         // 08
};
}

namespace {
// Struct_140dcbfe0_curTbl_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dcbfe0_curTbl_el {
    unsigned char _pad_0[0x10];
    unsigned char nextInChain[0x10];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140dcbfe0_curTbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcbfe0_curTbl {
    unsigned char _pad_0[0x8];
    unsigned long long mask;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dcbfe0_curTbl) == 0x10, "Struct_140dcbfe0_curTbl layout");
}

namespace {
// Struct_140dcbfe0_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcbfe0_tbl {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcbfe0_tbl) == 0x10, "Struct_140dcbfe0_tbl layout");
}

namespace {
// Struct_140dcbfe0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcbfe0_node {
    unsigned char _pad_0[0x8];
    char* prev;                        // 08  src: GUESS (low)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int pPrev;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140dcbfe0_node) == 0x20, "Struct_140dcbfe0_node layout");
}

namespace {
// Struct_140dcbfe0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcbfe0_table {
    unsigned char _pad_0[0x8];
    unsigned long long mask;           // 08  src: GUESS (low)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcbfe0_table) == 0x18, "Struct_140dcbfe0_table layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GArrayPagedBase_GRefCountBaseGC_323_Resize(uint64_t* self, uint64_t newSize);  // 140cf71c0
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0

extern "C" void sub_140dcbfe0(uint64_t* objectBase /* src: GUESS (high) */, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)objectBase, prcc);

    Struct_140dcbfe0_table* table = (Struct_140dcbfe0_table*)objectBase[14];
    uint64_t* pTable = objectBase + 14;
    __m128i it;

    if (table) {
        uint64_t mask = table->mask;
        uint64_t idx = 0;
        int64_t* pEntry = (int64_t*)&table->entries;
        do {
            if (*pEntry != -2)
                break;
            ++idx;
            pEntry += 4;
        } while (idx <= mask);
        __m128i tmp;
        tmp.m128i_u64[0] = (uint64_t)pTable;
        tmp.m128i_u64[1] = idx;
        it = _mm_load_si128(&tmp);
    } else {
        it = _mm_setzero_si128();
    }

    uint64_t* iterTable = (uint64_t*)it.m128i_u64[0];
    int64_t idx = it.m128i_u64[1];

    while (iterTable) {
        Struct_140dcbfe0_tbl* tbl = (Struct_140dcbfe0_tbl*)*iterTable;
        if (!tbl || idx > (int64_t)tbl->sizeMask)
            break;

        Struct_140dcbfe0_node* node = (Struct_140dcbfe0_node*)((Struct_140dcbfe0_tbl_el*)((Struct_140dcbfe0_tbl_h*)tbl)->entries)[idx].child;
        uint32_t rc = node->refCount - 1;
        node->refCount = rc;

        if ((rc & 0x3FFFFFF) != 0) {
            GRefCountBaseGC_323_ReleaseInternal((char*)node);
        } else {
            uint32_t newRc = rc;
            if ((int32_t)rc < 0 && (rc & 0x8000000) == 0) {
                uint32_t slot = node->pPrev;
                if ((uint64_t)(slot + 1) == prcc->rootCount) {
                    GArrayPagedBase_GRefCountBaseGC_323_Resize(&prcc->rootCount, slot);
                } else {
                    uint64_t* page = ((uint64_t**)prcc->unk28)[((uint64_t)slot >> 10)];
                    page[slot & 0x3FF] = (prcc->firstFreeRoot * 2) | 1;
                    prcc->firstFreeRoot = node->pPrev;
                }
                newRc = node->refCount & 0x7FFFFFFF;
                if ((newRc & 0x8000000) == 0) {
                    node->pPrev = 0xFFFFFFFF;
                }
            }
            newRc |= 0x4000000;
            node->refCount = newRc;
            if ((newRc & 0x8000000) == 0) {
                GRefCountBaseGC_323* head = prcc->pLastPtr;
                GRefCountBaseGC_323* prev = (GRefCountBaseGC_323*)(char*)head->pNext;
                *(uint64_t*)&node->pPrev = (unsigned long long)prev->pPrev;
                node->prev = (char*)prev;
                head = prcc->pLastPtr;
                prev = (GRefCountBaseGC_323*)(char*)head->pNext;
                *(char**)(unsigned long long*)&prev->pPrev = (char*)node;
                head = prcc->pLastPtr;
                *(char**)&head->pNext = (char*)node;
                prcc->pLastPtr = (GRefCountBaseGC_323*)node;
                node->refCount |= 0x8000000;
            }
        }

        Struct_140dcbfe0_curTbl* curTbl = (Struct_140dcbfe0_curTbl*)*iterTable;
        uint64_t mask = curTbl->mask;
        if (idx <= (int64_t)mask && (uint64_t)(++idx) <= mask) {
            int64_t* pEntry = (int64_t*)&((Struct_140dcbfe0_curTbl_el*)curTbl)[idx].nextInChain[0];
            do {
                if (*pEntry != -2)
                    break;
                ++idx;
                pEntry += 4;
            } while ((uint64_t)idx <= mask);
        }
    }
}
