// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates 32-byte entries, rehashes old entries with a free-list scatter scheme)
// sub_1414cc250: grows and rehashes a 32-byte-entry scatter table keyed by 64-bit values
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_Table_table: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Table_table {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}
struct MemoryManager;

namespace {
// Struct_1414cc250_freeSlot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414cc250_freeSlot {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414cc250_freeSlot) == 0x18, "Struct_1414cc250_freeSlot layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {

struct Entry {
    unsigned long long key;
    unsigned long long pad1;
    unsigned long long pad2;
    Entry* next;
};

struct Table {
    unsigned int pad0;
    unsigned int size;
    unsigned int freeCount;
    unsigned int freeOffset;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* table;
};

}  // namespace

extern "C" void sub_1414cc250(Table* self /* src: GUESS (high) */) {
    unsigned int oldSize = self->size;  // src: GUESS (high)
    Entry* oldTable = self->table;  // src: GUESS (high)
    unsigned int newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium)

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20ULL * newSize, 0, false);  // src: GUESS (high)
    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;  // src: GUESS (medium)
        do {
            *pNext = nullptr;
            pNext += 4;
            --newSize;
        } while (newSize);
    }

    if (oldTable) {
        for (Entry* oldEntry = oldTable; oldSize; ++oldEntry) {  // src: GUESS (medium)
            --oldSize;
            if (oldEntry->next) {
                unsigned int homeIdx;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&homeIdx, oldEntry->key);
                Entry* tbl = self->table;  // src: GUESS (high)
                if (tbl) {
                    unsigned int mask = self->size - 1;  // src: GUESS (high)
                    Entry* slot = &tbl[homeIdx & mask];  // src: GUESS (medium)
                    if (slot->next) {
                        unsigned int fc = self->freeCount;  // src: GUESS (medium)
                        Entry* freeSlot = nullptr;  // src: GUESS (medium)
                        if (fc) {
                            unsigned int fo = self->freeOffset;  // src: GUESS (medium)
                            do {
                                unsigned int idx = (fo - 1) & mask;  // src: GUESS (medium)
                                Entry* cand = &tbl[idx];  // src: GUESS (medium)
                                fo = idx;
                                self->freeOffset = idx;
                                if (cand->next) {
                                    cand = freeSlot;
                                }
                                freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }

                        unsigned int otherHomeIdx;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&otherHomeIdx, slot->key);
                        Entry* other = &tbl[otherHomeIdx & (self->size - 1)];  // src: GUESS (medium)
                        if (slot == other) {
                            if (freeSlot) {
                                _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((const __m128i*)oldEntry));
                                _mm_storeu_si128((__m128i*)((Struct_1414cc250_freeSlot*)freeSlot)->unk10, _mm_loadu_si128((const __m128i*)&((Struct_Table_table*)oldEntry)->unk10[0]));
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            for (Entry* walk = other->next; walk != slot; walk = walk->next) {  // src: GUESS (medium)
                                other = walk;
                            }
                            if (freeSlot) {
                                _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((const __m128i*)slot));
                                _mm_storeu_si128((__m128i*)((Struct_1414cc250_freeSlot*)freeSlot)->unk10, _mm_loadu_si128((const __m128i*)((Struct_1414cc250_freeSlot*)slot)->unk10));
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            other->next = freeSlot;
                            _mm_storeu_si128((__m128i*)slot, _mm_loadu_si128((const __m128i*)oldEntry));
                            _mm_storeu_si128((__m128i*)((Struct_1414cc250_freeSlot*)slot)->unk10, _mm_loadu_si128((const __m128i*)&((Struct_Table_table*)oldEntry)->unk10[0]));
                            slot->next = self->sentinel;
                        }
                    } else {
                        _mm_storeu_si128((__m128i*)slot, _mm_loadu_si128((const __m128i*)oldEntry));
                        _mm_storeu_si128((__m128i*)((Struct_1414cc250_freeSlot*)slot)->unk10, _mm_loadu_si128((const __m128i*)&((Struct_Table_table*)oldEntry)->unk10[0]));
                        slot->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
