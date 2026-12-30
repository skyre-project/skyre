// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reinserts old 24-byte entries via CRC32 hash, uses inline storage and free-slo)
// Rehash/reinsert of a 24-byte-entry hash table (sub_1411d5d60).
#include "types/Struct_1411d54e0.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>

namespace {
// Struct_1411d5d60_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d5d60_cand {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d5d60_cand) == 0x18, "Struct_1411d5d60_cand layout");
}

namespace {
// Struct_1411d5d60_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d5d60_freeSlot {
    unsigned char _pad_0[0x10];
    unsigned long long freeSlot;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d5d60_freeSlot) == 0x18, "Struct_1411d5d60_freeSlot layout");
}

namespace {
// Struct_1411d5d60_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d5d60_slot {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1411d5d60_slot) == 0x18, "Struct_1411d5d60_slot layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" __int64 sub_1411d5d60(Struct_1411d54e0* self /* src: GUESS (medium) hash table object */) {
    unsigned capacity = self->capacity;  // src: GUESS (medium) bucket count at +4
    unsigned long long* oldEntries = (unsigned long long*)self->entries;  // src: GUESS (medium) old bucket array
    unsigned long long ret = (unsigned)(2 * capacity);  // src: GUESS (low) new bucket count, doubled
    if (!capacity)
        ret = 0x20;
    self->capacity = ret;
    unsigned long long newEntries = (unsigned long long)(&self->unk18);  // src: GUESS (medium) inline bucket storage
    self->freeCount = ret;
    self->entries = newEntries;
    self->lastFree = ret;
    if (newEntries != 0 && (unsigned)ret) {
        unsigned long long* initPtr = (unsigned long long*)(newEntries + 0x10);  // src: GUESS (medium) per-bucket chain head
        do {
            *initPtr = 0;
            initPtr += 3;
            ret = (unsigned)(ret - 1);
        } while ((unsigned)ret);
    }
    if (oldEntries && capacity) {
        do {
            --capacity;
            if (oldEntries[2]) {
                unsigned oldHash;  // src: GUESS (medium) hash of old key
                BSCRC32_CRC_8Bytes(&oldHash, *oldEntries);
                unsigned long long entries = self->entries;  // src: GUESS (medium) current bucket array
                if (entries) {
                    int mask = self->capacity - 1;  // src: GUESS (medium) bucket index mask
                    Struct_1411d5d60_slot* slot = (Struct_1411d5d60_slot*)(entries + 0x18ULL * (oldHash & (unsigned)mask));  // src: GUESS (medium) home bucket
                    if (slot->freeSlot) {
                        int freeCount = self->freeCount;  // src: GUESS (low) free-slot count
                        Struct_1411d5d60_freeSlot* freeSlot = 0;  // src: GUESS (medium) free node found by scan
                        if (freeCount) {
                            unsigned freeIdx = self->lastFree;  // src: GUESS (low) free-scan cursor
                            Struct_1411d5d60_cand* cand;  // src: GUESS (low) candidate free bucket
                            do {
                                freeIdx = (unsigned)mask & (freeIdx - 1);
                                self->lastFree = freeIdx;
                                cand = (Struct_1411d5d60_cand*)(entries + 0x18ULL * freeIdx);
                                if (cand->next)
                                    cand = (Struct_1411d5d60_cand*)freeSlot;
                                freeSlot = (Struct_1411d5d60_freeSlot*)cand;
                            } while (!cand);
                            self->freeCount = freeCount - 1;
                        }
                        unsigned newHash;  // src: GUESS (medium) hash of displaced key
                        BSCRC32_CRC_8Bytes(&newHash, slot->key);
                        unsigned long long* home = (unsigned long long*)(entries + 0x18ULL * (newHash & (unsigned)(self->capacity - 1)));  // src: GUESS (medium) displaced key's home bucket
                        if ((unsigned long long*)slot == home) {
                            if (freeSlot) {
                                _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((const __m128i*)oldEntries));
                                freeSlot->freeSlot = oldEntries[2];
                                ret = slot->freeSlot;
                                freeSlot->freeSlot = ret;
                                slot->freeSlot = (unsigned long long)freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                ret = slot->freeSlot;
                                self->sentinel = ret;
                                slot->freeSlot = 0;
                            }
                        } else {
                            unsigned long long* it;  // src: GUESS (medium) chain walk cursor
                            for (it = (unsigned long long*)home[2]; it != (unsigned long long*)slot; it = (unsigned long long*)it[2])
                                home = it;
                            if (freeSlot) {
                                _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((const __m128i*)slot));
                                freeSlot->freeSlot = slot->freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            home[2] = (unsigned long long)freeSlot;
                            _mm_storeu_si128((__m128i*)slot, _mm_loadu_si128((const __m128i*)oldEntries));
                            slot->freeSlot = oldEntries[2];
                            ret = self->sentinel;
                            slot->freeSlot = ret;
                        }
                    } else {
                        _mm_storeu_si128((__m128i*)slot, _mm_loadu_si128((const __m128i*)oldEntries));
                        slot->freeSlot = oldEntries[2];
                        ret = self->sentinel;
                        slot->freeSlot = ret;
                        --*(int*)&self->freeCount;
                    }
                }
            }
            oldEntries += 3;
        } while (capacity);
    }
    return ret;
}
