// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size min 8, allocates new table, rehashes entries from old table, frees old via MemoryManage)
// sub_1407716e0: BSTScatterTable grow and rehash (0x20-byte entries, 64-bit keys)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

// MemoryManager::GetThreadScrapHeap / Deallocate / CRC32Calculator::SizeOf64 (known from call sites)
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    uint64_t key;
    uint64_t val1;
    uint64_t val2;
    Entry* next;
};

struct ScatterTable {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

// Lazily initialised memory manager singleton (once-guard at DAT_14369ac98)
__forceinline char* GetMemoryManager() {  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return (char*)&MemoryManager_Instance_cbuffer;
}

// Copies one 0x20-byte entry; a null destination is an invalid parameter
__forceinline void CopyRecord(Entry* dst, const Entry* src) {  // src: GUESS (medium)
    if (dst) {
        _mm_storeu_si128((__m128i*)dst, _mm_loadu_si128((const __m128i*)src));
        _mm_storeu_si128((__m128i*)((char*)dst + 0x10), _mm_loadu_si128((const __m128i*)((const char*)src + 0x10)));
    } else {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
}

}  // namespace

extern "C" void sub_1407716e0(ScatterTable* self) {
    uint32_t oldSize = self->size;  // src: GUESS (high)
    Entry* oldTable = self->table;  // src: GUESS (high)
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (high) (doubles, minimum 8)

    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)GetMemoryManager(), (unsigned long long)newSize << 5, 0, false);
    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // Link every new slot's next pointer to null
    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;  // src: GUESS (medium)
        uint32_t count = newSize;  // src: GUESS (high)
        do {
            *pNext = nullptr;
            pNext += 4;
            --count;
        } while (count);
    }

    if (oldTable) {
        for (Entry* cur = oldTable; oldSize; ++cur) {  // src: GUESS (medium)
            --oldSize;
            if (cur->next) {
                unsigned hash1;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash1, cur->key);
                Entry* tbl = self->table;  // src: GUESS (medium)
                if (tbl) {
                    uint32_t mask = self->size - 1;  // src: GUESS (high)
                    Entry* slot = &tbl[hash1 & mask];  // src: GUESS (medium)
                    if (slot->next) {
                        uint32_t freeCnt = self->freeCount;  // src: GUESS (medium)
                        Entry* freeSlot = nullptr;  // src: GUESS (medium)
                        // Search backwards from lastFree for an empty slot
                        if (freeCnt) {
                            uint32_t lf = self->lastFree;  // src: GUESS (medium)
                            do {
                                lf = (lf - 1) & mask;
                                Entry* cand = &tbl[lf];  // src: GUESS (medium)
                                self->lastFree = lf;
                                if (cand->next) {
                                    cand = freeSlot;
                                }
                                freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&hash2, slot->key);
                        Entry* natural = &tbl[hash2 & (self->size - 1)];  // src: GUESS (medium) (home bucket of occupant)
                        if (slot == natural) {
                            CopyRecord(freeSlot, cur);
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            // Occupant is out of its home chain: move it to the free slot
                            for (Entry* j = natural->next; j != slot; j = j->next) {  // src: GUESS (medium)
                                natural = j;
                            }
                            CopyRecord(freeSlot, slot);
                            natural->next = freeSlot;
                            _mm_storeu_si128((__m128i*)slot, _mm_loadu_si128((const __m128i*)cur));
                            _mm_storeu_si128((__m128i*)&slot->val2, _mm_loadu_si128((const __m128i*)((const char*)cur + 0x10)));  // src: GUESS (confidence: medium) (read off the code: member Entry*)
                            slot->next = self->sentinel;
                        }
                    } else {
                        _mm_storeu_si128((__m128i*)slot, _mm_loadu_si128((const __m128i*)cur));
                        _mm_storeu_si128((__m128i*)&slot->val2, _mm_loadu_si128((const __m128i*)((const char*)cur + 0x10)));
                        slot->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
        }
        ((MemoryManager*)GetMemoryManager())->Deallocate(oldTable, false);
    }
}
