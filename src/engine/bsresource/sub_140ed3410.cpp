// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity with 0x80 minimum, zeroes new entries, reinserts live entries into a chained table)
#include "types/Struct_140ecfb80.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140ecfb80_unkC18_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140ecfb80_unkC18_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140ed3410_cpy24_d: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ed3410_cpy24_d {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed3410_cpy24_d) == 0x18, "Struct_140ed3410_cpy24_d layout");
}

namespace {
// Struct_140ed3410_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed3410_newEntries {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed3410_newEntries) == 0x18, "Struct_140ed3410_newEntries layout");
}

namespace {
// Struct_140ed3410_oldEntries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed3410_oldEntries {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed3410_oldEntries) == 0x18, "Struct_140ed3410_oldEntries layout");
}

namespace {
// Struct_140ed3410_bucketStart: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed3410_bucketStart {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ed3410_bucketStart) == 0x18, "Struct_140ed3410_bucketStart layout");
}

namespace {
// Struct_140ed3410_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed3410_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed3410_candidate) == 0x18, "Struct_140ed3410_candidate layout");
}

namespace {
// Struct_140ed3410_iter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed3410_iter {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed3410_iter) == 0x18, "Struct_140ed3410_iter layout");
}

namespace {
struct Struct_140ed3410_freeSlot;
}

namespace {
// Struct_140ed3410_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed3410_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed3410_bucket) == 0x18, "Struct_140ed3410_bucket layout");
}

namespace {
// Struct_140ed3410_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed3410_freeSlot {
    unsigned char _pad_0[0x10];
    Struct_140ed3410_freeSlot* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed3410_freeSlot) == 0x18, "Struct_140ed3410_freeSlot layout");
}
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
namespace {
__forceinline void cpy24(Struct_140ed3410_cpy24_d* d, Struct_140ed3410_cpy24_d* s) {
    _mm_storeu_si128((__m128i*)d, _mm_loadu_si128((const __m128i*)s));
    d->next = s->next;
}
}
// Rebuilds a 0x18-byte-entry hash table: doubles capacity (min 0x80), then reinserts live entries.
extern "C" long long sub_140ed3410(Struct_140ecfb80* self /* src: GUESS (high) */) {
    int oldSize = self->tableCapacity;  // src: GUESS (medium)
    Struct_140ed3410_oldEntries* oldEntries = (Struct_140ed3410_oldEntries*)*(char**)&self->entries;  // src: GUESS (medium)
    unsigned long long newSize = (unsigned)(2 * oldSize);  // src: GUESS (medium)
    if (!oldSize) newSize = 0x80;
    self->tableCapacity = newSize;
    Struct_140ed3410_newEntries* newEntries = (Struct_140ed3410_newEntries*)&self->unk18;  // src: GUESS (medium)
    self->freeCount = newSize;
    *(char**)&self->entries = (char*)newEntries;
    self->freeIndex = newSize;
    if (newEntries && (unsigned)newSize) {
        char* cursor = (char*)&newEntries->next;  // src: GUESS (medium)
        unsigned count = newSize;  // src: GUESS (medium)
        do {
            *(unsigned long long*)cursor = 0;
            cursor += 0x18;
        } while (--count);
        newSize = count;
    }
    if (oldEntries && oldSize) {
        do {
            --oldSize;
            if (oldEntries->next) {
                char* entries = (char*)self->entries;  // src: GUESS (medium)
                if (entries) {
                    int mask = self->tableCapacity - 1;  // src: GUESS (medium)
                    Struct_140ed3410_bucket* bucket = (Struct_140ed3410_bucket*)&((Struct_140ecfb80_unkC18_el*)entries)[((unsigned)mask & *(unsigned*)oldEntries)];  // src: GUESS (medium)
                    if (bucket->next) {
                        int freeCount = self->freeCount;  // src: GUESS (medium)
                        Struct_140ed3410_freeSlot* freeSlot = 0;  // src: GUESS (medium)
                        if (freeCount) {
                            unsigned freeIndex = self->freeIndex;  // src: GUESS (medium)
                            Struct_140ed3410_candidate* candidate;  // src: GUESS (medium)
                            do {
                                freeIndex = (unsigned)mask & (freeIndex - 1);
                                self->freeIndex = freeIndex;
                                candidate = (Struct_140ed3410_candidate*)&((Struct_140ecfb80_unkC18_el*)entries)[freeIndex];
                                if (candidate->next) candidate = (Struct_140ed3410_candidate*)freeSlot;
                                freeSlot = (Struct_140ed3410_freeSlot*)candidate;
                            } while (!candidate);
                            self->freeCount = freeCount - 1;
                        }
                        Struct_140ed3410_bucketStart* bucketStart = (Struct_140ed3410_bucketStart*)&((Struct_140ecfb80_unkC18_el*)entries)[(bucket->key & (unsigned)mask)];  // src: GUESS (medium)
                        if ((char*)bucket == (char*)bucketStart) {
                            if (freeSlot) {
                                cpy24((Struct_140ed3410_cpy24_d*)freeSlot, (Struct_140ed3410_cpy24_d*)oldEntries);
                                newSize = bucket->next;
                                *(unsigned long long*)&freeSlot->next = newSize;
                                bucket->next = (unsigned long long)freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                newSize = bucket->next;
                                *(unsigned long long*)&freeSlot->next = newSize;
                                bucket->next = (unsigned long long)freeSlot;
                            }
                        } else {
                            for (Struct_140ed3410_iter* iter = (Struct_140ed3410_iter*)bucketStart->freeSlot; (char*)iter != (char*)bucket; iter = (Struct_140ed3410_iter*)iter->next)  // src: GUESS (medium)
                                bucketStart = (Struct_140ed3410_bucketStart*)iter;
                            if (freeSlot) {
                                cpy24((Struct_140ed3410_cpy24_d*)freeSlot, (Struct_140ed3410_cpy24_d*)bucket);
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            *(unsigned long long*)&bucketStart->freeSlot = (unsigned long long)freeSlot;
                            cpy24((Struct_140ed3410_cpy24_d*)bucket, (Struct_140ed3410_cpy24_d*)oldEntries);
                            newSize = self->unk10;
                            bucket->next = newSize;
                        }
                    } else {
                        cpy24((Struct_140ed3410_cpy24_d*)bucket, (Struct_140ed3410_cpy24_d*)oldEntries);
                        newSize = self->unk10;
                        bucket->next = newSize;
                        --*(int*)&self->freeCount;
                    }
                }
            }
            ++oldEntries;
        } while (oldSize);
    }
    return newSize;
}
