// name: BSTHashMap_FindAndReplace  // src: GUESS (confidence: low) (hashes 8-byte key, probes bucket chain, swaps value with AddRef/Release, misses delegate to insert)
// Hash-table lookup/insert of a 8-byte key (hash over key bytes); on hit, swap value with refcounting; on miss, delegate to sub_140de6a70.
#include "types/Struct_140de8280.h"
#include "types/Struct_140de6a70.h"
#include "skd_ints.h"

namespace {
// Struct_140deb6d0_buckets_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140deb6d0_buckets_el {
    unsigned char slot[0x10];          // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char entry[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_140deb6d0_buckets_el) == 0x20, "Struct_140deb6d0_buckets_el layout");
}

namespace {
// Struct_140deb6d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140deb6d0_entry {
    unsigned long long next;           // 00  src: GUESS (medium)
    unsigned long long homeIndex;           // 08  src: GUESS (medium)
    unsigned long long key;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140deb6d0_entry) == 0x18, "Struct_140deb6d0_entry layout");
}

extern "C" long long GHashSet_Add_e6a70(void* table, void* a1b, void* out, unsigned long long hash);  // 140de6a70
extern "C" long RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

extern "C" long long sub_140deb6d0(Struct_140de8280* table /* src: GUESS (medium) */, unsigned char* key /* src: GUESS (medium) */, u64* out /* src: GUESS (medium) */) {
    unsigned long long mix1 = key[2] + 0x1003FULL * key[3];  // src: GUESS (low)
    unsigned long long mix2 = key[1] + 0x1003FULL * mix1;  // src: GUESS (low)
    unsigned long long hash = (unsigned long long)key[0]  // src: GUESS (medium)
                              + 0x5D02F409D62AEE81ULL * key[6] + 0xD7C3E496A311B1BFULL * key[7] + 0x9B302C28162C613FULL * key[5] + 0xFC5D1543EC5F01ULL * key[4] + 0x1003FULL * mix2 - 0x514D9AFBC3E934FBULL;
    void* args[2];  // src: GUESS (low)
    args[0] = key;
    args[1] = out;
    Struct_140de6a70* buckets = table->table;  // src: GUESS (medium)
    if (!buckets)
        return GHashSet_Add_e6a70(table, table, args, hash);
    unsigned long long bucket = hash & buckets->unk08;  // src: GUESS (medium)
    unsigned long long node = bucket;  // src: GUESS (low)
    Struct_140deb6d0_entry* entry = (Struct_140deb6d0_entry*)((Struct_140deb6d0_buckets_el*)buckets)[bucket].entry;  // src: GUESS (medium)
    if (entry->next == 0xFFFFFFFFFFFFFFFEULL || entry->homeIndex != bucket)
        return GHashSet_Add_e6a70(table, table, args, hash);
    while (entry->homeIndex != bucket || entry->key != *(unsigned long long*)key) {
        node = entry->next;
        if (node == 0xFFFFFFFFFFFFFFFFULL)
            return GHashSet_Add_e6a70(table, table, args, hash);
        entry = (Struct_140deb6d0_entry*)((Struct_140deb6d0_buckets_el*)buckets)[node].entry;
    }
    if ((long long)node < 0)
        return GHashSet_Add_e6a70(table, table, args, hash);
    Struct_140de6a70* slot = (Struct_140de6a70*)((Struct_140deb6d0_buckets_el*)buckets)[node + 1].slot;  // src: GUESS (medium)
    slot->unk00 = *(unsigned long long*)key;
    if (*out)
        RefCountImpl_AddRef((void*)(*out));
    unsigned long long oldValue = slot->unk08;  // src: GUESS (medium)
    if (oldValue)
        RefCountImpl_Release((void*)oldValue);
    long long swapped = *out;  // src: GUESS (medium)
    slot->unk08 = swapped;
    return swapped;  // src: GUESS (low)
}
