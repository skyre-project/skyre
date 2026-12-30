// name: GFxAmpMovieFunctionTreeStats::Read  // src: GUESS (confidence: medium) (reads the function trees and the table of function names)
// sub_140e5cd10: deserializes array and hash table of GRefCountImpl-derived objects from a stream
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e5cd10_unk18_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e5cd10_unk18_el {
    void* treeItem;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e5cd10_table_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e5cd10_table_el {
    unsigned char keyValuePair[0x10];          // 00  src: GUESS (low)
    unsigned char chainNode[0x10];          // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e5cd10_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5cd10_table {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5cd10_table) == 0x10, "Struct_140e5cd10_table layout");
}

namespace {
// Struct_140e5cd10_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5cd10_item {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long name;           // 10  src: GUESS (medium)
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    int unk28;                          // 28
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_140e5cd10_item) == 0x30, "Struct_140e5cd10_item layout");
}

namespace {
// Struct_140e5cd10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5cd10_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long treeItems;           // 18  src: GUESS (medium)
    unsigned long long size;           // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned long long table;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140e5cd10_a1) == 0x38, "Struct_140e5cd10_a1 layout");
}

namespace {
// Struct_140e5cd10_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5cd10_entry {
    unsigned long long nextInChain;           // 00  src: GUESS (medium)
    unsigned long long hashValue;           // 08  src: GUESS (medium)
    unsigned long long key;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5cd10_entry) == 0x18, "Struct_140e5cd10_entry layout");
}

namespace {
struct RefObj {
    void* vftable;
    int refCount;
};
}  // namespace

extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GStringLH_ctor_fd1b0(void* self);  // 140cfd1b0
extern "C" unsigned long long GString_AppendChar(unsigned long long* self, unsigned int character);  // 140cfdb70
extern "C" long long GHashSet_Add_e6a70(long long* table, long long a2, unsigned long long** entry, unsigned long long hash);  // 140de6a70
extern "C" void GArrayDataBase_GPtr_FuncTreeItem_ResizeNoConstruct(void* self, void* pheapAddr, unsigned long long newSize);  // 140deb630
extern "C" void GFxAmpFuncTreeItem_Read(void* item, void* stream, unsigned int version);  // 140e5c8f0
extern "C" long long readString_621d0(void* file, void* text);  // 140e621d0

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3b328[];
extern "C" char vtbl_141a3b338[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e5cd10(Struct_140e5cd10_a1* stats /* src: GUESS (low) */, void** stream /* src: GUESS (medium) */, unsigned int version /* src: GUESS (low) */) {
    typedef void (*ReadFn)(void*, void*, uint64_t);
    typedef void* (*AllocFn)(void*, void*, uint64_t, int*);

    readString_621d0(stream, (uint64_t*)stats + 2);

    unsigned int count1 = 0;
    (*(ReadFn*)((char*)*stream + 0x50))(stream, &count1, 4);

    uint64_t newSize = count1;
    uint64_t oldSize = stats->size;
    GArrayDataBase_GPtr_FuncTreeItem_ResizeNoConstruct(&stats->treeItems, &stats->treeItems, count1);
    if (newSize > oldSize) {
        uint64_t diff = newSize - oldSize;
        if (diff) {
            memset((void*)&((Struct_140e5cd10_unk18_el*)stats->treeItems)[oldSize], 0, 8 * diff);
        }
    }

    unsigned int i = 0;
    if (stats->size) {
        uint64_t idx = 0;
        do {
            int stat = 2;
            uint64_t* obj = (uint64_t*)(*(AllocFn*)(*(char**)GMemory_pGlobalHeap + 0x70))(GMemory_pGlobalHeap, stats, 0x48, &stat);
            if (obj) {
                obj[1] = 0;
                obj[2] = 0;
                obj[3] = 0;
                obj[4] = 0;
                obj[5] = 0;
                obj[6] = 0;
                obj[7] = 0;
                obj[8] = 0;
                *(void**)obj = vtbl_1418ef390;
                *(void**)obj = vtbl_141a3b338;
                *((int*)obj + 2) = 1;
                obj[6] = 0;
                obj[7] = 0;
                obj[8] = 0;
            } else {
                obj = nullptr;
            }

            RefObj** slot = (RefObj**)&((Struct_140e5cd10_unk18_el*)stats->treeItems)[idx];
            if (*slot) {
                RefCountImpl_Release(*slot);
            }
            *slot = (RefObj*)obj;
            GFxAmpFuncTreeItem_Read(((Struct_140e5cd10_unk18_el*)stats->treeItems)[idx].treeItem, stream, version);
            idx = ++i;
        } while (i < stats->size);
    }

    unsigned int count2 = 0;
    (*(ReadFn*)((char*)*stream + 0x50))(stream, &count2, 4);
    if (count2) {
        uint64_t rem = count2;
        do {
            uint64_t keyTmp = 0;
            (*(ReadFn*)((char*)*stream + 0x50))(stream, &keyTmp, 8);
            unsigned long long key = keyTmp;

            int stat = 2;
            Struct_140e5cd10_item* item = (Struct_140e5cd10_item*)(*(AllocFn*)(*(char**)GMemory_pGlobalHeap + 0x70))(GMemory_pGlobalHeap, stats, 0x30, &stat);
            if (item) {
                ((uint64_t*)item)[1] = 0;
                item->name = 0;
                ((uint64_t*)item)[3] = 0;
                item->unk20 = 0;
                ((uint64_t*)item)[5] = 0;
                item->vtbl = vtbl_1418ef390;
                *((int*)item + 2) = 1;
                item->vtbl = vtbl_141a3b328;
                GStringLH_ctor_fd1b0(&item->name);
            } else {
                item = nullptr;
            }

            unsigned int strLen = 0;
            (*(ReadFn*)((char*)*stream + 0x50))(stream, &strLen, 4);
            if (strLen) {
                uint64_t n = strLen;
                do {
                    char ch = 0;
                    (*(ReadFn*)((char*)*stream + 0x50))(stream, &ch, 1);
                    GString_AppendChar(&item->name, (unsigned int)(int)ch);
                    --n;
                } while (n);
            }

            int f18 = 0;
            (*(ReadFn*)((char*)*stream + 0x50))(stream, &f18, 4);
            item->unk18 = f18;

            uint64_t f20 = 0;
            (*(ReadFn*)((char*)*stream + 0x50))(stream, &f20, 8);
            item->unk20 = f20;

            int f28 = 0;
            (*(ReadFn*)((char*)*stream + 0x50))(stream, &f28, 4);
            item->unk28 = f28;

            int f2c = 0;
            (*(ReadFn*)((char*)*stream + 0x50))(stream, &f2c, 4);
            item->unk2C = f2c;

            Struct_140e5cd10_table* table = (Struct_140e5cd10_table*)stats->table;
            unsigned long long val = (unsigned long long)item;
            unsigned long long* pair[2];
            pair[0] = &key;
            pair[1] = &val;

            const uint8_t* kb = (const uint8_t*)&key;
            uint64_t h = (uint64_t)kb[3] * 0x1003fULL + kb[2];
            h = h * 0x1003fULL + kb[1];
            h = h * 0x1003fULL + (uint64_t)kb[5] * 0x9b302c28162c613fULL + (uint64_t)kb[4] * 0x00fc5d1543ec5f01ULL + (uint64_t)kb[7] * 0xd7c3e496a311b1bfULL + (uint64_t)kb[6] * 0x5d02f409d62aee81ULL;
            uint64_t hash = 0xaeb265043c16cb05ULL + h + kb[0];

            if (!table) {
                goto insert_new;
            }
            {
                uint64_t mask = table->sizeMask & hash;
                int64_t idx2 = mask;
                Struct_140e5cd10_entry* entry = (Struct_140e5cd10_entry*)&((Struct_140e5cd10_table_el*)table)[mask].chainNode[0];
                if ((int64_t)entry->nextInChain == -2 || (int64_t)entry->hashValue != idx2) {
                    goto insert_new;
                }
                while ((int64_t)entry->hashValue != (int64_t)mask || (uint64_t)entry->key != key) {
                    idx2 = entry->nextInChain;
                    if (idx2 == -1) {
                        goto insert_new;
                    }
                    entry = (Struct_140e5cd10_entry*)&((Struct_140e5cd10_table_el*)table)[(uint64_t)idx2].chainNode[0];
                }
                if (idx2 < 0) {
                    goto insert_new;
                }
                uint64_t* slot = (uint64_t*)((uint64_t)table + ((uint64_t)(idx2 + 1) << 5));
                *slot = key;
                if (val) {
                    RefCountImpl_AddRef((char*)val);
                }
                if (slot[1]) {
                    RefCountImpl_Release((RefObj*)slot[1]);
                }
                slot[1] = val;
                goto done_insert;
            }
        insert_new:
            GHashSet_Add_e6a70((long long*)&stats->table, (long long)&stats->table, pair, hash);
        done_insert:
            if (val) {
                RefCountImpl_Release((RefObj*)val);
            }
            --rem;
        } while (rem);
    }
}
