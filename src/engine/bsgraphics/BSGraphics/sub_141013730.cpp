// name: BSScatterTable::Compact  // src: GUESS (confidence: medium) (walks 0x18-byte entries at table+0x20, rehashes live nodes via CRC32 hash, relinks buckets, bumps co)
#include "types/_nested.h"

namespace {
// Struct_141013730_chainNext: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_141013730_chainNext {
    unsigned char _pad_0[0x8];
    unsigned long long payload;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_141013730_head: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_141013730_head {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_141013730_walk: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_141013730_walk {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_141013730_nodes_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141013730_nodes_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_141013730_nodes_el) == 0x18, "Struct_141013730_nodes_el layout");
}

// Opaque_141013730_nodes: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141013730_nodes;

// Opaque_141013730_nodesEnd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141013730_nodesEnd;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64

// Hash table of 0x18-byte nodes {key, value, next}; a node with a null next is free.
extern "C" void sub_141013730(clib::BSTScatterTableBody* scatterTable /* src: GUESS (medium) */) {
    Opaque_141013730_nodes* nodes;  // src: GUESS (medium)
    unsigned long long* node;  // src: GUESS (medium)
    Opaque_141013730_nodesEnd* nodesEnd;  // src: GUESS (medium)
    unsigned long long* tableEnd;  // src: GUESS (medium)
    unsigned long long* chainNext;  // src: GUESS (medium)
    unsigned long long* head;  // src: GUESS (low)
    unsigned long long* walk;  // src: GUESS (low)
    unsigned char found;  // src: GUESS (low)
    unsigned char found2;  // src: GUESS (low)
    unsigned int hashValue;  // src: GUESS (medium)

    nodes = (Opaque_141013730_nodes*)*(unsigned long long**)&scatterTable->entries;
    node = 0;
    nodesEnd = 0;
    if (nodes) {
        node = (unsigned long long*)scatterTable->entries;
        nodesEnd = (Opaque_141013730_nodesEnd*)((Struct_141013730_nodes_el*)nodes)[scatterTable->capacity].unk00;
        found = 0;
        do {
            // Skip free slots (null next) until a live node or the end.
            if ((unsigned long long)node >= (unsigned long long)nodesEnd)
                break;
            if (((Struct_141013730_chainNext*)node)->next)
                found = 1;
            else
                node += 3;
        } while (!found);
        tableEnd = (unsigned long long*)((Struct_141013730_nodes_el*)nodes)[scatterTable->capacity].unk00;
    } else {
        tableEnd = 0;
    }
    if (node != tableEnd) {
        while (((Struct_141013730_chainNext*)node)->payload) {
            do
                node += 3;
            while ((unsigned long long)node < (unsigned long long)nodesEnd && !((Struct_141013730_chainNext*)node)->next);
        LABEL_31:
            if (node == tableEnd)
                return;
        }
        chainNext = (unsigned long long*)((Struct_141013730_chainNext*)node)->next;
        if (!chainNext) {
        LABEL_22:
            found2 = 0;
            do {
                if ((unsigned long long)node >= (unsigned long long)nodesEnd)
                    break;
                if (((Struct_141013730_chainNext*)node)->next)
                    found2 = 1;
                else
                    node += 3;
            } while (!found2);
            goto LABEL_31;
        }
        if (chainNext == (unsigned long long*)scatterTable->sentinel) {
            // Rehash the live node and unlink it from its old bucket chain.
            BSCRC32_CRC_8Bytes(&hashValue, *node);
            head = (unsigned long long*)scatterTable->entries + 3 * (hashValue & (unsigned int)(scatterTable->capacity - 1));
            if (head != node) {
                for (walk = (unsigned long long*)((Struct_141013730_head*)head)->next; walk != node; walk = (unsigned long long*)((Struct_141013730_walk*)walk)->next)
                    head = walk;
                ((Struct_141013730_head*)head)->next = (unsigned long long)scatterTable->sentinel;
            }
            chainNext = node;
        } else {
            // Move the chained node down into the free slot.
            *node = *chainNext;
            ((Struct_141013730_chainNext*)node)->payload = ((Struct_141013730_chainNext*)chainNext)->payload;
            ((Struct_141013730_chainNext*)node)->next = ((Struct_141013730_chainNext*)chainNext)->next;
            if (chainNext >= node) {
            LABEL_21:
                chainNext[2] = 0;
                ++scatterTable->free;
                goto LABEL_22;
            }
        }
        node += 3;
        goto LABEL_21;
    }
}
