// name: CollectUniqueRefsInRange  // src: GUESS (confidence: low) (loops over an index range, hashes each item's key into a table, appends unique pointers to the scrap)
// sub_14120a720: populates a scrap array of pointers from a hash table range and invokes sub_14120a0b0 or sub_14120a8f0
#include "types/Struct_141204a20.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408e0290_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408e0290_a1_el {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
    unsigned char _pad_18[0x20];        // 18
};
}

namespace {
struct Struct_14120a720_entry;
}

// Opaque_14120a720_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14120a720_first;

// Opaque_14120a720_last: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14120a720_last;

namespace {
// Struct_14120a720_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120a720_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    Struct_14120a720_entry* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120a720_entry) == 0x18, "Struct_14120a720_entry layout");
}

// Opaque_1411eff00_userData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411eff00_userData;

namespace {
// Struct_14120a720_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14120a720_table {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* entries;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14120a720_table) == 0x30, "Struct_14120a720_table layout");
}

extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417efb40;
extern "C" unsigned int DAT_1420d42c0;

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void AddConnectedPreferredMeshes(void* scrap /* src: GUESS (low) */, char* item /* src: GUESS (low) */, void* out /* src: GUESS (low) */, char* table /* src: GUESS (low) */);  // 14120a0b0
extern "C" void UseAllLoadedNavmeshes(void* scrap /* src: GUESS (low) */, void* table /* src: GUESS (low) */);  // 14120a8f0

namespace {

struct ScrapAllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) : vtbl(&vtbl_1417efb40), alloc(a) {}
    __forceinline ~ScrapAllocFunctor() { vtbl = &vtbl_1417e1408; }
};

struct ScrapPtrArray {
    void* unk0;
    char** data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
};

}  // namespace

extern "C" void sub_14120a720(
    int16_t mode /* src: GUESS (high) */,
    ScrapPtrArray* scrap /* src: GUESS (medium) */,
    Struct_141204a20* refList /* src: GUESS (medium) */,
    unsigned int startIdx /* src: GUESS (medium) */,
    Opaque_1411eff00_userData* outA /* src: GUESS (low) */,
    unsigned int endIdx /* src: GUESS (medium) */,
    Opaque_1411eff00_userData* outB /* src: GUESS (low) */,
    Struct_14120a720_table* table /* src: GUESS (medium) */) {
    unsigned int idx = startIdx;  // src: GUESS (medium)
    if (mode != 0) {
        if (mode == 1) {
            UseAllLoadedNavmeshes(scrap, table);
        }
        return;
    }

    if (startIdx <= endIdx) {
        do {
            char* base = (char*)&refList->virtualNodes;  // src: GUESS (medium)
            if (refList->virtualNodeCapacity >= 0) {
                base = (char*)refList->virtualNodes;
            }
            char* item = ((Struct_1408e0290_a1_el*)base)[(uint64_t)idx].unk10;  // src: GUESS (medium)
            unsigned int key = *(unsigned int*)item;  // src: GUESS (medium)
            unsigned int hash = 0;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&hash, key);

            // walk the bucket chain for this key in the hash table
            char* entries = (char*)table->entries;  // src: GUESS (medium)
            if (entries) {
                unsigned int mask = table->capacity - 1;  // src: GUESS (medium)
                Struct_14120a720_entry* entry = &((Struct_14120a720_entry*)entries)[(uint64_t)(hash & mask)];  // src: GUESS (medium)
                for (bool done = (entry->next == nullptr);  // src: GUESS (medium)
                     !done;
                     done = ((char*)entry == (char*)table->sentinel)) {
                    if (entry->key == key) {
                        // scan the scrap for an existing copy before appending
                        unsigned int found = 0xFFFFFFFFu;  // src: GUESS (medium)
                        unsigned int count = scrap->size;  // src: GUESS (medium)
                        unsigned int i = 0;  // src: GUESS (medium)
                        if (count != 0) {
                            do {
                                if (found != 0xFFFFFFFFu)
                                    break;
                                found = i;
                                if (scrap->data[i] != item)
                                    found = 0xFFFFFFFFu;
                                ++i;
                            } while (i < count);
                            if (found != 0xFFFFFFFFu)
                                break;
                        }
                        {
                            ScrapAllocFunctor func(scrap);  // src: GUESS (medium)
                            unsigned int newIdx = BSTArrayBase_AddUninitialized(  // src: GUESS (medium)
                                &scrap->size,
                                &func,
                                scrap->cap,
                                8u);
                            if (newIdx != 0xFFFFFFFFu) {
                                scrap->data[newIdx] = item;
                            }
                        }
                        break;
                    }
                    entry = entry->next;
                }
            }
            ++idx;
        } while (idx <= endIdx);
    }

    unsigned int finalSize = scrap->size;  // src: GUESS (medium)
    if (finalSize == 0) {
        UseAllLoadedNavmeshes(scrap, table);
        return;
    }

    // dispatch the first and last collected entries when the count is within the limit
    if (finalSize <= uiSmallNavmeshInfoPathSC_Pathfinding) {
        char** data = scrap->data;  // src: GUESS (medium)
        Opaque_14120a720_first* first = (Opaque_14120a720_first*)data[0];  // src: GUESS (medium)
        Opaque_14120a720_last* last = (Opaque_14120a720_last*)data[finalSize - 1];  // src: GUESS (medium)
        if (first && last) {
            AddConnectedPreferredMeshes(scrap, (char*)first, outA, (char*)table);
            AddConnectedPreferredMeshes(scrap, (char*)last, outB, (char*)table);
        }
    }
}
