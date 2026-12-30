// name: GrowHashTable  // src: GUESS (confidence: medium) (2x capacity grow, rehash of 0x18-byte entries at +0x618)
// Grows the inline 0x18-byte-entry hash table at a1+0x618 to 2x capacity (min 0x40) and rehashes existing entries.
#include "types/Struct_1404e05d0.h"
#include <intrin.h>

namespace {
// Struct_1404e09a0_newTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e09a0_newTable {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e09a0_newTable) == 0x18, "Struct_1404e09a0_newTable layout");
}

namespace {
// Struct_1404e09a0_oldTable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e09a0_oldTable {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e09a0_oldTable) == 0x18, "Struct_1404e09a0_oldTable layout");
}

namespace {
// Struct_1404e09a0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e09a0_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e09a0_candidate) == 0x18, "Struct_1404e09a0_candidate layout");
}

namespace {
// Struct_1404e09a0_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e09a0_chain {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e09a0_chain) == 0x18, "Struct_1404e09a0_chain layout");
}

namespace {
// Struct_1404e09a0_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e09a0_freeSlot {
    unsigned char _pad_0[0x10];
    unsigned long long resultValue;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404e09a0_freeSlot) == 0x18, "Struct_1404e09a0_freeSlot layout");
}

namespace {
// Struct_1404e09a0_home: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e09a0_home {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404e09a0_home) == 0x18, "Struct_1404e09a0_home layout");
}

namespace {
// Struct_1404e09a0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e09a0_slot {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e09a0_slot) == 0x18, "Struct_1404e09a0_slot layout");
}

namespace {
__forceinline void copy24(char* d, const unsigned* s) {
    _mm_storeu_si128((__m128i*)d, _mm_loadu_si128((const __m128i*)s));
    *(double*)(d + 0x10) = *(const double*)((const char*)s + 0x10);
}
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

extern "C" unsigned long long sub_1404e09a0(Struct_1404e05d0* self /* src: GUESS (high) */) {
    int oldCapacity = self->tableCapacity;  // src: GUESS (medium)
    Struct_1404e09a0_oldTable* oldTable = (Struct_1404e09a0_oldTable*)*(unsigned**)&self->entries;  // src: GUESS (medium)
    unsigned long long resultValue = (unsigned)(2 * oldCapacity);  // src: GUESS (low)
    if (!oldCapacity) resultValue = 0x40;
    self->tableCapacity = resultValue;
    Struct_1404e09a0_newTable* newTable = (Struct_1404e09a0_newTable*)&self->unk18;  // src: GUESS (medium)
    self->freeCount = resultValue;
    *(char**)&self->entries = (char*)newTable;
    self->freeIndex = resultValue;
    if (newTable != nullptr && (unsigned)resultValue) {
        // Clear the chain link of every new slot before reinserting old entries.
        char* entry = (char*)&newTable->next;  // src: GUESS (medium)
        unsigned remaining = resultValue;  // src: GUESS (medium)
        do {
            *(unsigned long long*)entry = 0;
            entry += 0x18;
        } while (--remaining);
    }
    if (oldTable && oldCapacity) {
        unsigned slotHash;  // src: GUESS (low)
        unsigned homeHash;  // src: GUESS (low)
        // Reinsert each live old entry; collisions are linked through the +0x10 chain field.
        do {
            --oldCapacity;
            if (oldTable->next) {
                BSCRC32_CRC_4Bytes(&slotHash, *(unsigned*)oldTable);
                char* table = (char*)self->entries;  // src: GUESS (medium)
                if (table) {
                    int mask = self->tableCapacity - 1;  // src: GUESS (medium)
                    Struct_1404e09a0_slot* slot = (Struct_1404e09a0_slot*)(table + 0x18ULL * (slotHash & (unsigned)mask));  // src: GUESS (medium)
                    if (slot->next) {
                        int freeCount = self->freeCount;  // src: GUESS (low)
                        Struct_1404e09a0_freeSlot* freeSlot = 0;  // src: GUESS (low)
                        if (freeCount) {
                            unsigned freeIdx = self->freeIndex;  // src: GUESS (low)
                            Struct_1404e09a0_candidate* candidate;  // src: GUESS (low)
                            do {
                                freeIdx = (unsigned)mask & (freeIdx - 1);
                                self->freeIndex = freeIdx;
                                candidate = (Struct_1404e09a0_candidate*)(table + 0x18ULL * freeIdx);
                                if (candidate->next) candidate = (Struct_1404e09a0_candidate*)freeSlot;
                                freeSlot = (Struct_1404e09a0_freeSlot*)candidate;
                            } while (!candidate);
                            self->freeCount = freeCount - 1;
                        }
                        BSCRC32_CRC_4Bytes(&homeHash, slot->key);
                        Struct_1404e09a0_home* home = (Struct_1404e09a0_home*)(table + 0x18ULL * (homeHash & (unsigned)(self->tableCapacity - 1)));  // src: GUESS (medium)
                        if ((char*)slot == (char*)home) {
                            if (freeSlot) {
                                copy24((char*)freeSlot, (unsigned*)oldTable);
                                resultValue = (unsigned long long)slot->next;
                                freeSlot->resultValue = resultValue;
                                slot->next = freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                resultValue = (unsigned long long)slot->next;
                                freeSlot->resultValue = resultValue;
                                slot->next = 0;
                            }
                        } else {
                            Struct_1404e09a0_chain* chain = (Struct_1404e09a0_chain*)home->freeSlot;  // src: GUESS (low)
                            while ((char*)chain != (char*)slot) {
                                home = (Struct_1404e09a0_home*)chain;
                                chain = (Struct_1404e09a0_chain*)chain->next;
                            }
                            if (freeSlot) {
                                copy24((char*)freeSlot, (unsigned*)slot);
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            home->freeSlot = (char*)freeSlot;
                            copy24((char*)slot, (unsigned*)oldTable);
                            resultValue = self->unk10;
                            *(unsigned long long*)&slot->next = resultValue;
                        }
                    } else {
                        copy24((char*)slot, (unsigned*)oldTable);
                        resultValue = self->unk10;
                        *(unsigned long long*)&slot->next = resultValue;
                        --*(int*)&self->freeCount;
                    }
                }
            }
            ++oldTable;
        } while (oldCapacity);
    }
    return resultValue;  // src: GUESS (low)
}
