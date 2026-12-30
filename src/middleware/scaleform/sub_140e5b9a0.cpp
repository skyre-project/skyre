// name: GFxAmpMovieFunctionStats::Merge  // src: GUESS (confidence: low) (adds the other one's function times and names to its own)
// sub_140e5b9a0: merges refcounted array at +0x18 and hash table at +0x30 from a2 into a1
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140e5b9a0_data_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e5b9a0_data_h {
    unsigned char _pad_0[0x20];
    unsigned char entries[0x8];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140e5b9a0_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e5b9a0_data_el {
    unsigned char key[0x8];           // 00  src: GUESS (medium)
    unsigned char mappedRef[0x18];          // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e5b9a0_dstTbl_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e5b9a0_dstTbl_el {
    unsigned char keyValuePair[0x10];          // 00  src: GUESS (low)
    unsigned char chainNode[0x10];          // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e5b9a0_curData_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e5b9a0_curData_el {
    unsigned char _pad_0[0x10];
    unsigned char chainNode[0x10];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e5b9a0_curData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5b9a0_curData {
    unsigned char _pad_0[0x8];
    unsigned long long maxIndex;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e5b9a0_curData) == 0x10, "Struct_140e5b9a0_curData layout");
}

namespace {
// Struct_140e5b9a0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5b9a0_data {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5b9a0_data) == 0x10, "Struct_140e5b9a0_data layout");
}

namespace {
// Struct_140e5b9a0_dstTbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5b9a0_dstTbl {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5b9a0_dstTbl) == 0x10, "Struct_140e5b9a0_dstTbl layout");
}

namespace {
// Struct_140e5b9a0_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5b9a0_tbl {
    unsigned char _pad_0[0x8];
    unsigned long long mask;           // 08  src: GUESS (low)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5b9a0_tbl) == 0x18, "Struct_140e5b9a0_tbl layout");
}

namespace {
// Struct_140e5b9a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5b9a0_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long treeItems;           // 18  src: GUESS (medium)
    unsigned long long size;           // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned long long table;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140e5b9a0_a1) == 0x38, "Struct_140e5b9a0_a1 layout");
}

namespace {
// Struct_140e5b9a0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5b9a0_a2 {
    unsigned char _pad_0[0x18];
    unsigned long long treeItems;           // 18  src: GUESS (medium)
    unsigned long long count;           // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned long long table;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140e5b9a0_a2) == 0x38, "Struct_140e5b9a0_a2 layout");
}

namespace {
// Struct_140e5b9a0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5b9a0_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long mappedRef;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5b9a0_entry) == 0x10, "Struct_140e5b9a0_entry layout");
}

namespace {
// Struct_140e5b9a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5b9a0_node {
    unsigned long long nextInChain;           // 00  src: GUESS (medium)
    unsigned long long hashValue;           // 08  src: GUESS (medium)
    unsigned long long key;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5b9a0_node) == 0x18, "Struct_140e5b9a0_node layout");
}

struct RefObj;

extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" long long GHashSet_Add_e6a70(long long* table, long long a2, unsigned long long** entry, unsigned long long hash);  // 140de6a70
extern "C" void GArrayDataBase_GPtr_FuncTreeItem_ResizeNoConstruct(void* self, void* pheapAddr, unsigned long long newSize);  // 140deb630

extern "C" void sub_140e5b9a0(Struct_140e5b9a0_a1* dest /* src: GUESS (medium) */, Struct_140e5b9a0_a2* source /* src: GUESS (medium) */) {
    uint64_t count = source->count;
    uint64_t* src = (uint64_t*)source->treeItems;
    if (count) {
        uint64_t oldSize = dest->size;
        GArrayDataBase_GPtr_FuncTreeItem_ResizeNoConstruct(&dest->treeItems, &dest->treeItems, oldSize + count);
        uint64_t* dst = &((uint64_t*)dest->treeItems)[oldSize];
        if (count) {
            do {
                uint64_t p = *src;
                if (p) {
                    RefCountImpl_AddRef((char*)p);
                    p = *src;
                }
                *dst = p;
                ++src;
                ++dst;
                --count;
            } while (count);
        }
    }

    Struct_140e5b9a0_tbl* tbl = (Struct_140e5b9a0_tbl*)source->table;
    uint64_t* tblPtr = &source->table;
    __m128i it;
    if (tbl) {
        uint64_t mask = tbl->mask;
        uint64_t idx = 0;
        uint64_t* slot = (uint64_t*)&tbl->entries;
        do {
            if (*slot != 0xFFFFFFFFFFFFFFFEULL)
                break;
            ++idx;
            slot += 4;
        } while (idx <= mask);
        __m128i tmp;
        tmp.m128i_u64[0] = (uint64_t)tblPtr;
        tmp.m128i_u64[1] = idx;
        it = _mm_load_si128(&tmp);
    } else {
        it = _mm_setzero_si128();
    }

    __m128i pair = it;
    uint64_t* iterTbl = (uint64_t*)pair.m128i_u64[0];
    int64_t iterIdx = pair.m128i_u64[1];

    while (iterTbl) {
        Struct_140e5b9a0_data* data = (Struct_140e5b9a0_data*)*iterTbl;
        if (!data || iterIdx > (int64_t)data->sizeMask)
            break;

        uint8_t* keyPtr = (uint8_t*)&((Struct_140e5b9a0_data_el*)((Struct_140e5b9a0_data_h*)data)->entries)[iterIdx];
        unsigned long long* valPtr = (unsigned long long*)&((Struct_140e5b9a0_data_el*)((Struct_140e5b9a0_data_h*)data)->entries)[iterIdx].mappedRef[0];
        pair.m128i_u64[0] = (uint64_t)keyPtr;
        pair.m128i_u64[1] = (uint64_t)valPtr;

        uint64_t h = (uint64_t)keyPtr[3] * 0x1003FULL + keyPtr[2];
        h = h * 0x1003FULL + keyPtr[1];
        uint64_t c0 = keyPtr[0];
        uint64_t h2 = h * 0x1003FULL + (uint64_t)keyPtr[4] * 0xFC5D1543EC5F01ULL;
        h2 += (uint64_t)keyPtr[5] * 0x9B302C28162C613FULL;
        h2 += (uint64_t)keyPtr[7] * 0xD7C3E496A311B1BFULL;
        h2 += (uint64_t)keyPtr[6] * 0x5D02F409D62AEE81ULL;

        Struct_140e5b9a0_dstTbl* dstTbl = (Struct_140e5b9a0_dstTbl*)dest->table;
        uint64_t hash = 0xAEB265043C16CB05ULL + h2 + c0;

        if (!dstTbl)
            goto insert_new;

        {
            uint64_t bucket = hash & dstTbl->sizeMask;
            int64_t cur = bucket;
            Struct_140e5b9a0_node* node = (Struct_140e5b9a0_node*)&((Struct_140e5b9a0_dstTbl_el*)dstTbl)[bucket].chainNode[0];
            if (node->nextInChain == 0xFFFFFFFFFFFFFFFEULL || node->hashValue != bucket)
                goto insert_new;

            while (node->hashValue != bucket || node->key != *(uint64_t*)keyPtr) {
                cur = node->nextInChain;
                if (cur == -1)
                    goto insert_new;
                node = (Struct_140e5b9a0_node*)&((Struct_140e5b9a0_dstTbl_el*)dstTbl)[cur].chainNode[0];
            }

            if (cur >= 0) {
                Struct_140e5b9a0_entry* entry = (Struct_140e5b9a0_entry*)&((Struct_140e5b9a0_dstTbl_el*)dstTbl)[(cur + 1)];
                entry->key = *(uint64_t*)keyPtr;
                if (*valPtr)
                    RefCountImpl_AddRef((char*)*valPtr);
                if (entry->mappedRef)
                    RefCountImpl_Release((RefObj*)entry->mappedRef);
                entry->mappedRef = *valPtr;
            } else {
            insert_new:
                GHashSet_Add_e6a70((long long*)&dest->table, (long long)&dest->table, (unsigned long long**)&pair, hash);
            }
        }

        Struct_140e5b9a0_curData* curData = (Struct_140e5b9a0_curData*)*iterTbl;
        uint64_t maxIdx = curData->maxIndex;
        if (iterIdx <= (int64_t)maxIdx && (uint64_t)++iterIdx <= maxIdx) {
            uint64_t* slot = (uint64_t*)&((Struct_140e5b9a0_curData_el*)curData)[iterIdx].chainNode[0];
            do {
                if (*slot != 0xFFFFFFFFFFFFFFFEULL)
                    break;
                ++iterIdx;
                slot += 4;
            } while ((uint64_t)iterIdx <= maxIdx);
        }
    }
}
