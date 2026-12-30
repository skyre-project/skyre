// name: GFxAmpSourceFileList::Read  // src: GUESS (confidence: low) (from version 9 on reads an array and a table from the stream)
// sub_140e5f040: stream deserializer for array at +0x10 and hash map at +0x28
#include "types/GString__DataDesc.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e5f040_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e5f040_base {
    unsigned char _pad_0[0x8];
    int lineNumber;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140e5f040_ktmp_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e5f040_ktmp_el {
    unsigned char unk00[0x10];          // 00
    unsigned char nextInChain[0x10];          // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e5f040_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5f040_tbl {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5f040_tbl) == 0x10, "Struct_140e5f040_tbl layout");
}

namespace {
// Struct_140e5f040_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5f040_a1 {
    unsigned char _pad_0[0x10];
    void* lineStats;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    void* table;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140e5f040_a1) == 0x30, "Struct_140e5f040_a1 layout");
}

namespace {
// Struct_140e5f040_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5f040_node {
    unsigned long long nextInChain;           // 00  src: GUESS (medium)
    unsigned long long hashValue;           // 08  src: GUESS (medium)
    unsigned long long key;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5f040_node) == 0x18, "Struct_140e5f040_node layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GString_ctor_fc9d0(unsigned long long* self);  // 140cfc9d0
extern "C" void GString_assign_fd1f0(unsigned long long* self, unsigned long long* src);  // 140cfd1f0
extern "C" unsigned long long GString_AppendChar(unsigned long long* self, unsigned int character);  // 140cfdb70
extern "C" void GHashSetBase_Add(void* map, void* a2, void* pair, uint64_t hash);  // 140de6c70
extern "C" void GArrayData_Resize_5f940(unsigned long long* self, unsigned long long size);  // 140e5f940

namespace {
struct Stream {
    void (**vtbl)(Stream*, void*, uint64_t);
};

__forceinline void StreamRead(Stream* s, void* dst, uint64_t sz) {
    (*(void (**)(Stream*, void*, uint64_t))((char*)s->vtbl + 0x50))(s, dst, sz);
}
}  // namespace

extern "C" void sub_140e5f040(Struct_140e5f040_a1* stats /* src: GUESS (low) */, Stream* stream /* src: GUESS (medium) */, unsigned int version /* src: GUESS (low) */) {
    if (version < 9)
        return;

    unsigned int count1 = 0;
    StreamRead(stream, &count1, 4);
    unsigned int n1 = count1;
    uint64_t rem1 = count1;
    GArrayData_Resize_5f940((unsigned long long*)&stats->lineStats, count1);
    if (n1) {
        uint64_t off = 0;
        do {
            uint64_t f0 = 0;
            StreamRead(stream, &f0, 8);
            char* base = (char*)stats->lineStats;
            int f1 = 0;
            *(uint64_t*)(base + off) = f0;
            StreamRead(stream, &f1, 4);
            base = (char*)stats->lineStats;
            uint64_t f2 = 0;
            ((Struct_140e5f040_base*)((char*)base + off))->lineNumber = f1;
            StreamRead(stream, &f2, 8);
            base = (char*)stats->lineStats;
            off += 0x18;
            *(uint64_t*)(base + off - 8) = f2;
            --rem1;
        } while (rem1);
    }

    unsigned int count2 = 0;
    StreamRead(stream, &count2, 4);
    if (count2) {
        uint64_t key = 0;
        unsigned long long val = 0;
        void* pair[2];
        pair[0] = &key;
        uint64_t rem2 = count2;
        pair[1] = &val;
        do {
            uint64_t ktmp = 0;
            StreamRead(stream, &ktmp, 8);
            key = ktmp;
            GString_ctor_fc9d0(&val);

            unsigned int strLen = 0;
            StreamRead(stream, &strLen, 4);
            if (strLen) {
                uint64_t remChars = strLen;
                do {
                    char ch = 0;
                    StreamRead(stream, &ch, 1);
                    GString_AppendChar(&val, (unsigned int)(int)ch);
                    --remChars;
                } while (remChars);
            }

            const unsigned char* kb = (const unsigned char*)&key;
            uint64_t k = key;
            uint64_t h1 = (uint64_t)kb[3] * 0x1003FULL + (uint64_t)kb[2];
            uint64_t h2 = h1 * 0x1003FULL + (uint64_t)kb[1];
            uint64_t h3 = h2 * 0x1003FULL + (uint64_t)kb[4] * 0x00FC5D1543EC5F01ULL + (uint64_t)kb[5] * 0x9B302C28162C613FULL + (uint64_t)kb[7] * 0xD7C3E496A311B1BFULL + (uint64_t)kb[6] * 0x5D02F409D62AEE81ULL;
            uint64_t hash = 0xAEB265043C16CB05ULL + h3 + (uint64_t)(unsigned char)k;

            Struct_140e5f040_tbl* tbl = (Struct_140e5f040_tbl*)stats->table;
            if (!tbl)
                goto insert_new;
            {
                uint64_t idx = tbl->sizeMask & hash;
                int64_t cur = idx;
                Struct_140e5f040_node* node = (Struct_140e5f040_node*)&((Struct_140e5f040_ktmp_el*)tbl)[idx].nextInChain[0];
                if (node->nextInChain == 0xFFFFFFFFFFFFFFFEULL || node->hashValue != idx)
                    goto insert_new;
                while (node->hashValue != idx || node->key != k) {
                    cur = node->nextInChain;
                    if (cur == -1)
                        goto insert_new;
                    node = (Struct_140e5f040_node*)&((Struct_140e5f040_ktmp_el*)tbl)[(uint64_t)cur].nextInChain[0];
                }
                if (cur < 0)
                    goto insert_new;
                uint64_t* slot = (uint64_t*)((char*)tbl + ((uint64_t)(cur + 1) << 5));
                *slot = k;
                GString_assign_fd1f0(slot + 1, &val);
                goto release_val;
            }
        insert_new:
            GHashSetBase_Add(&stats->table, &stats->table, pair, hash);

        release_val:
            GString__DataDesc* ptr = (GString__DataDesc*)(val & ~3ULL);
            if (_InterlockedExchangeAdd((volatile long*)(int*)&ptr->RefCount, -1) == 1) {
                GMemoryHeap* alloc = GMemory_pGlobalHeap;
                alloc->vtbl->Free(alloc, ptr);
            }
            --rem2;
        } while (rem2);
    }
}
