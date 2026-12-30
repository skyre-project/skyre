// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained 16-byte node hash map with free-list, grows via sub_141562030, returns false on duplicate ke)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141561b70 -- hash map (16-byte nodes, chained in-array) insert of int key -> int value; returns false (and the existing value in *a4) when the key is present.
#include "types/_nested.h"
#include "array_element.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_141561b70_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141561b70_i {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141561b70_i) == 0x10, "Struct_141561b70_i layout");
}

namespace {
// Struct_141561b70_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141561b70_v15 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141561b70_v15) == 0x10, "Struct_141561b70_v15 layout");
}

namespace {
// Struct_141561b70_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141561b70_v16 {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141561b70_v16) == 0x10, "Struct_141561b70_v16 layout");
}

namespace {
struct Struct_141561b70_fr;
struct Struct_141561b70_v12;
}

// Opaque_141561b70_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141561b70_a1;

namespace {
// Struct_141561b70_fr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141561b70_fr {
    int key;                          // 00  src: GUESS (medium)
    int mappedValue;                          // 04  src: GUESS (medium)
    Struct_141561b70_fr* next;         // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141561b70_fr) == 0x10, "Struct_141561b70_fr layout");
}

namespace {
// Struct_141561b70_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141561b70_v12 {
    int key;                          // 00  src: GUESS (medium)
    int mappedValue;                          // 04  src: GUESS (medium)
    Struct_141561b70_v12* next;        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141561b70_v12) == 0x10, "Struct_141561b70_v12 layout");
}

extern "C" void BSScatterTable_Resize_62030(char* self);  // 141562030

extern "C" bool sub_141561b70(clib::BSTScatterTableBody* self /* src: GUESS (medium) map */, int* keyPtr /* src: GUESS (medium) keyPtr */, int* value /* src: GUESS (medium) valuePtr */, int* out /* src: GUESS (medium) outValue */) {
    int hash;  // src: GUESS (high) key
    int* copy;  // src: GUESS (high) keyRef
    char* entries;  // src: GUESS (high) nodes
    int mask;  // src: GUESS (high) mask
    Struct_141561b70_fr* mainEntry;  // src: GUESS (high) bucketHead
    Struct_141561b70_v12* unk08;  // src: GUESS (high) probe
    int free;  // src: GUESS (medium) freeCount
    int good;  // src: GUESS (medium) freeIdx
    Struct_141561b70_v15* candidate;  // src: GUESS (medium) candidate
    Struct_141561b70_v16* homeEntry;  // src: GUESS (medium) prev
    Struct_141561b70_i* i;  // src: GUESS (medium) cur
    char* nextEntry;  // src: GUESS (medium) next
    char* sentinel;  // src: GUESS (medium) sentinel
    char* reloadedSentinel;  // src: GUESS (medium) sentinel
    Struct_141561b70_fr* fr;  // src: GUESS (medium) freeNode
    bool inserted;  // src: GUESS (high) result

    hash = *keyPtr;
    copy = keyPtr;
top:
    entries = (char*)self->entries;
    if (!entries) {
        BSScatterTable_Resize_62030((char*)self);
        goto top;
    }
    mask = (int)self->capacity - 1;
    mainEntry = (Struct_141561b70_fr*)ARRAY_ELEMENT(Struct_TES_interiorCell_el_2, entries, (unsigned)(hash & (unsigned)mask));
    if (mainEntry->next) {
        unk08 = (Struct_141561b70_v12*)ARRAY_ELEMENT(Struct_TES_interiorCell_el_2, entries, (unsigned)(hash & (unsigned)((int)self->capacity - 1)));
        do {
            if (unk08->key == *copy) {
                *out = unk08->mappedValue;
                inserted = false;
                return inserted;
            }
            unk08 = unk08->next;
        } while ((char*)unk08 != (char*)self->sentinel);
        free = self->free;
        keyPtr = nullptr;
        if (!free) {
            BSScatterTable_Resize_62030((char*)self);
            goto top;
        }  // retail: no free slot -> grow, then retry (this retried without growing: endless loop, Breezehome)
        good = self->good;
        do {
            candidate = (Struct_141561b70_v15*)ARRAY_ELEMENT(Struct_TES_interiorCell_el_2, entries, (unsigned)(mask & (good - 1)));
            good = mask & (good - 1);
            self->good = good;
            if (candidate->next)
                candidate = (Struct_141561b70_v15*)keyPtr;
            keyPtr = (int*)candidate;
        } while (!candidate);
        fr = (Struct_141561b70_fr*)keyPtr;
        self->free = free - 1;
        homeEntry = (Struct_141561b70_v16*)ARRAY_ELEMENT(Struct_TES_interiorCell_el_2, entries, ((unsigned)mask & (unsigned int)mainEntry->key));
        if ((char*)mainEntry == (char*)homeEntry) {
            nextEntry = (char*)mainEntry->next;
            fr->key = *copy;
            fr->mappedValue = *value;
            *(char**)&fr->next = nextEntry;
            mainEntry->next = fr;
        } else {
            for (i = (Struct_141561b70_i*)homeEntry->next; (char*)i != (char*)mainEntry; i = (Struct_141561b70_i*)i->next)
                homeEntry = (Struct_141561b70_v16*)i;
            _mm_storeu_si128((__m128i*)fr, _mm_loadu_si128((__m128i*)mainEntry));
            homeEntry->next = (char*)fr;
            sentinel = (char*)self->sentinel;
            mainEntry->key = *copy;
            mainEntry->mappedValue = *value;
            *(char**)&mainEntry->next = sentinel;
        }
    } else {
        reloadedSentinel = (char*)self->sentinel;
        mainEntry->key = *copy;
        mainEntry->mappedValue = *value;
        *(char**)&mainEntry->next = reloadedSentinel;
        --*(int*)&self->free;
    }
    inserted = true;
    return inserted;
}
