// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reinserts 0x18-byte chained entries via free-slot scan, matching a scatter-tab)
// Hash table grow/rehash: doubles bucket count and reinserts chained 0x18-byte entries.
#include "types/Struct_1411dc470.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1411dcc00_oldEntries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411dcc00_oldEntries {
    unsigned char _pad_0[0x10];
    unsigned long long freeSlot;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411dcc00_oldEntries) == 0x18, "Struct_1411dcc00_oldEntries layout");
}

namespace {
// Struct_1411dcc00_cursor_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411dcc00_cursor_2 {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411dcc00_cursor_2) == 0x18, "Struct_1411dcc00_cursor_2 layout");
}

namespace {
// Struct_1411dcc00_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dcc00_cand {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411dcc00_cand) == 0x18, "Struct_1411dcc00_cand layout");
}

namespace {
// Struct_1411dcc00_home: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dcc00_home {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1411dcc00_home) == 0x18, "Struct_1411dcc00_home layout");
}

namespace {
struct Struct_1411dcc00_cursor;
}

namespace {
// Struct_1411dcc00_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dcc00_cursor {
    unsigned char _pad_0[0x10];
    Struct_1411dcc00_cursor* freeSlot;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411dcc00_cursor) == 0x18, "Struct_1411dcc00_cursor layout");
}

namespace {
// Struct_1411dcc00_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dcc00_slot {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned long long freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1411dcc00_slot) == 0x18, "Struct_1411dcc00_slot layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

extern "C" unsigned long long sub_1411dcc00(Struct_1411dc470* self /* src: GUESS (medium) */) {
    int oldBucketCount = self->capacity;  // src: GUESS (medium)
    Struct_1411dcc00_oldEntries* oldEntries = (Struct_1411dcc00_oldEntries*)*(char**)&self->entries;  // src: GUESS (medium)
    unsigned long long ret = (unsigned)(2 * oldBucketCount);  // src: GUESS (medium)
    if (!oldBucketCount)
        ret = 0x40;
    self->capacity = ret;
    self->freeCount = ret;
    *(char**)&self->entries = (char*)&self->unk18;
    self->freeIndex = ret;
    if ((&self->unk18) != nullptr && (unsigned)ret) {
        char* bucket = (char*)&self->unk28;  // src: GUESS (low)
        unsigned remaining = ret;  // src: GUESS (low)
        do {
            *(unsigned long long*)bucket = 0;
            bucket += 0x18;
        } while (--remaining);
    }
    if (oldEntries && oldBucketCount) {
        do {
            --oldBucketCount;
            if (oldEntries->freeSlot) {
                unsigned oldHash;  // src: GUESS (low)
                BSCRC32_CRC_4Bytes(&oldHash, *(unsigned*)oldEntries);
                char* newBuckets = (char*)self->entries;  // src: GUESS (medium)
                if (newBuckets) {
                    int mask = self->capacity - 1;  // src: GUESS (medium)
                    Struct_1411dcc00_slot* slot = (Struct_1411dcc00_slot*)(newBuckets + 0x18ULL * (oldHash & (unsigned)mask));  // src: GUESS (medium)
                    if (slot->freeSlot) {
                        int freeCount = self->freeCount;  // src: GUESS (medium)
                        Struct_1411dcc00_cursor* freeSlot = 0;  // src: GUESS (medium)
                        if (freeCount) {
                            unsigned freeIdx = self->freeIndex;  // src: GUESS (medium)
                            Struct_1411dcc00_cand* cand;  // src: GUESS (low)
                            do {
                                freeIdx = (unsigned)mask & (freeIdx - 1);
                                self->freeIndex = freeIdx;
                                cand = (Struct_1411dcc00_cand*)(newBuckets + 0x18ULL * freeIdx);
                                if (cand->next)
                                    cand = (Struct_1411dcc00_cand*)freeSlot;
                                freeSlot = (Struct_1411dcc00_cursor*)cand;
                            } while (!cand);
                            self->freeCount = freeCount - 1;
                        }
                        unsigned slotHash;  // src: GUESS (low)
                        BSCRC32_CRC_4Bytes(&slotHash, slot->key);
                        Struct_1411dcc00_home* home = (Struct_1411dcc00_home*)(newBuckets + 0x18ULL * (slotHash & (unsigned)(self->capacity - 1)));  // src: GUESS (medium)
                        if ((char*)slot == (char*)home) {
                            if (freeSlot) {
                                _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((__m128i*)oldEntries));
                                *(unsigned long long*)&freeSlot->freeSlot = oldEntries->freeSlot;
                                ret = slot->freeSlot;
                                *(unsigned long long*)&freeSlot->freeSlot = ret;
                                slot->freeSlot = (unsigned long long)freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                ret = slot->freeSlot;
                                *(unsigned long long*)&freeSlot->freeSlot = ret;
                                slot->freeSlot = 0;
                            }
                        } else {
                            for (Struct_1411dcc00_cursor_2* cursor = (Struct_1411dcc00_cursor_2*)home->freeSlot; (char*)cursor != (char*)slot; cursor = (Struct_1411dcc00_cursor_2*)cursor->next)  // src: GUESS (medium)
                                home = (Struct_1411dcc00_home*)cursor;
                            if (freeSlot) {
                                _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((__m128i*)slot));
                                *(unsigned long long*)&freeSlot->freeSlot = slot->freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            home->freeSlot = (char*)freeSlot;
                            _mm_storeu_si128((__m128i*)slot, _mm_loadu_si128((__m128i*)oldEntries));
                            slot->freeSlot = oldEntries->freeSlot;
                            ret = self->sentinel;
                            slot->freeSlot = ret;
                        }
                    } else {
                        _mm_storeu_si128((__m128i*)slot, _mm_loadu_si128((__m128i*)oldEntries));
                        slot->freeSlot = oldEntries->freeSlot;
                        ret = self->sentinel;
                        slot->freeSlot = ret;
                        --*(int*)&self->freeCount;
                    }
                }
            }
            ++oldEntries;
        } while (oldBucketCount);
    }
    return ret;  // src: GUESS (low)
}
