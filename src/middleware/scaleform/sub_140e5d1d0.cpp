// name: GFxAmpMovieFunctionStats::Read  // src: GUESS (confidence: low) (reads the array of function times and the table of function names)
// Reconstruct sub_140e5d1d0: deserializes an array of 32-byte records and a ref-counted hash map from a stream.
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e5d1d0_table_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e5d1d0_table_el {
    unsigned char keyValuePair[0x10];          // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char chainNode[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_140e5d1d0_table_el) == 0x20, "Struct_140e5d1d0_table_el layout");
}

namespace {
// Struct_140e5d1d0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5d1d0_table {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5d1d0_table) == 0x10, "Struct_140e5d1d0_table layout");
}

namespace {
// Struct_140e5d1d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5d1d0_a1 {
    unsigned char _pad_0[0x10];
    void* entries;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    void* table;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140e5d1d0_a1) == 0x30, "Struct_140e5d1d0_a1 layout");
}

namespace {
// Struct_140e5d1d0_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5d1d0_elem {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140e5d1d0_elem) == 0x20, "Struct_140e5d1d0_elem layout");
}

namespace {
// Struct_140e5d1d0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5d1d0_entry {
    unsigned long long index;           // 00  src: GUESS (low)
    unsigned long long hashValue;           // 08  src: GUESS (medium)
    unsigned long long key;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5d1d0_entry) == 0x18, "Struct_140e5d1d0_entry layout");
}

namespace {
// Struct_140e5d1d0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5d1d0_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned char name[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5d1d0_obj) == 0x28, "Struct_140e5d1d0_obj layout");
}

namespace {
// Struct_140e5d1d0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5d1d0_slot {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long mappedRef;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5d1d0_slot) == 0x10, "Struct_140e5d1d0_slot layout");
}

struct RefObj;

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3fa48[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GStringLH_ctor_fd1b0(void* self);  // 140cfd1b0
extern "C" unsigned long long GString_AppendChar(unsigned long long* self, unsigned int character);  // 140cfdb70
extern "C" long long sub_140e57540(long long* self, unsigned long long heapOwner, long long** a3, unsigned long long hashMask);
extern "C" void BSTArray_Resize_5fb20(char* self, unsigned long long newSize);  // 140e5fb20

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140e5d1d0(Struct_140e5d1d0_a1* stats /* src: GUESS (low) */, void* stream /* src: GUESS (low) */) {
    typedef void(__fastcall * ReadFn)(void*, void*, uint64_t);
    typedef char*(__fastcall * AllocFn)(void*, void*, uint64_t, int*);

    uint32_t count1 = 0;
    (*(ReadFn*)(*(char**)stream + 0x50))(stream, &count1, 4);
    uint32_t n1 = count1;
    uint64_t loop1 = count1;
    BSTArray_Resize_5fb20((char*)&stats->entries, count1);
    if (n1) {
        uint64_t offset = 0;
        do {
            char* base = (char*)stats->entries;
            uint64_t v38 = 0;
            Struct_140e5d1d0_elem* elem = (Struct_140e5d1d0_elem*)(base + offset);
            (*(ReadFn*)(*(char**)stream + 0x50))(stream, &v38, 8);
            elem->unk00 = v38;

            uint64_t v39 = 0;
            (*(ReadFn*)(*(char**)stream + 0x50))(stream, &v39, 8);
            elem->unk08 = v39;

            uint8_t v44 = 0;
            (*(ReadFn*)(*(char**)stream + 0x50))(stream, &v44, 1);
            elem->unk10 = v44;

            uint64_t v40 = 0;
            (*(ReadFn*)(*(char**)stream + 0x50))(stream, &v40, 8);
            offset += 0x20;
            elem->unk18 = v40;
            --loop1;
        } while (loop1);
    }

    uint32_t count2 = 0;
    (*(ReadFn*)(*(char**)stream + 0x50))(stream, &count2, 4);
    if (count2) {
        uint64_t loop2 = count2;
        do {
            uint64_t entryKey = 0;
            (*(ReadFn*)(*(char**)stream + 0x50))(stream, &entryKey, 8);
            long long key = entryKey;
            int allocInfo = 2;
            Struct_140e5d1d0_obj* obj = (Struct_140e5d1d0_obj*)(*(AllocFn*)(*(char**)GMemory_pGlobalHeap + 0x70))(GMemory_pGlobalHeap, stats, 0x28, &allocInfo);
            if (obj) {
                obj->vtbl = vtbl_1418ef390;
                obj->refCount = 1;
                obj->vtbl = vtbl_141a3fa48;
                obj->unk10 = 0;
                obj->unk18 = 0;
                GStringLH_ctor_fd1b0(&obj->name);
            } else {
                obj = 0;
            }

            uint64_t v42 = 0;
            (*(ReadFn*)(*(char**)stream + 0x50))(stream, &v42, 8);
            obj->unk10 = v42;

            uint32_t v34 = 0;
            (*(ReadFn*)(*(char**)stream + 0x50))(stream, &v34, 4);
            obj->unk18 = v34;

            uint32_t strLen = 0;
            (*(ReadFn*)(*(char**)stream + 0x50))(stream, &strLen, 4);
            if (strLen) {
                uint64_t charLoop = strLen;
                do {
                    char ch = 0;
                    (*(ReadFn*)(*(char**)stream + 0x50))(stream, &ch, 1);
                    GString_AppendChar((unsigned long long*)&obj->name, (unsigned int)(int)ch);
                    --charLoop;
                } while (charLoop);
            }

            long long val = (long long)obj;
            long long* pair[2];
            pair[0] = &key;
            pair[1] = &val;

            uint64_t k = key;
            uint64_t hash = (uint8_t)k + 0x5D02F409D62AEE81ULL * (uint8_t)(k >> 48) + 0xD7C3E496A311B1BFULL * (uint8_t)(k >> 56) + 0xFC5D1543EC5F01ULL * (uint8_t)(k >> 32) + 0x9B302C28162C613FULL * (uint8_t)(k >> 40) + 0x1003FULL * ((uint8_t)(k >> 8) + 0x1003FULL * ((uint8_t)(k >> 16) + 0x1003FULL * (uint8_t)(k >> 24))) - 0x514D9AFBC3E934FBULL;

            Struct_140e5d1d0_table* table = (Struct_140e5d1d0_table*)stats->table;
            if (!table)
                goto insert_new;

            {
                uint64_t masked = hash & table->sizeMask;
                int64_t idx = masked;
                Struct_140e5d1d0_entry* entry = (Struct_140e5d1d0_entry*)((Struct_140e5d1d0_table_el*)table)[masked].chainNode;
                if ((int64_t)entry->index == -2 || (uint64_t)entry->hashValue != masked)
                    goto insert_new;

                while ((uint64_t)entry->hashValue != masked || (int64_t)entry->key != key) {
                    idx = entry->index;
                    if (idx == -1)
                        goto insert_new;
                    entry = (Struct_140e5d1d0_entry*)((Struct_140e5d1d0_table_el*)table)[idx].chainNode;
                }

                if (idx >= 0) {
                    Struct_140e5d1d0_slot* slot = (Struct_140e5d1d0_slot*)((Struct_140e5d1d0_table_el*)table)[idx + 1].keyValuePair;
                    slot->key = key;
                    long long newVal = val;
                    if (newVal) {
                        RefCountImpl_AddRef((char*)newVal);
                        newVal = val;
                    }
                    RefObj* oldVal = (RefObj*)slot->mappedRef;
                    if (oldVal) {
                        RefCountImpl_Release(oldVal);
                        newVal = val;
                    }
                    slot->mappedRef = newVal;
                } else {
                insert_new:
                    sub_140e57540((long long*)&stats->table, (unsigned long long)&stats->table, pair, hash);
                }
            }

            if (val)
                RefCountImpl_Release((RefObj*)val);

            --loop2;
        } while (loop2);
    }
}
