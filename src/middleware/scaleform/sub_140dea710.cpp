// name: GFxAmpViewStats::LockBuffer_140dea710  // src: GUESS (confidence: low) (finds or makes the counted array of a key in the table at +0x58, with the given size, and returns its data)
// sub_140dea710: looks up or creates and zero-initializes a ref-counted array entry in a hash table at a1+0x58.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dea710_tbl_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dea710_tbl_h {
    unsigned char _pad_0[0x28];
    unsigned char values[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140dea710_tbl: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dea710_tbl {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140dea710_tableData_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140dea710_tableData_el {
    unsigned char unk00[0x10];          // 00
    unsigned char nextInChain[0x10];          // 10  src: GUESS (low)
};
}

namespace {
// Struct_140dea710_tbl_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dea710_tbl_el {
    unsigned long long lineTimings;           // 00  src: GUESS (low)
    unsigned char _pad_8[0x18];         // 08
};
}

namespace {
// Struct_140dea710_tableData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dea710_tableData {
    unsigned char _pad_0[0x8];
    unsigned long long mask;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dea710_tableData) == 0x10, "Struct_140dea710_tableData layout");
}

namespace {
// Struct_140dea710_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dea710_entry {
    unsigned long long nextInChain;           // 00  src: GUESS (medium)
    unsigned long long hashValue;           // 08  src: GUESS (medium)
    unsigned long long key;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dea710_entry) == 0x18, "Struct_140dea710_entry layout");
}

namespace {
// Struct_140dea710_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dea710_slot {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long lineTimings;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dea710_slot) == 0x10, "Struct_140dea710_slot layout");
}

namespace {
struct RefObj {
    void* vftable;
    int refCount;
    int pad0C;
    void* data;
    uint64_t size;
    uint64_t capacity;
};

struct IterPair {
    uint64_t* tablePtr;
    int64_t index;
};
}  // namespace

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3b360[];

extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" long long sub_140de6870(long long* map, long long heap, long long** valueRef, long long hashMask);
extern "C" IterPair* BSScatterTable_LookupKey(long long* table, IterPair* out, uint64_t* key);  // 140de9b70
extern "C" void GArrayDataBase_Reserve_8_eb4f0(void** array, void* heapOwner, unsigned long long newCapacity);  // 140deb4f0

extern "C" void* sub_140dea710(int64_t self /* src: GUESS (medium) */, uint32_t keyHigh /* src: GUESS (medium) */, uint32_t keyLow /* src: GUESS (medium) */, uint32_t entryCount /* src: GUESS (medium) */) {
    int64_t count = entryCount;
    uint64_t low = keyLow;
    EnterCriticalSection((LPCRITICAL_SECTION)(self + 0x70));

    long long* map = (long long*)(self + 0x58);
    uint64_t key = low + ((uint64_t)keyHigh << 32);

    IterPair it;
    BSScatterTable_LookupKey(map, &it, &key);

    uint64_t* tbl = it.tablePtr;
    int64_t idx;
    if (!tbl || !*tbl || (idx = it.index, idx > *(int64_t*)&((Struct_140dea710_tbl*)(*tbl))->sizeMask)) {
        int statId = 2;
        GMemoryHeap* heap = GMemory_pGlobalHeap;
        RefObj* obj = (RefObj*)heap->vtbl->AllocAutoHeap_E(heap, (const void*)self, 0x28, &statId);

        if (obj) {
            int64_t signedCount = (int32_t)count;
            obj->vftable = vtbl_1418ef390;
            obj->vftable = vtbl_141a3b360;
            obj->refCount = 1;
            obj->size = 0;
            obj->data = nullptr;
            obj->capacity = 0;
            if ((uint64_t)signedCount >= obj->size) {
                GArrayDataBase_Reserve_8_eb4f0(&obj->data, &obj->data, (uint64_t)signedCount + ((uint64_t)signedCount >> 2));
            }
            obj->size = signedCount;
            memset(obj->data, 0, count * 8);
        } else {
            obj = nullptr;
        }

        Struct_140dea710_tableData* tableData = (Struct_140dea710_tableData*)*map;
        RefObj* val = obj;
        long long* pairPtrs[2];
        pairPtrs[0] = (long long*)&key;
        pairPtrs[1] = (long long*)&val;

        uint8_t* kbytes = (uint8_t*)&key;
        uint64_t h1 = ((uint64_t)kbytes[3] * 0x1003full + kbytes[2]) * 0x1003full + kbytes[1];
        uint64_t h2 = h1 * 0x1003full + (uint64_t)kbytes[6] * 0x5d02f409d62aee81ull + (uint64_t)kbytes[7] * 0xd7c3e496a311b1bfull + (uint64_t)kbytes[4] * 0x00fc5d1543ec5f01ull + (uint64_t)kbytes[5] * 0x9b302c28162c613full;
        uint64_t hash = 0xaeb265043c16cb05ull + h2 + (uint8_t)key;

        if (!tableData)
            goto insert_new;

        {
            uint64_t mask = tableData->mask;
            uint64_t bucket = hash & mask;
            int64_t cur = bucket;
            Struct_140dea710_entry* entry = (Struct_140dea710_entry*)&((Struct_140dea710_tableData_el*)tableData)[bucket].nextInChain[0];
            if ((int64_t)entry->nextInChain == -2 || (uint64_t)entry->hashValue != bucket)
                goto insert_new;

            while ((uint64_t)entry->hashValue != bucket || (uint64_t)entry->key != key) {
                cur = entry->nextInChain;
                if (cur == -1)
                    goto insert_new;
                entry = (Struct_140dea710_entry*)&((Struct_140dea710_tableData_el*)tableData)[cur].nextInChain[0];
            }

            if (cur >= 0) {
                Struct_140dea710_slot* slot = (Struct_140dea710_slot*)&((Struct_140dea710_tableData_el*)tableData)[(cur + 1)];
                slot->key = key;
                RefObj* v = val;
                if (v) {
                    RefCountImpl_AddRef((char*)v);
                    v = val;
                }
                RefObj* old = (RefObj*)slot->lineTimings;
                if (old) {
                    RefCountImpl_Release(old);
                    v = val;
                }
                slot->lineTimings = (uint64_t)v;
                goto after_insert;
            }
        }

    insert_new:
        sub_140de6870(map, (long long)map, pairPtrs, hash);

    after_insert:
        if (val)
            RefCountImpl_Release(val);

        IterPair tmpIt;
        it = *BSScatterTable_LookupKey(map, &tmpIt, &key);
        idx = it.index;
        tbl = it.tablePtr;
    }

    return (char*)(*(uint64_t*)&((Struct_140dea710_tbl_el*)((Struct_140dea710_tbl_h*)(*tbl))->values)[idx].lineTimings) + 0x10;
}
