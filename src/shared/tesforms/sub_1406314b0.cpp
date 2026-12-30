// name: BSTHashMap_Int_IntArray::AddValueForKey  // src: GUESS (confidence: low) (find-or-create bucket node by int key, then search the BSTArray<int> and write val at found index)
// sub_1406314b0 -- map<int, BSTArray<int>>: find-or-create entry for `key`, append `val` to its array
#include "types/MemoryManager.h"
#include "types/_nested.h"

namespace {
// Struct_1406314b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406314b0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406314b0_self) == 0x10, "Struct_1406314b0_self layout");
}

namespace {
// Struct_1406314b0_vec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406314b0_vec {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406314b0_vec) == 0xC, "Struct_1406314b0_vec layout");
}

namespace {
struct Struct_1406314b0_entry;
}

namespace {
// Struct_1406314b0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406314b0_entry {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* items;                        // 08  src: GUESS (medium)
    Struct_1406314b0_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406314b0_entry) == 0x18, "Struct_1406314b0_entry layout");
}
extern "C" char vtbl_1417e16e8[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, int);  // 140ce2570
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" char BSTScatterTable_unsigned_unsigned_long_long_Insert(void*, void*, void*, void*);  // 140632170
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" void sub_1406314b0(clib::BSTScatterTable* self, int key /* src: GUESS (medium) map key */, int val /* src: GUESS (medium) value appended to the key's array */) {
    unsigned hash;  // src: GUESS (medium) hash of key, used to pick the bucket
    Struct_1406314b0_vec* vec;  // src: GUESS (medium) BSTArray<int> for this key
    BSCRC32_CRC_4Bytes(&hash, key);
    if (self->entries != nullptr) {
        Struct_1406314b0_entry* entry = &((Struct_1406314b0_entry*)self->entries)[(unsigned long long)((self->capacity - 1u) & hash)];  // src: GUESS (high) bucket node walk
        if (entry->next != nullptr) {
            do {
                if (entry->key == key) {
                    vec = (Struct_1406314b0_vec*)entry->items;
                    goto found;
                }
                entry = entry->next;
            } while ((char*)entry != (char*)self->sentinel);
        }
    }
    {
        // Key not in the map: allocate a new node and insert it (sub_140632170 = BSTScatterTable::Insert).
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void** node = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) new map node via MemoryManager
        void** nodeOut = node;  // src: GUESS (low) out-slot for the insert helper
        if (node) {
            BSTArrayHeapAllocator_ctor(node);
            BSTArrayBase_ctor(node + 2);
        }
        void** nodeRef = node;  // src: GUESS (low) passed by address to the insert helper
        BSTScatterTable_unsigned_unsigned_long_long_Insert(((Struct_1406314b0_self*)self)->unk08, &key, &nodeRef, &nodeOut);
        vec = (Struct_1406314b0_vec*)node;
    }
found:
    struct {
        void* vt;
        void* a;
    } cmpCtx = {vtbl_1417e16e8, (void**)vec};  // src: GUESS (low) comparator context for the search
    unsigned idx = BSTArrayBase_AddUninitialized((void**)vec + 2, &cmpCtx, vec->capacity, 4);  // src: GUESS (medium) index of val in the array, or 0xFFFFFFFF
    if (idx != 0xFFFFFFFFu) ((int*)*(void**)vec)[idx] = val;
}
