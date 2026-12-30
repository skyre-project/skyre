// name: BSTHashMap::EraseIterator  // src: GUESS (confidence: medium) (unlinks node from bucket chain, releases refcounted key/value, advances to next occupied slot, retur)
// Bucket-chain iterator step: unlink/release current node, advance to next occupied node, write (node,end) to out.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1408660d0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408660d0_node {
    unsigned char _pad_0[0x8];
    void* mappedRef;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408660d0_node) == 0x18, "Struct_1408660d0_node layout");
}

namespace {
// Struct_1408660d0_walker: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408660d0_walker {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408660d0_walker) == 0x18, "Struct_1408660d0_walker layout");
}

namespace {
// Struct_1408660d0_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408660d0_newRef {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408660d0_newRef) == 0xC, "Struct_1408660d0_newRef layout");
}

namespace {
// Struct_1408660d0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408660d0_prev {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408660d0_prev) == 0x18, "Struct_1408660d0_prev layout");
}

namespace {
// Struct_1408660d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408660d0_entry {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* mappedRef;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408660d0_entry) == 0x18, "Struct_1408660d0_entry layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" unsigned int** sub_1408660d0(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned int** outIter /* src: GUESS (medium) */, unsigned int** iter /* src: GUESS (medium) */) {
    Struct_1408660d0_node* node;  // src: GUESS (medium)
    Struct_1408660d0_entry* entry;  // src: GUESS (medium)
    Struct_1408660d0_prev* prev;  // src: GUESS (medium)
    Struct_1408660d0_walker* walker;  // src: GUESS (medium)
    NiRefObject* oldRef;  // src: GUESS (medium)
    volatile Struct_1408660d0_newRef* newRef;  // src: GUESS (medium)
    NiRefObject* releasedRef;  // src: GUESS (medium)
    char found;  // src: GUESS (medium)
    unsigned int hash;  // src: GUESS (medium)
    unsigned long long bucketIndex;  // src: GUESS (medium)
    node = (Struct_1408660d0_node*)*iter;
    if (!node)
        goto LABEL_27;
    entry = (Struct_1408660d0_entry*)*(unsigned int**)&node->next;
    if (entry) {
        if ((unsigned int*)entry == (unsigned int*)map->sentinel) {
            // Key hashes to a different bucket head: relink predecessor chain.
            BSCRC32_CRC_4Bytes(&hash, *(unsigned int*)node);
            bucketIndex = (unsigned long long)hash & (unsigned long long)(unsigned)(map->capacity - 1);
            prev = &((Struct_1408660d0_prev*)map->entries)[bucketIndex];
            if ((unsigned int*)prev != (unsigned int*)node) {
                walker = (Struct_1408660d0_walker*)prev->next;
                while ((unsigned int*)walker != (unsigned int*)node) {
                    prev = (Struct_1408660d0_prev*)walker;
                    walker = (Struct_1408660d0_walker*)*(unsigned int**)&walker->next;
                }
                prev->next = map->sentinel;
            }
            entry = (Struct_1408660d0_entry*)node;
        } else {
            // Copy the next entry's key and value into the current node, then release the old refs.
            *(unsigned int*)node = entry->key;
            oldRef = (NiRefObject*)*(volatile signed int**)&node->mappedRef;
            newRef = (Struct_1408660d0_newRef*)entry->mappedRef;
            if ((volatile signed int*)oldRef != &newRef->unk00) {
                if (newRef)
                    _InterlockedIncrement((volatile long*)&newRef->refCount);
                *(volatile signed int**)&node->mappedRef = &newRef->unk00;
                if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                    oldRef->DeleteThis();
            }
            node->next = entry->next;
            if ((unsigned int*)entry >= (unsigned int*)node)
                goto LABEL_17;
        }
        ++node;
    LABEL_17:
        // Detach the consumed entry and release its ref.
        entry->next = 0;
        releasedRef = (NiRefObject*)entry->mappedRef;
        if (releasedRef && _InterlockedExchangeAdd((volatile long*)&releasedRef->_refCount, -1) == 1)
            releasedRef->DeleteThis();
        ++*(int*)&map->free;
    }
    found = 0;
    do {
        if ((unsigned int*)node >= (unsigned int*)iter[1])
            break;
        if (node->next)
            found = 1;
        else
            ++node;
    } while (!found);
LABEL_27:
    *outIter = (unsigned int*)node;
    outIter[1] = iter[1];
    return outIter;  // src: GUESS (low)
}
