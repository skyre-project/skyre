// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (bucket probe, chain walk, free-slot displacement, grows via sub_1409c1410, returns true; Gamebryo-st)
// sub_1409bf8f0: hash-map insert-or-assign (bucket probe, chain walk, displacement) returning true.
#include "types/_nested.h"
#include "array_element.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1409bf8f0_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bf8f0_cand {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_1409bf8f0_cand) == 0x20, "Struct_1409bf8f0_cand layout");
}

namespace {
// Struct_1409bf8f0_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bf8f0_it {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_1409bf8f0_it) == 0x20, "Struct_1409bf8f0_it layout");
}

namespace {
// Struct_1409bf8f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bf8f0_node {
    unsigned long long unk00;           // 00
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    char* unk18;                        // 18
};
static_assert(sizeof(Struct_1409bf8f0_node) == 0x20, "Struct_1409bf8f0_node layout");
}

namespace {
// Struct_1409bf8f0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bf8f0_prev {
    unsigned char _pad_0[0x18];
    char* freeSlot;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1409bf8f0_prev) == 0x20, "Struct_1409bf8f0_prev layout");
}

namespace {
struct Struct_1409bf8f0_freeSlot;
}

// Opaque_1409bf8f0_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409bf8f0_value;

namespace {
// Struct_1409bf8f0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bf8f0_bucket {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    Struct_1409bf8f0_freeSlot* unk18;   // 18
};
static_assert(sizeof(Struct_1409bf8f0_bucket) == 0x20, "Struct_1409bf8f0_bucket layout");
}

namespace {
// Struct_1409bf8f0_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bf8f0_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    Struct_1409bf8f0_freeSlot* next;   // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1409bf8f0_freeSlot) == 0x20, "Struct_1409bf8f0_freeSlot layout");
}

// sub_1409c1410 = BSScatterTable::Grow
extern "C" void BSScatterTable_Grow_c1410(void* self);  // 1409c1410
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
// sub_141491b00 = BSScript::Variant::operator=
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
// sub_140ce25f0 = CRC32Calculator::SizeOf64
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

namespace {
struct KeyGuard {
    unsigned long long* p;
    ~KeyGuard() {}
};
}

extern "C" char sub_1409bf8f0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */, Opaque_1409bf8f0_value* value /* src: GUESS (medium) */) {
    KeyGuard g = {key};
    unsigned hash;  // src: GUESS (low)
    unsigned dstHash;  // src: GUESS (low)
    unsigned freeIdx;  // src: GUESS (low)
    char* buckets;  // src: GUESS (medium)
    Struct_1409bf8f0_bucket* bucket;  // src: GUESS (medium)
    Struct_1409bf8f0_node* node;  // src: GUESS (medium)
    Struct_1409bf8f0_freeSlot* freeSlot = 0;  // src: GUESS (medium)
    Struct_1409bf8f0_prev* prev;  // src: GUESS (medium)
    Struct_1409bf8f0_cand* cand;  // src: GUESS (medium)
    int count;  // src: GUESS (low)
    int mask;  // src: GUESS (medium)
    unsigned long long savedNext;  // src: GUESS (low)
    char* savedHead;  // src: GUESS (low)
    char* savedHead2;  // src: GUESS (low)
    Struct_1409bf8f0_it* it;  // src: GUESS (low)

    BSCRC32_CRC_8Bytes(&hash, *g.p);
    unsigned hashVal = hash;  // src: GUESS (low)

    // Buckets are 0x20 bytes: key at +0, value at +8, chain next at +0x18.
top:
    buckets = (char*)self->entries;
    if (!buckets) {
        BSScatterTable_Grow_c1410(self);
        goto top;
    }
    mask = self->capacity - 1;
    bucket = (Struct_1409bf8f0_bucket*)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, ((unsigned)hashVal & (unsigned)mask));
    if (bucket->unk18) {
        node = (Struct_1409bf8f0_node*)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, ((unsigned)hashVal & (unsigned)(self->capacity - 1)));
        do {
            if (node->unk00 == *key) {
                BSScript_Variable_Assign(&node->unk08, value);
                return 1;
            }
            node = (Struct_1409bf8f0_node*)node->unk18;
        } while ((char*)node != (char*)self->sentinel);
        freeSlot = 0;
        count = self->free;
        if (!count) {
            BSScatterTable_Grow_c1410(self);
            goto top;
        }
        freeIdx = self->good;
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            self->good = freeIdx;
            cand = (Struct_1409bf8f0_cand*)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, (unsigned long long)freeIdx);
            if (cand->unk18)
                cand = (Struct_1409bf8f0_cand*)freeSlot;
            freeSlot = (Struct_1409bf8f0_freeSlot*)cand;
        } while (!cand);
        self->free = count - 1;
        BSCRC32_CRC_8Bytes(&dstHash, bucket->unk00);
        prev = (Struct_1409bf8f0_prev*)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, (unsigned long long)(dstHash & (unsigned)(self->capacity - 1)));
        if ((char*)bucket == (char*)prev) {
            savedNext = (unsigned long long)bucket->unk18;
            BSFixedString_ctor_b1040(freeSlot, g.p);
            freeSlot->unk08 = 0;
            freeSlot->unk10 = 0;
            BSScript_Variable_Assign(&freeSlot->unk08, value);
            *(unsigned long long*)&freeSlot->next = savedNext;
            bucket->unk18 = freeSlot;
        } else {
            // Occupant belongs to another chain: move it to the free slot and take its place.
            for (it = (Struct_1409bf8f0_it*)prev->freeSlot; (char*)it != (char*)bucket; it = (Struct_1409bf8f0_it*)it->unk18)
                prev = (Struct_1409bf8f0_prev*)it;
            _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((const __m128i*)bucket));
            _mm_storeu_si128((__m128i*)&freeSlot->unk10, _mm_loadu_si128((const __m128i*)&bucket->unk10));
            prev->freeSlot = (char*)freeSlot;
            savedHead = (char*)self->sentinel;
            BSFixedString_ctor_b1040(bucket, g.p);
            bucket->unk08 = 0;
            bucket->unk10 = 0;
            BSScript_Variable_Assign(&bucket->unk08, value);
            *(char**)&bucket->unk18 = savedHead;
        }
    } else {
        savedHead2 = (char*)self->sentinel;
        BSFixedString_ctor_b1040(bucket, g.p);
        bucket->unk08 = 0;
        bucket->unk10 = 0;
        BSScript_Variable_Assign(&bucket->unk08, value);
        *(char**)&bucket->unk18 = savedHead2;
        --*(int*)&self->free;
    }
    return 1;
}
