// name: GFxTextAllocator::AllocateTextFormat  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.701, 1 matched callees agree; declared GFxTextFormat * GFxTextAllocator::AllocateTextFormat(GFxTextFormat const &))
// sub_140dfe290 -- intern param_2 into the hash table at param_1+0x10, allocating and registering a new entry on a miss.
#include "types/GFxTextFormat.h"
#include "types/GMemoryHeap.h"
#include "types/BSScaleformResourceTable.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dfe290_tableData_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dfe290_tableData_h {
    unsigned char _pad_0[0x20];
    unsigned char entries[0x8];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140dfe290_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dfe290_data {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140dfe290_data_el_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140dfe290_data_el_2 {
    long long nextInChain;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140dfe290_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dfe290_data_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140dfe290_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfe290_res {
    unsigned int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x2C];
    void* fontHandle;  // 30  src: GUESS (low)
    unsigned char _pad_38[0xA];
    unsigned short presentMask;  // 42  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140dfe290_res) == 0x48, "Struct_140dfe290_res layout");
}

namespace {
// Struct_140dfe290_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dfe290_entry {
    unsigned long long probe;           // 00  src: GUESS (low)
    unsigned long long hashIndex;           // 08  src: GUESS (medium)
    unsigned long long textFormat;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dfe290_entry) == 0x18, "Struct_140dfe290_entry layout");
}

typedef uint64_t u64;
struct Format;

extern "C" long long* DAT_143275ae0;
extern "C" void GFxTextFormat_dtor(char* self);  // 140d403b0
extern "C" void GFxFontHandle_Release(int* self);  // 140d4fb80
extern "C" void BSTScatterTable_ReplaceValue(u64** table, void* alloc2, unsigned** pval);  // 140dfc9d0
extern "C" unsigned* sub_140dfd540(unsigned* d, char* s, long long n);
extern "C" bool GFxTextFormat_equals(char* a, char* b);  // 140dfd7a0
extern "C" unsigned long long BSScaleformTextFormat_ComputeHash(void* self, Format* f);  // 140dfdb70
extern "C" bool GFxTextAllocator_PurgeUnreferencedEntries(BSScaleformResourceTable* self, bool noShrink);  // 140dfe870

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned* sub_140dfe290(BSScaleformResourceTable* table /* src: GUESS (medium) */, GFxTextFormat* key /* src: GUESS (medium) */) {
    unsigned long long bucket;  // src: GUESS (low)
    unsigned* hashOut;  // src: GUESS (low)
    // key flag bit 9 set means the entry is not internable; skip the lookup
    if ((key->PresentMask >> 9 & 1) == 0) {
        if (table->data != nullptr) {
            *(int*)key = *(int*)key + 1;
            unsigned long long hash = BSScaleformTextFormat_ComputeHash(&hashOut, (Format*)key);  // src: GUESS (low)
            bucket = ((Struct_140dfe290_data*)table->data)->sizeMask & hash;
            *(int*)key = *(int*)key + -1;
            if (*(int*)key == 0) {
                GFxTextFormat_dtor((char*)key);
                ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, (int*)key);
            }
            long long lVar3 = bucket * 3 + 2;
            Struct_140dfe290_entry* entry = (Struct_140dfe290_entry*)&((Struct_140dfe290_data_el_2*)table->data)[lVar3];  // src: GUESS (low)
            unsigned long long* tableData;  // src: GUESS (low)
            if (((Struct_140dfe290_data_el_2*)table->data)[lVar3].nextInChain != -2 && entry->hashIndex == bucket) {
                unsigned long long probe = bucket;  // src: GUESS (low)
                while (entry->hashIndex != bucket || !GFxTextFormat_equals((char*)entry->textFormat, (char*)key)) {
                    probe = entry->probe;
                    if (probe == 0xffffffffffffffffULL) goto miss;
                    entry = (Struct_140dfe290_entry*)&((Struct_140dfe290_data_el*)table->data)[probe].unk10[0];
                }
                if ((long long)probe >= 0) {
                    tableData = (unsigned long long*)table->data;
                    entry = &((Struct_140dfe290_entry*)((Struct_140dfe290_tableData_h*)tableData)->entries)[probe];
                    if (entry != 0) {
                        *(int*)entry->probe = *(int*)entry->probe + 1;
                        return (unsigned*)entry->probe;
                    }
                }
            }
        miss:
            // no match: evict if the table is at capacity before inserting
            tableData = (unsigned long long*)table->data;
            bucket = 0;
            if (tableData != 0) bucket = *tableData;
            if (table->count <= bucket) GFxTextAllocator_PurgeUnreferencedEntries(table, false);
        }
    }

    long long* pool /* src: GUESS (medium) */ = (long long*)table->owner;
    unsigned* lVar3 = (*(unsigned* (**)(long long*, size_t, long long))(*pool + 0x50))(pool, 0x48, 0);
    Struct_140dfe290_res* res /* src: GUESS (medium) */;
    if (lVar3 == 0)
        res = 0;
    else
        res = (Struct_140dfe290_res*)sub_140dfd540(lVar3, (char*)key, (long long)table->owner);
    hashOut = &res->refCount;

    // flag bit 0 of table+0x80 set and new entry has bit 11 set: release the attached object
    if ((table->purgePending & 1) != 0 &&
        (res->presentMask >> 0xb & 1) != 0) {
        int* fontHandle /* src: GUESS (medium) */ = (int*)res->fontHandle;
        if (fontHandle != 0) GFxFontHandle_Release(fontHandle);
        res->fontHandle = 0;
        res->presentMask = res->presentMask & 0xf7ff;
    }
    if ((key->PresentMask >> 9 & 1) == 0) {
        BSTScatterTable_ReplaceValue((u64**)&table->data, &table->data, &hashOut);
    }
    return &res->refCount;
}
