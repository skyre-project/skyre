// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count min 0x40, reallocates, rehashes entries via hash, free-list and chain relinking)
// Rehash/grow open-addressed chained hash table at a1 (entries 0x18 bytes, next at +0x10).
#include "types/Struct_1404e1da0.h"
#include <intrin.h>

namespace {
// Struct_1404e20a0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e20a0_base {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e20a0_base) == 0x18, "Struct_1404e20a0_base layout");
}

namespace {
// Struct_1404e20a0_prevSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e20a0_prevSlot {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e20a0_prevSlot) == 0x18, "Struct_1404e20a0_prevSlot layout");
}

namespace {
// Struct_1404e20a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e20a0_self {
    unsigned char _pad_0[0x18];
    unsigned char inlineStorage[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e20a0_self) == 0x20, "Struct_1404e20a0_self layout");
}

namespace {
// Struct_1404e20a0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e20a0_slot {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned long long freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404e20a0_slot) == 0x18, "Struct_1404e20a0_slot layout");
}

namespace {
// Struct_1404e20a0_chainNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e20a0_chainNode {
    unsigned char _pad_0[0x10];
    unsigned long long freeSlot;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e20a0_chainNode) == 0x18, "Struct_1404e20a0_chainNode layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

extern "C" long long sub_1404e20a0(Struct_1404e1da0* table /* src: GUESS (medium) */) {
    Struct_1404e1da0* const self_ = table;
    Struct_1404e20a0_self* self = (Struct_1404e20a0_self*)table;
    unsigned oldCount = self_->capacity;  // src: GUESS (medium)
    unsigned* oldEntry = (unsigned int*)self_->entries;  // src: GUESS (medium)
    unsigned long long value = (unsigned)(2 * oldCount);  // src: GUESS (low)
    if (!oldCount)
        value = 0x40;
    self_->capacity = value;
    Struct_1404e20a0_base* base = (Struct_1404e20a0_base*)&self->inlineStorage;  // src: GUESS (medium)
    self_->freeCount = value;
    *(char**)&self_->entries = (char*)base;
    self_->freeIndex = value;
    if (base && (unsigned)value) {
        unsigned cnt = value;
        char* p = (char*)&base->next;
        do {
            *(unsigned long long*)p = 0;
            p += 0x18;
        } while (--cnt);
    }
    if (oldEntry && oldCount) {
        do {
            --oldCount;
            if (*((unsigned long long*)oldEntry + 2)) {
                unsigned keyHash;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&keyHash, *oldEntry);
                char* newEntries = (char*)self_->entries;  // src: GUESS (medium)
                if (newEntries) {
                    int mask = self_->capacity - 1;  // src: GUESS (medium)
                    Struct_1404e20a0_slot* slot = (Struct_1404e20a0_slot*)(newEntries + 0x18ULL * (keyHash & (unsigned)mask));  // src: GUESS (medium)
                    if (slot->freeSlot) {
                        int freeCount = self_->freeCount;  // src: GUESS (low)
                        Struct_1404e20a0_chainNode* freeSlot = 0;  // src: GUESS (low)
                        if (freeCount) {
                            unsigned freeIdx = self_->freeIndex;  // src: GUESS (low)
                            char* candidate;  // src: GUESS (low)
                            do {
                                freeIdx = (unsigned)mask & (freeIdx - 1);
                                self_->freeIndex = freeIdx;
                                candidate = newEntries + 0x18ULL * freeIdx;
                                if (*((unsigned long long*)candidate + 2))
                                    candidate = (char*)freeSlot;
                                freeSlot = (Struct_1404e20a0_chainNode*)candidate;
                            } while (!candidate);
                            self_->freeCount = freeCount - 1;
                        }
                        unsigned keyHash2;  // src: GUESS (low)
                        BSCRC32_CRC_4Bytes(&keyHash2, slot->key);
                        Struct_1404e20a0_prevSlot* prevSlot = (Struct_1404e20a0_prevSlot*)(newEntries + 0x18ULL * (keyHash2 & (unsigned)(self_->capacity - 1)));  // src: GUESS (low)
                        if ((char*)slot == (char*)prevSlot) {
                            if (freeSlot) {
                                _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((__m128i*)oldEntry));
                                freeSlot->freeSlot = *((unsigned long long*)oldEntry + 2);
                                value = slot->freeSlot;
                                freeSlot->freeSlot = value;
                                slot->freeSlot = (unsigned long long)freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                value = slot->freeSlot;
                                slot->freeSlot = value;
                                slot->freeSlot = 0;
                            }
                        } else {
                            char* chainNode = (char*)prevSlot->next;  // src: GUESS (low)
                            while ((unsigned*)chainNode != &slot->key) {
                                prevSlot = (Struct_1404e20a0_prevSlot*)chainNode;
                                chainNode = (char*)*((unsigned long long*)(chainNode + 0x10));
                            }
                            if (freeSlot) {
                                _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((__m128i*)slot));
                                freeSlot->freeSlot = slot->freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prevSlot->next = (unsigned long long)freeSlot;
                            _mm_storeu_si128((__m128i*)slot, _mm_loadu_si128((__m128i*)oldEntry));
                            slot->freeSlot = *((unsigned long long*)oldEntry + 2);
                            value = self_->sentinel;
                            slot->freeSlot = value;
                        }
                    } else {
                        _mm_storeu_si128((__m128i*)slot, _mm_loadu_si128((__m128i*)oldEntry));
                        slot->freeSlot = *((unsigned long long*)oldEntry + 2);
                        value = self_->sentinel;
                        slot->freeSlot = value;
                        --*(int*)&self_->freeCount;
                    }
                }
            }
            oldEntry += 6;
        } while (oldCount);
    }
    return value;
}
