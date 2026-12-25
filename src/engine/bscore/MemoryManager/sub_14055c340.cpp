// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (doubles capacity, allocates new node array, rehashes entries with free-slot search, frees old table)
// sub_14055c340: BSTScatterTable::Grow (0x20-byte entry, 32-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_14055c340_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055c340_slot {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
};
static_assert(sizeof(Struct_14055c340_slot) == 0x14, "Struct_14055c340_slot layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct Node {
    uint32_t key;
    uint32_t pad4[5];
    Node* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Node* sentinel;
    uint64_t pad18;
    Node* table;
};

__forceinline void copyNode(Node* dst /* src: GUESS (medium) */, const Node* src /* src: GUESS (medium) */) {
    if (!dst) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    } else {
        _mm_storeu_ps((float*)dst, _mm_loadu_ps((const float*)src));
        _mm_storeu_ps((float*)((char*)dst + 0x10), _mm_loadu_ps((const float*)((const char*)src + 0x10)));
    }
}
}  // namespace

extern "C" void sub_14055c340(Table* self) {
    uint32_t oldCap = self->capacity;  // src: GUESS (medium)
    Node* oldTable = self->table;  // src: GUESS (medium)
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (medium)

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Node* newTable = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20ULL * newCap, 0, false);  // src: GUESS (medium)
    self->table = newTable;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    if (newTable && newCap) {
        Node** pNext = &newTable[0].next;  // src: GUESS (medium)
        uint32_t c = newCap;  // src: GUESS (high)
        do {
            *pNext = nullptr;
            pNext += 4;
            --c;
        } while (c);
    }

    if (oldTable) {
        for (Node* cur = oldTable; oldCap; ++cur) {  // src: GUESS (medium)
            --oldCap;
            if (cur->next != nullptr) {
                unsigned hash = 0;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&hash, cur->key);
                Node* tbl = self->table;  // src: GUESS (medium)
                if (tbl) {
                    uint32_t mask = self->capacity - 1;  // src: GUESS (medium)
                    Node* slot = &tbl[hash & mask];  // src: GUESS (medium)
                    if (slot->next != nullptr) {
                        uint32_t freeCnt = self->freeCount;  // src: GUESS (medium)
                        Node* freeSlot = nullptr;  // src: GUESS (medium)
                        if (freeCnt) {
                            uint32_t lf = self->lastFree;  // src: GUESS (medium)
                            do {
                                uint32_t idx = (lf - 1) & mask;  // src: GUESS (medium)
                                Node* cand = &tbl[idx];  // src: GUESS (medium)
                                lf = idx;
                                self->lastFree = idx;
                                if (cand->next != nullptr) {
                                    cand = freeSlot;
                                }
                                freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned existingHash = 0;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&existingHash, slot->key);
                        Node* head = &tbl[existingHash & (self->capacity - 1)];  // src: GUESS (medium)
                        if (slot == head) {
                            copyNode(freeSlot, cur);
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            for (Node* n = head->next; n != slot; n = n->next) {  // src: GUESS (medium)
                                head = n;
                            }
                            copyNode(freeSlot, slot);
                            head->next = freeSlot;
                            _mm_storeu_ps((float*)slot, _mm_loadu_ps((const float*)cur));
                            _mm_storeu_ps(&((Struct_14055c340_slot*)slot)->unk10, _mm_loadu_ps((const float*)((const char*)cur + 0x10)));
                            slot->next = self->sentinel;
                        }
                    } else {
                        _mm_storeu_ps((float*)slot, _mm_loadu_ps((const float*)cur));
                        _mm_storeu_ps(&((Struct_14055c340_slot*)slot)->unk10, _mm_loadu_ps((const float*)((const char*)cur + 0x10)));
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
