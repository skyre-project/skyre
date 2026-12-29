// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (rehashes into a new power-of-two table, relinks chained nodes, frees old table via allocator vtable)
// sub_140e2e1c0: rehash / resize a 0x30-stride chained hash table
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" long long GHashSetBase_Clear_2c8a0(long long* table);  // 140e2c8a0
extern "C" float crt_logf(float value);  // 1415a993c
extern "C" void BSTHashMap_CheckAndGrow_2c850(void* self, void* a2);  // 140e2c850
extern "C" void* DAT_143275ae0;

namespace {

struct Val28 {
    uint64_t k0;
    uint64_t k1;
    uint64_t k2;
    uint32_t k3;
};

struct Val32 {
    uint64_t k0;
    uint64_t k1;
    uint64_t k2;
    uint64_t k3;
};

struct Node {
    uint64_t next;
    uint64_t hash;
    union {
        Val28 v28;
        Val32 v32;
    };
};

struct Table {
    uint64_t count;
    uint64_t mask;
    Node nodes[1];
};

}  // namespace

extern "C" Table* sub_140e2e1c0(Table** holder /* src: GUESS (medium) */, uint64_t a2, uint64_t minCount /* src: GUESS (medium) */) {
    if (!minCount) {
        return (Table*)GHashSetBase_Clear_2c8a0((long long*)holder);
    }

    size_t cap;
    if (minCount < 8) {
        cap = 8;
    } else {
        float f = minCount - 1;
        int shift = crt_logf(f) / 0.69314718f + 1.0f;
        cap = 1ULL << shift;
    }

    int flag = 2;
    void* alloc = GMemory_pGlobalHeap;
    Table* newTbl = (*(Table * (__fastcall**)(void*, uint64_t, uint64_t, int*))(*(char**)alloc + 0x70))(
        alloc, a2, cap * 0x30 + 0x10, &flag);

    newTbl->count = 0;
    newTbl->mask = cap - 1;
    for (u64 i = 0; i < cap; ++i) {
        newTbl->nodes[i].next = ~1ULL;
    }

    if (*holder) {
        uint64_t oldCap = (*holder)->mask + 1;
        size_t off = 0;
        do {
            Table* oldTbl = *holder;
            Node* src = (Node*)((char*)oldTbl->nodes + off);
            if (src->next != ~1ULL) {
                uint64_t h = (uint32_t)src->v28.k2 ^ (src->v28.k0 >> 6) ^ src->v28.k0;
                BSTHashMap_CheckAndGrow_2c850(&newTbl, (void*)a2);
                uint64_t idx = h & newTbl->mask;
                ++newTbl->count;
                Table* t = newTbl;
                uint64_t curNext = t->nodes[idx].next;
                if (curNext == ~1ULL) {
                    t->nodes[idx].next = ~0ULL;
                    t->nodes[idx].v28 = src->v28;
                } else {
                    uint64_t freeIdx = idx;
                    do {
                        freeIdx = (freeIdx + 1) & t->mask;
                    } while (t->nodes[freeIdx].next != ~1ULL);

                    uint64_t headIdx = t->nodes[idx].hash;
                    if (headIdx == idx) {
                        t->nodes[freeIdx].next = curNext;
                        t->nodes[freeIdx].hash = t->nodes[idx].hash;
                        t->nodes[freeIdx].v28 = t->nodes[idx].v28;
                        t->nodes[idx].v32 = src->v32;
                        t->nodes[idx].next = freeIdx;
                    } else {
                        u64* prevNext = &t->nodes[headIdx].next;
                        for (uint64_t p = *prevNext; p != idx; p = *prevNext) {
                            prevNext = &t->nodes[p].next;
                        }
                        t->nodes[freeIdx].next = curNext;
                        t->nodes[freeIdx].hash = t->nodes[idx].hash;
                        t->nodes[freeIdx].v28 = t->nodes[idx].v28;
                        *prevNext = freeIdx;
                        t->nodes[idx].v32 = src->v32;
                        t->nodes[idx].next = ~0ULL;
                    }
                }
                t->nodes[idx].hash = idx;
                src->next = ~1ULL;
            }
            off += 0x30;
            --oldCap;
        } while (oldCap);

        void* allocFree = GMemory_pGlobalHeap;
        (*(void(__fastcall**)(void*, Table*))(*(char**)allocFree + 0x60))(allocFree, *holder);
    }

    Table* res = newTbl;
    *holder = res;
    return res;
}
