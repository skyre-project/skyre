// name: BSTStaticHashMap<unsigned long long,void*>::Grow  // src: GUESS (confidence: medium) (doubles the capacity of the chained hash map (0x20 at first) and inserts the nodes again)
// locals: src: GUESS (confidence: medium) (named from their use)
// Rehash/grow a chained hash table with 24-byte nodes (cap +4, free +8, cursor +0xC, sentinel +0x10, inline buckets +0x18, bucket ptr +0x318).
#include "types/Struct_1404229c0.h"
#include <windows.h>

namespace {
// Struct_140422c70_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140422c70_a1 {
    unsigned char _pad_0[0x18];
    unsigned char inlineEntries[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140422c70_a1) == 0x20, "Struct_140422c70_a1 layout");
}

extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

namespace {
struct Node {
    unsigned long long key;
    unsigned long long val;
    Node* next;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140422c70(Struct_1404229c0* self /* src: GUESS (medium) */) {
    int unk04 = self->capacity;
    Node* unk318 = (Node*)self->entries;
    unsigned long long result = (unsigned)(2 * unk04);
    if (!unk04)
        result = 0x20;
    self->capacity = (unsigned)result;
    Node* unk18 = (Node*)((Struct_140422c70_a1*)self)->inlineEntries;
    self->freeCount = (unsigned)result;
    self->entries = unk18;
    self->lastFree = result;
    if ((char*)self != (char*)0xFFFFFFFFFFFFFFE8ULL && (unsigned)result) {
        Node* cursor = unk18;
        unsigned n = result;
        do {
            cursor->next = 0;
            cursor++;
            n--;
        } while (n);
    }
    if (unk318 && unk04) {
        do {
            --unk04;
            if (unk318->next) {
                unsigned h;
                BSCRC32_CRC_8Bytes(&h, unk318->key);
                Node* buckets = (Node*)self->entries;
                if (buckets) {
                    unsigned mask = self->capacity - 1;
                    Node* object = buckets + (h & mask);
                    if (object->next) {
                        int unk08 = self->freeCount;
                        Node* next = nullptr;
                        if (unk08) {
                            unsigned unk0C = self->lastFree;
                            Node* freeNode;
                            do {
                                unk0C = mask & (unk0C - 1);
                                self->lastFree = unk0C;
                                freeNode = buckets + unk0C;
                                if (freeNode->next) freeNode = next;
                                next = freeNode;
                            } while (!freeNode);
                            self->freeCount = unk08 - 1;
                        }
                        unsigned h2;
                        BSCRC32_CRC_8Bytes(&h2, object->key);
                        Node* entry = buckets + (h2 & (unsigned)(self->capacity - 1));
                        if (object == entry) {
                            if (next) {
                                *next = *unk318;
                                result = (unsigned long long)object->next;
                                next->next = (Node*)result;
                                object->next = next;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                result = (unsigned long long)object->next;
                                *(volatile unsigned long long*)0x10 = result;
                                object->next = 0;
                            }
                        } else {
                            Node* i;
                            for (i = entry->next; i != object; i = i->next)
                                entry = i;
                            if (next) {
                                *next = *object;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            entry->next = next;
                            *object = *unk318;
                            result = (unsigned long long)self->sentinel;
                            object->next = (Node*)result;
                        }
                    } else {
                        *object = *unk318;
                        result = (unsigned long long)self->sentinel;
                        object->next = (Node*)result;
                        --self->freeCount;
                    }
                }
            }
            unk318++;
        } while (unk04);
    }
    return result;
}
