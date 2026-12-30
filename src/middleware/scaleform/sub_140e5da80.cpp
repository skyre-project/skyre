// name: GFxAmpMovieSourceLineStats::Read  // src: GUESS (confidence: medium) (reads the array of line times and the table of file names)
// sub_140e5da80: deserializes array entries and a hash table of refcounted records from a stream
#include "types/Struct_140de6a70.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e5da80_base2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e5da80_base2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140e5da80_base3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e5da80_base3 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140e5da80_table_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e5da80_table_el {
    unsigned char keyValuePair[0x10];          // 00  src: GUESS (low)
    unsigned char chainNode[0x10];          // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e5da80_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5da80_obj {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    int unk18;  // 18
    unsigned char _pad_1C[0xC];
    int unk28;                          // 28
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_140e5da80_obj) == 0x30, "Struct_140e5da80_obj layout");
}

namespace {
// Struct_140e5da80_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5da80_table {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5da80_table) == 0x10, "Struct_140e5da80_table layout");
}

namespace {
// Struct_140e5da80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5da80_a1 {
    unsigned char _pad_0[0x10];
    void* records;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    long long nameMap;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5da80_a1) == 0x30, "Struct_140e5da80_a1 layout");
}

namespace {
// Struct_140e5da80_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5da80_entry {
    unsigned long long nextInChain;           // 00  src: GUESS (medium)
    unsigned long long hashValue;           // 08  src: GUESS (medium)
    unsigned long long key;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5da80_entry) == 0x18, "Struct_140e5da80_entry layout");
}

namespace {
// Struct_140e5da80_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5da80_slot {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140e5da80_slot) == 0x10, "Struct_140e5da80_slot layout");
}

struct RefObj;

extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GStringLH_ctor_fd1b0(void* self);  // 140cfd1b0
extern "C" unsigned long long GString_AppendChar(unsigned long long* self, unsigned int character);  // 140cfdb70
extern "C" long long GHashSet_Add_e6a70(long long* table, long long a2, unsigned long long** entry, unsigned long long hash);  // 140de6a70
extern "C" void sub_140e5f840(void* self, unsigned long long n);

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3b328[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Stream {
    void (**vtbl)();
    void Read(void* buf, unsigned int size) {
        (*(void(__fastcall**)(Stream*, void*, unsigned int))((char*)vtbl + 0x50))(this, buf, size);
    }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140e5da80(Struct_140e5da80_a1* stats /* src: GUESS (low) */, Stream* stream /* src: GUESS (low) */, unsigned int version /* src: GUESS (low) */) {
    unsigned int count1 = 0;
    stream->Read(&count1, 4);
    unsigned int n1 = count1;
    uint64_t loop1 = count1;
    sub_140e5f840(&stats->records, count1);
    if (n1) {
        uint64_t offset = 0;
        do {
            uint64_t v45 = 0;
            stream->Read(&v45, 8);
            char* base1 = (char*)stats->records;
            uint64_t v46 = 0;
            *(uint64_t*)(base1 + offset) = v45;
            stream->Read(&v46, 8);
            char* base2 = (char*)stats->records;
            int v37 = 0;
            *(uint64_t*)&((Struct_140e5da80_base2*)((char*)base2 + offset))->unk08 = v46;
            stream->Read(&v37, 4);
            char* base3 = (char*)stats->records;
            uint64_t v47 = 0;
            ((Struct_140e5da80_base3*)((char*)base3 + offset))->unk10 = v37;
            stream->Read(&v47, 8);
            char* base4 = (char*)stats->records;
            offset += 0x20;
            *(uint64_t*)(base4 + offset - 8) = v47;
            --loop1;
        } while (loop1);
    }

    unsigned int count2 = 0;
    stream->Read(&count2, 4);
    if (count2) {
        char* self = (char*)stats;
        uint64_t loop2 = count2;
        long long* mapPtr = &stats->nameMap;
        do {
            uint64_t entryKey = 0;
            stream->Read(&entryKey, 8);
            unsigned long long key = entryKey;
            int allocFlag = 2;
            GMemoryHeap* heap = GMemory_pGlobalHeap;
            Struct_140e5da80_obj* obj = (Struct_140e5da80_obj*)(uint64_t*)heap->vtbl->AllocAutoHeap_E(heap, self, 0x30, &allocFlag);
            if (obj) {
                ((uint64_t*)obj)[1] = 0;
                ((uint64_t*)obj)[2] = 0;
                ((uint64_t*)obj)[3] = 0;
                ((uint64_t*)obj)[4] = 0;
                ((uint64_t*)obj)[5] = 0;
                ((uint64_t*)obj)[0] = (uint64_t)vtbl_1418ef390;
                obj->refCount = 1;
                ((uint64_t*)obj)[0] = (uint64_t)vtbl_141a3b328;
                GStringLH_ctor_fd1b0((uint64_t*)obj + 2);
            } else {
                obj = nullptr;
            }

            unsigned int strLen = 0;
            stream->Read(&strLen, 4);
            if (strLen) {
                uint64_t loopStr = strLen;
                do {
                    char ch = 0;
                    stream->Read(&ch, 1);
                    GString_AppendChar((uint64_t*)obj + 2, (unsigned int)(int)ch);
                    --loopStr;
                } while (loopStr);
            }

            int v40 = 0;
            stream->Read(&v40, 4);
            obj->unk18 = v40;

            if (version >= 9) {
                uint64_t v49 = 0;
                stream->Read(&v49, 8);
                ((uint64_t*)obj)[4] = v49;
                int v41 = 0;
                stream->Read(&v41, 4);
                obj->unk28 = v41;
                if (version >= 0xD) {
                    int v42 = 0;
                    stream->Read(&v42, 4);
                    obj->unk2C = v42;
                }
            }

            Struct_140e5da80_table* table = (Struct_140e5da80_table*)*mapPtr;
            unsigned long long val = (unsigned long long)obj;
            unsigned long long* pair[2];
            pair[0] = &key;
            pair[1] = &val;

            const uint8_t* kb = (const uint8_t*)&key;
            uint64_t h1 = (uint64_t)kb[3] * 0x1003FULL + (uint64_t)kb[2];
            uint64_t h2 = h1 * 0x1003FULL + (uint64_t)kb[1];
            uint64_t h3 = h2 * 0x1003FULL + (uint64_t)kb[5] * 0x9B302C28162C613FULL + (uint64_t)kb[4] * 0x00FC5D1543EC5F01ULL + (uint64_t)kb[7] * 0xD7C3E496A311B1BFULL + (uint64_t)kb[6] * 0x5D02F409D62AEE81ULL;
            uint64_t hash = 0xAEB265043C16CB05ULL + h3 + (uint64_t)(uint8_t)key;

            if (!table)
                goto insert_new;

            {
                uint64_t idx = hash & table->sizeMask;
                int64_t cur = idx;
                Struct_140e5da80_entry* entry = (Struct_140e5da80_entry*)&((Struct_140e5da80_table_el*)table)[idx].chainNode[0];
                if (entry->nextInChain == 0xFFFFFFFFFFFFFFFEULL || entry->hashValue != idx)
                    goto insert_new;
                while (entry->hashValue != idx || entry->key != key) {
                    cur = entry->nextInChain;
                    if (cur == -1)
                        goto insert_new;
                    entry = (Struct_140e5da80_entry*)&((Struct_140e5da80_table_el*)table)[(uint64_t)cur].chainNode[0];
                }
                if (cur < 0)
                    goto insert_new;

                Struct_140de6a70* slot = (Struct_140de6a70*)((uint64_t)table + ((uint64_t)(cur + 1) << 5));
                slot->unk00 = key;
                if (val)
                    RefCountImpl_AddRef((char*)val);
                if (slot->unk08)
                    RefCountImpl_Release((RefObj*)slot->unk08);
                slot->unk08 = val;
                goto after_insert;
            }

        insert_new:
            GHashSet_Add_e6a70(mapPtr, (long long)mapPtr, pair, hash);

        after_insert:
            if (val)
                RefCountImpl_Release((RefObj*)val);
            self = (char*)stats;
            --loop2;
        } while (loop2);
    }
}
