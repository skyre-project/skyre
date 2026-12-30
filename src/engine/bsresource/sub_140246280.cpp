// name: BSDeferredQueue::FlipAndDrainBucket  // src: GUESS (confidence: low) (atomically flips a bucket index at +0x158, then pops and processes each entry in that bucket's spin-)
// Pops an entry from a lock-protected per-bucket list in a1 (spin-lock at +0x128+24*i), calls sub_140247040 on success, loops until the list is empty.
#include "array_element.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140246280_unk130_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140246280_unk130_el {
    unsigned char head[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140246280_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140246280_self_2 {
    unsigned char _pad_0[0x130];
    unsigned char heads[0x8];  // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140246280_self_2) == 0x138, "Struct_140246280_self_2 layout");
}

namespace {
// Struct_140246280_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140246280_self {
    unsigned char _pad_0[0x158];
    unsigned int cursor;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140246280_self) == 0x15C, "Struct_140246280_self layout");
}

namespace {
struct Struct_140246280_entry;
}

namespace {
// Struct_140246280_bucketHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140246280_bucketHead {
    Struct_140246280_entry* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140246280_bucketHead) == 0x8, "Struct_140246280_bucketHead layout");
}

namespace {
// Struct_140246280_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140246280_entry {
    unsigned char _pad_0[0x18];
    Struct_140246280_entry* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140246280_entry) == 0x20, "Struct_140246280_entry layout");
}

struct Table;
struct Entry;
extern "C" void BSResourceCache_TryRetireEntry(void* t, void* e, int tries);  // 140247040

namespace {
// Struct_140246280_self_a_e128: an element of the array at 128, the fields this code uses; src: SHAPE (class not known)
struct Struct_140246280_self_a_e128 {
    long lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char tail[0x8];  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140246280_self_a_e128) == 0x18, "Struct_140246280_self_a_e128 layout");
// Struct_140246280_self_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140246280_self_a {
    unsigned char _pad_0[0x128];
    Struct_140246280_self_a_e128 queueSlots[1];  // 128  src: GUESS (medium)
};
}

extern "C" char sub_140246280(Struct_140246280_self* self /* src: GUESS (medium) */) {
    unsigned int bucketIndex;  // src: GUESS (medium)
    long expected;  // src: GUESS (low)
    _m_prefetchw(&self->cursor);
    do {
        bucketIndex = self->cursor;
        expected = self->cursor;
    } while (expected != _InterlockedCompareExchange((volatile long*)&self->cursor, (bucketIndex - 1) & 1, expected));

    Struct_140246280_entry* entry = 0;  // src: GUESS (medium)
    Struct_140246280_bucketHead* bucketHead = (Struct_140246280_bucketHead*)ARRAY_ELEMENT(Struct_140246280_unk130_el, (((Struct_140246280_self_2*)self)->heads), bucketIndex);  // src: GUESS (medium)
    char hadEntry;  // src: GUESS (medium)
    for (;;) {
        // Per-bucket spin-lock: wait until it is free, then take it.
        while (_InterlockedCompareExchange((volatile long*)&ARRAY_ELEMENT(Struct_140246280_self_a_e128, ((Struct_140246280_self_a*)self)->queueSlots, bucketIndex)->lock, 1, 0))
            Sleep(0);
        _mm_mfence();
        Struct_140246280_entry* node = bucketHead->head;  // src: GUESS (medium)
        if (node) {
            entry = node;
            bucketHead->head = node->next;
            hadEntry = 1;
            node->next = 0;
            if (!bucketHead->head)
                *(void***)ARRAY_ELEMENT(Struct_140246280_self_a_e128, ((Struct_140246280_self_a*)self)->queueSlots, bucketIndex)->tail = (void**)bucketHead;
        } else {
            hadEntry = 0;
        }
        ARRAY_ELEMENT(Struct_140246280_self_a_e128, ((Struct_140246280_self_a*)self)->queueSlots, bucketIndex)->lock = 0;
        _mm_mfence();
        if (!hadEntry)
            break;
        BSResourceCache_TryRetireEntry(self, entry, bucketIndex);
    }
    return hadEntry;  // src: GUESS (low)
}
