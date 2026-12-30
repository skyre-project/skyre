// name: BSTHashMap::EraseAndAdvance  // src: GUESS (confidence: low) (unlinks current bucket-chain node, releases its refcounted ctrl block, then advances iterator to nex)
// sub_1409b22c0: unlink-node/advance-iterator over a hash-bucket chain with refcounted ctrl blocks.
#include "types/_nested.h"
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1409b22c0_oldCtrl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b22c0_oldCtrl {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b22c0_oldCtrl) == 0x10, "Struct_1409b22c0_oldCtrl layout");
}

namespace {
// Struct_1409b22c0_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b22c0_ctrl {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b22c0_ctrl) == 0xC, "Struct_1409b22c0_ctrl layout");
}

namespace {
// Struct_1409b22c0_newCtrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b22c0_newCtrl {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b22c0_newCtrl) == 0xC, "Struct_1409b22c0_newCtrl layout");
}

namespace {
struct Struct_1409b22c0_node;
}

namespace {
// Struct_1409b22c0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b22c0_out {
    Struct_1409b22c0_node* current;       // 00  src: GUESS (medium)
    void* end;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b22c0_out) == 0x10, "Struct_1409b22c0_out layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" void** sub_1409b22c0(clib::BSTScatterTableBody* self /* src: GUESS (medium) hash map object */, Struct_1409b22c0_out* out /* src: GUESS (medium) iterator result */, Struct_1409b22c0_out* range /* src: GUESS (medium) bucket range [begin, end] */) {
    void** node = (void**)range->current;  // src: GUESS (medium) current node pointer from range head
    if (node) {
        void** next = (void**)node[2];  // src: GUESS (medium) chain successor
        if (next) {
            if (next == (void**)self->sentinel) {
                // Successor is the table sentinel: find node's bucket and unlink it.
                unsigned hash;  // src: GUESS (medium) hash of node key
                BSCRC32_CRC_8Bytes(&hash, (unsigned long long)*node);
                unsigned long long bucket = (unsigned long long)(self->capacity - 1) & (unsigned long long)hash;  // src: GUESS (low) bucket index
                void** prev = (void**)((char*)self->entries + 0x18 * bucket);  // src: GUESS (medium) bucket head
                if (prev != node) {
                    void** cur;  // src: GUESS (medium) chain walker
                    for (cur = (void**)prev[2]; cur != node; cur = (void**)cur[2])
                        prev = cur;
                    prev[2] = self->sentinel;
                }
                next = node;
                node += 3;
            } else {
                BSFixedString_assign_b11e0(node, next);
                Struct_1409b22c0_newCtrl* newCtrl = (Struct_1409b22c0_newCtrl*)next[1];  // src: GUESS (medium) refcounted ctrl block of successor
                void* oldCtrl = node[1];  // src: GUESS (medium) previous ctrl block of node
                if (newCtrl != oldCtrl) {
                    if (newCtrl)
                        _InterlockedIncrement((volatile long*)&newCtrl->refCount);
                    node[1] = newCtrl;
                    // Release old ctrl block; destroy when last reference drops.
                    if (oldCtrl && _InterlockedExchangeAdd((volatile long*)((Struct_1409b22c0_oldCtrl*)oldCtrl)->refCount, -1) == 1)
                        ((PolymorphicObject*)oldCtrl)->DeletingDtor(1);
                }
                node[2] = next[2];
                if (next < node) {
                    node += 3;
                }
            }
            Struct_1409b22c0_ctrl* ctrl = (Struct_1409b22c0_ctrl*)next[1];  // src: GUESS (medium) ctrl block of the removed node
            next[2] = 0;
            if (ctrl && _InterlockedExchangeAdd((volatile long*)&ctrl->refCount, -1) == 1)
                ((PolymorphicObject*)ctrl)->DeletingDtor(1);
            BSFixedString_Release(next);
            ++self->free;
        }
        unsigned char found = 0;  // src: GUESS (medium) set when a live node is reached
        // Skip empty slots until a node with a successor is found or range end is hit.
        do {
            if ((unsigned long long)node >= (unsigned long long)range->end)
                break;
            if (node[2])
                found = 1;
            else
                node += 3;
        } while (!found);
    }
    out->end = range->end;
    *(void**)&out->current = node;
    return (void**)out;
}
