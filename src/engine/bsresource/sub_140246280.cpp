// name: BSDeferredQueue::FlipAndDrainBucket  // src: GUESS (confidence: low) (atomically flips a bucket index at +0x158, then pops and processes each entry in that bucket's spin-)
// Pops an entry from a lock-protected per-bucket list in a1 (spin-lock at +0x128+24*i), calls sub_140247040 on success, loops until the list is empty.
#include "array_element.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140246280_unk130_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140246280_unk130_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140246280_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140246280_self_2 {
    unsigned char _pad_0[0x130];
    unsigned char unk130[0x8];  // 130  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140246280_self_2) == 0x138, "Struct_140246280_self_2 layout");
}

namespace {
// Struct_140246280_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140246280_self {
    unsigned char _pad_0[0x158];
    unsigned int unk158;  // 158
};
static_assert(sizeof(Struct_140246280_self) == 0x15C, "Struct_140246280_self layout");
}

namespace {
struct Struct_140246280_entry;
}

namespace {
// Struct_140246280_bucketHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140246280_bucketHead {
    Struct_140246280_entry* unk00;  // 00
};
static_assert(sizeof(Struct_140246280_bucketHead) == 0x8, "Struct_140246280_bucketHead layout");
}

namespace {
// Struct_140246280_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140246280_entry {
    unsigned char _pad_0[0x18];
    Struct_140246280_entry* unk18;  // 18
};
static_assert(sizeof(Struct_140246280_entry) == 0x20, "Struct_140246280_entry layout");
}

struct Table;
struct Entry;
extern "C" void BSResourceCache_TryRetireEntry(void* t, void* e, int tries);  // 140247040

namespace {
// Struct_140246280_self_a_e128: an element of the array at 128, the fields this code uses; src: SHAPE (class not known)
struct Struct_140246280_self_a_e128 {
    long unk00;  // 00
    unsigned char _pad_4[0xC];
    unsigned char unk10[0x8];  // 10
};
static_assert(sizeof(Struct_140246280_self_a_e128) == 0x18, "Struct_140246280_self_a_e128 layout");
// Struct_140246280_self_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140246280_self_a {
    unsigned char _pad_0[0x128];
    Struct_140246280_self_a_e128 unk128[1];  // 128
};
}

extern "C" char sub_140246280(Struct_140246280_self* self /* src: GUESS (medium) */) {
    unsigned int bucketIndex;  // src: GUESS (medium)
    long expected;  // src: GUESS (low)
    _m_prefetchw(&self->unk158);
    do {
        bucketIndex = self->unk158;
        expected = self->unk158;
    } while (expected != _InterlockedCompareExchange((volatile long*)&self->unk158, (bucketIndex - 1) & 1, expected));

    Struct_140246280_entry* entry = 0;  // src: GUESS (medium)
    Struct_140246280_bucketHead* bucketHead = (Struct_140246280_bucketHead*)ARRAY_ELEMENT(Struct_140246280_unk130_el, (((Struct_140246280_self_2*)self)->unk130), bucketIndex);  // src: GUESS (medium)
    char hadEntry;  // src: GUESS (medium)
    for (;;) {
        // Per-bucket spin-lock: wait until it is free, then take it.
        while (_InterlockedCompareExchange((volatile long*)&ARRAY_ELEMENT(Struct_140246280_self_a_e128, ((Struct_140246280_self_a*)self)->unk128, bucketIndex)->unk00, 1, 0))
            Sleep(0);
        _mm_mfence();
        Struct_140246280_entry* node = bucketHead->unk00;  // src: GUESS (medium)
        if (node) {
            entry = node;
            bucketHead->unk00 = node->unk18;
            hadEntry = 1;
            node->unk18 = 0;
            if (!bucketHead->unk00)
                *(void***)ARRAY_ELEMENT(Struct_140246280_self_a_e128, ((Struct_140246280_self_a*)self)->unk128, bucketIndex)->unk10 = (void**)bucketHead;
        } else {
            hadEntry = 0;
        }
        ARRAY_ELEMENT(Struct_140246280_self_a_e128, ((Struct_140246280_self_a*)self)->unk128, bucketIndex)->unk00 = 0;
        _mm_mfence();
        if (!hadEntry)
            break;
        BSResourceCache_TryRetireEntry(self, entry, bucketIndex);
    }
    return hadEntry;  // src: GUESS (low)
}
