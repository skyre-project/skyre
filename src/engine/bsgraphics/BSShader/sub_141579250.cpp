// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key into bucket chain, replaces existing value or inserts, calls grow helper when table is em)
// Hash-table insert-or-replace keyed by dword at *a2; stores *a3 value. Returns 1.
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_141579250_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141579250_cand {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141579250_cand) == 0x10, "Struct_141579250_cand layout");
}

namespace {
// Struct_141579250_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141579250_freeSlot {
    void* entry;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141579250_freeSlot) == 0x10, "Struct_141579250_freeSlot layout");
}

namespace {
// Struct_141579250_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141579250_it {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141579250_it) == 0x10, "Struct_141579250_it layout");
}

namespace {
// Struct_141579250_prevHome: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141579250_prevHome {
    unsigned char _pad_0[0x8];
    char* freeSlot;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141579250_prevHome) == 0x10, "Struct_141579250_prevHome layout");
}

namespace {
// Struct_141579250_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141579250_value {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141579250_value) == 0x8, "Struct_141579250_value layout");
}

namespace {
struct Struct_141579250_bucket;
struct Struct_141579250_node;
}

namespace {
// Struct_141579250_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141579250_bucket {
    void* entry;                        // 00  src: GUESS (medium)
    Struct_141579250_bucket* next;     // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141579250_bucket) == 0x10, "Struct_141579250_bucket layout");
}

namespace {
// Struct_141579250_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141579250_node {
    void* entry;                        // 00  src: GUESS (medium)
    Struct_141579250_node* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141579250_node) == 0x10, "Struct_141579250_node layout");
}

extern "C" void BSTScatterTable_Resize_63640(void* a1);  // 141563640

extern "C" char sub_141579250(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, int* key /* src: GUESS (high) */, Struct_141579250_value* value /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)  low dword of *key
    char* entries;  // src: GUESS (medium)  bucket array at table+0x20
    unsigned mask;  // src: GUESS (medium)  bucket count - 1
    Struct_141579250_bucket* bucket;  // src: GUESS (medium)  home bucket for hash
    Struct_141579250_node* node;  // src: GUESS (medium)  chain walk cursor
    unsigned count;  // src: GUESS (medium)  element count at table+0x8
    Struct_141579250_freeSlot* freeSlot;  // src: GUESS (low)     free node found while scanning
    unsigned freeIdx;  // src: GUESS (low)     free-list cursor
    Struct_141579250_cand* cand;  // src: GUESS (low)     candidate free node
    Struct_141579250_prevHome* prevHome;  // src: GUESS (low)     predecessor during chain move
    Struct_141579250_it* it;  // src: GUESS (low)     iterator over chain
    char* oldHead;  // src: GUESS (low)     saved chain head
    Struct_141579250_bucket* oldNext;  // src: GUESS (low)     saved next pointer
    Struct_141579250_bucket* head;  // src: GUESS (low)     saved bucket head for empty case

    hash = *key;
    for (;;) {
        entries = (char*)table->entries;
        if (entries)
            break;
    L13:
        BSTScatterTable_Resize_63640(table);
    }
    mask = table->capacity - 1;
    bucket = (Struct_141579250_bucket*)&((Struct_TES_interiorCell_el_2*)entries)[((unsigned long long)hash & (unsigned long long)mask)];
    if (bucket->next) {
        node = (Struct_141579250_node*)&((Struct_TES_interiorCell_el_2*)entries)[((unsigned long long)hash & (unsigned long long)(table->capacity - 1))];
        do {
            if (*(unsigned int*)node->entry == (unsigned)*key) {
                node->entry = value->entry;
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)table->sentinel);
        count = table->free;
        freeSlot = 0;
        if (!count)
            goto L13;
        freeIdx = table->good;
        do {
            cand = (Struct_141579250_cand*)&((Struct_TES_interiorCell_el_2*)entries)[((unsigned long long)mask & (unsigned long long)(freeIdx - 1))];
            freeIdx = mask & (freeIdx - 1);
            table->good = freeIdx;
            if (cand->next)
                cand = (Struct_141579250_cand*)freeSlot;
            freeSlot = (Struct_141579250_freeSlot*)cand;
        } while (!cand);
        table->free = count - 1;
        prevHome = (Struct_141579250_prevHome*)&((Struct_TES_interiorCell_el_2*)entries)[((unsigned long long)mask & (unsigned long long)*(unsigned int*)bucket->entry)];
        if ((char*)bucket == (char*)prevHome) {
            oldNext = bucket->next;
            freeSlot->entry = value->entry;
            freeSlot->next = oldNext;
            *(char**)&bucket->next = (char*)freeSlot;
        } else {
            for (it = (Struct_141579250_it*)prevHome->freeSlot; (char*)it != (char*)bucket; it = (Struct_141579250_it*)it->next)
                prevHome = (Struct_141579250_prevHome*)it;
            *(__m128i*)freeSlot = *(__m128i*)bucket;
            prevHome->freeSlot = (char*)freeSlot;
            oldHead = (char*)table->sentinel;
            bucket->entry = value->entry;
            *(char**)&bucket->next = oldHead;
        }
    } else {
        head = (Struct_141579250_bucket*)table->sentinel;
        bucket->entry = value->entry;
        bucket->next = head;
        --table->free;
    }
    return 1;
}
