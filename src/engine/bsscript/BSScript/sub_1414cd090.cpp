// name: BSTHashMap::EraseAndAdvance  // src: GUESS (confidence: low) (hash-bucket unlink plus iterator advance)
// Hash-map erase/advance: unlink node from bucket chain, move payload, release shared ref, scan to next occupied node.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
struct BSScript__Stack;

namespace {
// Struct_1414cd090_iter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cd090_iter {
    unsigned long long current;           // 00  src: GUESS (medium)
    unsigned long long end;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414cd090_iter) == 0x10, "Struct_1414cd090_iter layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSScript_Stack_Dtor(BSScript__Stack* self);  // 14149e350
extern "C" void operator_delete_sized(void* self, unsigned long long size);  // 1415a743c

namespace {
// Struct_1414cd090_node: one 0x18-byte scatter-table slot: key, shared ref, next link; src: SHAPE (class not known)
struct Struct_1414cd090_node {
    unsigned unk00;
    unsigned char _pad_4[4];
    volatile long* unk08;
    Struct_1414cd090_node* unk10;
};
static_assert(sizeof(Struct_1414cd090_node) == 0x18, "Struct_1414cd090_node layout");
}
extern "C" unsigned long long* sub_1414cd090(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, Struct_1414cd090_iter* outIter /* src: GUESS (medium) */, Struct_1414cd090_iter* iter /* src: GUESS (medium) */) {
    Struct_1414cd090_node* node;  // src: GUESS (medium)
    Struct_1414cd090_node* next;  // src: GUESS (medium)
    Struct_1414cd090_node* bucket;  // src: GUESS (medium)
    Struct_1414cd090_node* cur;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    volatile long* newRef;  // src: GUESS (medium)
    volatile long* oldRef;  // src: GUESS (medium)
    volatile long* releasedRef;  // src: GUESS (medium)
    char found;  // src: GUESS (medium)

    node = (Struct_1414cd090_node*)iter->current;
    if (!node)
        goto L27;
    next = node->unk10;
    if (next) {
        if (next == (Struct_1414cd090_node*)*(char**)&map->sentinel) {
            // Node is the chain head: rehash its key (CRC32Calculator::Hash32) and relink the bucket.
            BSCRC32_CRC_4Bytes(&hash, node->unk00);
            bucket = (Struct_1414cd090_node*)((char*)map->entries + 0x18ULL * (hash & (unsigned)(map->capacity - 1)));
            if (bucket != node) {
                for (cur = bucket->unk10; cur != node; cur = cur->unk10)
                    bucket = cur;
                bucket->unk10 = (Struct_1414cd090_node*)*(char**)&map->sentinel;
            }
            next = node;
        } else {
            // Move the payload from next into node and take over its shared ref.
            node->unk00 = next->unk00;
            newRef = next->unk08;
            oldRef = node->unk08;
            if (newRef != oldRef) {
                if (newRef)
                    _InterlockedIncrement(newRef);
                node->unk08 = newRef;
                if (oldRef && _InterlockedExchangeAdd(oldRef, -1) == 1) {
                    BSScript_Stack_Dtor((BSScript__Stack*)oldRef);  // BSScript::Stack::Dtor
                    operator_delete_sized((void*)oldRef, 0xa0);
                }
            }
            node->unk10 = next->unk10;
            if (next >= node)
                goto L17;
        }
        node += 1;
    L17:
        // Detach and release the unlinked node's shared ref.
        next->unk10 = 0;
        releasedRef = next->unk08;
        if (releasedRef && _InterlockedExchangeAdd(releasedRef, -1) == 1) {
            BSScript_Stack_Dtor((BSScript__Stack*)releasedRef);  // BSScript::Stack::Dtor
            operator_delete_sized((void*)releasedRef, 0xa0);
        }
        ++map->free;
    }
    // Scan forward to the next occupied slot.
    found = 0;
    do {
        if (node >= (Struct_1414cd090_node*)iter->end)
            break;
        if (node->unk10)
            found = 1;
        else
            node += 1;
    } while (!found);
L27:
    outIter->end = iter->end;
    outIter->current = (unsigned long long)node;
    return (unsigned long long*)outIter;  // src: GUESS (low)
}
