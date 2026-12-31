// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates entries, reinserts old nodes via hash; scatter-table layout)
// sub_1406413d0: scatter table grow/rehash (16-byte entries, 64-bit hash key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;


extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {

struct Entry {
    unsigned long long key;
    Entry* next;
};

struct Table {
    unsigned int pad0;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int freeOffset;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* entries;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1406413d0(Table* self) {
    unsigned int oldCap = self->capacity;  // src: GUESS (medium)
    Entry* oldEntries = self->entries;  // src: GUESS (medium)
    unsigned int newCap = oldCap * 2;  // src: GUESS (medium)
    if (!oldCap)
        newCap = 8;

    Entry* newEntries = (Entry*)MemoryManager::Instance().Allocate(16ULL * newCap, 0, false);  // src: GUESS (medium)

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    if (newEntries && newCap) {
        Entry** pNext = &newEntries->next;  // src: GUESS (medium)
        do {
            *pNext = nullptr;
            pNext += 2;
            --newCap;
        } while (newCap);
    }

    if (oldEntries) {
        Entry* cur = oldEntries;  // src: GUESS (medium)
        if (oldCap) {
            do {
                --oldCap;
                if (cur->next) {
                    unsigned int entryHash;  // src: GUESS (low)
                    BSCRC32_CRC_8Bytes(&entryHash, cur->key);
                    Entry* table = self->entries;  // src: GUESS (medium)
                    if (table) {
                        unsigned int mask = self->capacity - 1;  // src: GUESS (medium)
                        Entry* target = &table[entryHash & mask];  // src: GUESS (medium)
                        if (!target->next) {
                            _mm_storeu_si128((__m128i*)target, _mm_loadu_si128((const __m128i*)cur));
                            target->next = self->sentinel;
                            --self->freeCount;
                        } else {
                            unsigned int freeCnt = self->freeCount;  // src: GUESS (medium)
                            Entry* freeSlot = nullptr;  // src: GUESS (medium)
                            if (freeCnt) {
                                unsigned int idx = self->freeOffset;  // src: GUESS (low)
                                Entry* cand;  // src: GUESS (low)
                                do {
                                    unsigned int nextIdx = (idx - 1) & mask;  // src: GUESS (low)
                                    cand = &table[nextIdx];
                                    idx = nextIdx;
                                    self->freeOffset = nextIdx;
                                    if (cand->next)
                                        cand = freeSlot;
                                    freeSlot = cand;
                                } while (!cand);
                                self->freeCount = freeCnt - 1;
                            }
                            unsigned int slotHash;  // src: GUESS (low)
                            BSCRC32_CRC_8Bytes(&slotHash, target->key);
                            Entry* head = &table[slotHash & (self->capacity - 1)];  // src: GUESS (medium)
                            if (target == head) {
                                if (!freeSlot) {
                                    *_errno() = 22;
                                    _invalid_parameter_noinfo();
                                    freeSlot->next = target->next;
                                    target->next = freeSlot;
                                } else {
                                    _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((const __m128i*)cur));
                                    freeSlot->next = target->next;
                                    target->next = freeSlot;
                                }
                            } else {
                                for (Entry* n = head->next; n != target; n = n->next)  // src: GUESS (low)
                                    head = n;
                                if (!freeSlot) {
                                    *_errno() = 22;
                                    _invalid_parameter_noinfo();
                                } else {
                                    _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((const __m128i*)target));
                                }
                                head->next = freeSlot;
                                _mm_storeu_si128((__m128i*)target, _mm_loadu_si128((const __m128i*)cur));
                                target->next = self->sentinel;
                            }
                        }
                    }
                }
                ++cur;
            } while (oldCap);
        }
        MemoryManager::Instance().Deallocate(oldEntries, false);
    }
}
