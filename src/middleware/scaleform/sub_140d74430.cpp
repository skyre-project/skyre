// name: GHashSetBase<GHashNode<long,GString>>::setRawCapacity  // src: GUESS (confidence: medium) (frees the table for 0, else makes one of the next power of two and puts the entries in again)
// sub_140d74430: Scaleform GHashSetBase::SetCapacity / rehash table resize (0x28-byte nodes)
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <math.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void HashSetBase_CheckResize(void* table_ptr, void* heap);  // 140d70fd0

namespace {

struct EntryValue {
    uint32_t key;
    uint32_t pad;
    uint64_t val1;
    uint64_t val2;
};

struct Node {
    uint64_t nextInChain;
    uint64_t hashValue;
    EntryValue value;
};

struct Table {
    uint64_t entryCount;
    uint64_t sizeMask;
    Node nodes[1];
};

}  // namespace

extern "C" void sub_140d74430(Table** pTable, void* heap, uint64_t newSize) {
    if (newSize == 0) {
        Table* t = *pTable;
        if (t) {
            uint64_t n = t->sizeMask + 1;
            uint64_t off = 0;
            do {
                Node* node = (Node*)((char*)((*pTable)->nodes) + off);
                if (node->nextInChain != ~1ULL) {
                    node->nextInChain = ~1ULL;
                }
                off += sizeof(Node);
                --n;
            } while (n);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *pTable);
            *pTable = nullptr;
        }
        return;
    }

    uint64_t allocCount;
    if (newSize < 8) {
        allocCount = 8;
    } else {
        float f = newSize - 1;
        allocCount = 1ULL << (int)(logf(f) / 0.69314718f + 1.0f);
    }

    int statId = 2;
    Table* newTable = (Table*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, allocCount * sizeof(Node) + 0x10, &statId);

    Table* volatile LocalNewTable = newTable;
    (void)LocalNewTable;

    newTable->entryCount = 0;
    newTable->sizeMask = allocCount - 1;
    if (allocCount) {
        uint64_t off = 0;
        do {
            Table* nt = newTable;
            off += sizeof(Node);
            *(uint64_t*)((char*)nt + off - 0x18) = ~1ULL;
            --allocCount;
        } while (allocCount);
    }

    if (*pTable) {
        uint64_t n = (*pTable)->sizeMask + 1;
        uint64_t off = 0;
        do {
            Table* oldTable = *pTable;
            Node* oldNode = (Node*)((char*)oldTable->nodes + off);
            if (oldNode->nextInChain != ~1ULL) {
                uint8_t* k = (uint8_t*)&oldNode->value.key;
                uint64_t h1 = (uint64_t)k[3] * 0x1003FULL + (uint64_t)k[2];
                uint64_t h2 = h1 * 0x1003FULL + (uint64_t)k[1];
                uint64_t hash = h2 * 0x1003FULL + 0xB8908FFCB768F005ULL + (uint64_t)k[0];

                HashSetBase_CheckResize(&newTable, heap);

                Table* nt = newTable;
                uint64_t mask = nt->sizeMask;
                nt->entryCount++;
                uint64_t idx = hash & mask;
                nt = newTable;
                Node* target = &nt->nodes[idx];
                uint64_t prevNext = target->nextInChain;
                if (prevNext == ~1ULL) {
                    target->nextInChain = ~0ULL;
                    target->value.key = oldNode->value.key;
                    target->value.val1 = oldNode->value.val1;
                    target->value.val2 = oldNode->value.val2;
                } else {
                    uint64_t m = nt->sizeMask;
                    uint64_t emptyIdx = idx;
                    do {
                        emptyIdx = (emptyIdx + 1) & m;
                    } while (nt->nodes[emptyIdx].nextInChain != ~1ULL);

                    Node* emptyNode = &nt->nodes[emptyIdx];
                    uint64_t naturalIdx = target->hashValue;
                    if (naturalIdx == idx) {
                        emptyNode->nextInChain = prevNext;
                        emptyNode->hashValue = target->hashValue;
                        emptyNode->value.key = target->value.key;
                        emptyNode->value.val1 = target->value.val1;
                        emptyNode->value.val2 = target->value.val2;
                        target->value = oldNode->value;
                        target->nextInChain = emptyIdx;
                    } else {
                        unsigned long long* link = &nt->nodes[naturalIdx].nextInChain;
                        uint64_t cur = *link;
                        while (cur != idx) {
                            link = &nt->nodes[cur].nextInChain;
                            cur = *link;
                        }
                        emptyNode->nextInChain = prevNext;
                        emptyNode->hashValue = target->hashValue;
                        emptyNode->value.key = target->value.key;
                        emptyNode->value.val1 = target->value.val1;
                        emptyNode->value.val2 = target->value.val2;
                        *link = emptyIdx;
                        target->value = oldNode->value;
                        target->nextInChain = ~0ULL;
                    }
                }
                target->hashValue = idx;
                oldNode->nextInChain = ~1ULL;
            }
            off += sizeof(Node);
            --n;
        } while (n);

        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *pTable);
    }
    *pTable = newTable;
}
