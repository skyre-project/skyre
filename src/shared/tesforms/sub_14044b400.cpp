// name: BSTHashMap::EraseIterator  // src: GUESS (confidence: medium) (unlinks chained node via CRC32 hash bucket, decrements count, advances iterator to next occupied slo)
#include "types/_nested.h"
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_14044b400_link: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044b400_link {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044b400_link) == 0x18, "Struct_14044b400_link layout");
}

namespace {
// Struct_14044b400_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044b400_it {
    unsigned long long node;           // 00  src: GUESS (medium)
    unsigned long long end;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044b400_it) == 0x10, "Struct_14044b400_it layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

// Map bucket-chain iterator erase/advance (returns out iterator a2).
extern "C" unsigned long long* sub_14044b400(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, Struct_14044b400_it* outIt /* src: GUESS (medium) */, Struct_14044b400_it* it /* src: GUESS (medium) */) {
    unsigned long long* node;  // src: GUESS (medium)
    unsigned long long* next;  // src: GUESS (medium)
    unsigned long long* prev;  // src: GUESS (low)
    Struct_14044b400_link* link;  // src: GUESS (low)
    unsigned long long end;  // src: GUESS (medium)
    NiRefObject* oldCtrl;  // src: GUESS (low)
    volatile long* newCtrl;  // src: GUESS (low)
    NiRefObject* ctrl;  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    unsigned char stop;  // src: GUESS (low)

    node = (unsigned long long*)it->node;
    if (!node)
        goto L27;
    next = (unsigned long long*)node[2];
    if (next) {
        if (next == (unsigned long long*)self->sentinel) {
            // Erasing the tail of the chain: re-link the bucket head past this node.
            BSCRC32_CRC_8Bytes(&hash, node[0]);
            link = (Struct_14044b400_link*)((unsigned long long)self->entries + 0x18ULL * (hash & (unsigned)(self->capacity - 1)));
            if ((unsigned long long)link != (unsigned long long)node) {
                for (prev = (unsigned long long*)link->next; prev != node; prev = (unsigned long long*)prev[2])
                    link = (Struct_14044b400_link*)prev;
                link->next = self->sentinel;
            }
            next = node;
        } else {
            BSFixedString_assign_b11e0(node, next);
            oldCtrl = (NiRefObject*)node[1];
            newCtrl = (volatile long*)next[1];
            if ((volatile long*)oldCtrl != newCtrl) {
                if (newCtrl)
                    _InterlockedIncrement(newCtrl + 2);
                node[1] = (unsigned long long)newCtrl;
                if (oldCtrl && _InterlockedExchangeAdd((volatile long*)&oldCtrl->_refCount, -1) == 1)
                    oldCtrl->DeleteThis();
            }
            node[2] = next[2];
            if ((unsigned long long)next >= (unsigned long long)node)
                goto L17;
        }
        node += 3;
    L17:
        next[2] = 0;
        ctrl = (NiRefObject*)next[1];
        if (ctrl && _InterlockedExchangeAdd((volatile long*)&ctrl->_refCount, -1) == 1)
            ctrl->DeleteThis();
        BSFixedString_Release(next);
        ++*(int*)&self->free;
    }
    stop = 0;
    end = it->end;
    do {
        if ((unsigned long long)node >= end)
            break;
        if (node[2])
            stop = 1;
        else
            node += 3;
    } while (!stop);
L27:
    outIt->node = (unsigned long long)node;
    outIt->end = it->end;
    return (unsigned long long*)outIt;  // src: GUESS (low)
}
