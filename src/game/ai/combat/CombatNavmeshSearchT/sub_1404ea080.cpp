// name: CombatNavmeshSearchT::AdvanceSearch  // src: GUESS (confidence: medium) (bucketed open list re-sorted from scratch array, pops next head, returns exhausted flag; goal check )
// sub_1404ea080 -- bucketed (20 buckets) priority list re-sort: pull nodes from the scratch array, relink by key, pop next head
#include "engine_slots.h"
#include "types/AStarSearch.h"
#include "types/NavMeshSearchContext.h"
#include "types/NavMeshSearchNode.h"
#include "skd_ints.h"

namespace {
// Struct_1404ea080_pp: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404ea080_pp {
    unsigned char _pad_0[0x58];
    unsigned long long bucketNext;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_1404ea080_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ea080_unk58 {
    unsigned char _pad_0[0x50];
    void* prevLink;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ea080_unk58) == 0x58, "Struct_1404ea080_unk58 layout");
}

namespace {
// Struct_1404ea080_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ea080_cur {
    unsigned char _pad_0[0x4];
    float heuristicCost;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x48];
    unsigned long long prevLink;           // 50  src: GUESS (medium)
    unsigned long long bucketNext;           // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ea080_cur) == 0x60, "Struct_1404ea080_cur layout");
}

namespace {
// Struct_1404ea080_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ea080_found {
    unsigned char _pad_0[0x50];
    void* pnext;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1404ea080_found) == 0x58, "Struct_1404ea080_found layout");
}

namespace {
// Struct_1404ea080_arrHdr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ea080_arrHdr {
    long long capacity;                    // 00  src: GUESS (medium)
    long long arrData;                    // 08  src: GUESS (low)
    unsigned char _pad_10[0x10];
    int connectionCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1404ea080_arrHdr) == 0x28, "Struct_1404ea080_arrHdr layout");
}

namespace {
// Struct_1404ea080_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ea080_node {
    float unk00;                        // 00
    float unk04;                        // 04
    unsigned char _pad_8[0x40];
    void* unk48;                        // 48
    void* unk50;                        // 50
    long long unk58;                    // 58
};
static_assert(sizeof(Struct_1404ea080_node) == 0x60, "Struct_1404ea080_node layout");
}

namespace {
// Struct_1404ea080_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ea080_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x68];
    float unk70;  // 70
    unsigned char _pad_74[0xA4];
    long long unk118;                   // 118
    long long unk120;                   // 120
    unsigned char _pad_128[0x28];
    unsigned int unk150;  // 150
    unsigned char _pad_154[0x4];
};
static_assert(sizeof(Struct_1404ea080_self) == 0x158, "Struct_1404ea080_self layout");
}
extern "C" bool sub_1404ea080(NavMeshSearchContext* self) {
    char ok = ((char (*)(void*, long long))(*(AStarSearch_vtbl**)self)->IsGoalNode)(self, (long long)self->frontierNode);  // src: GUESS (low) goal-reached result
    if (ok) {
        self->currentNode = self->frontierNode;
        return true;
    }
    Struct_1404ea080_arrHdr* arrHdr = (Struct_1404ea080_arrHdr*)((long long*)self + 0x26);  // src: GUESS (low) scratch array header
    long long* arr = &arrHdr->arrData;  // src: GUESS (low) scratch array base
    if (-1 < (int)arrHdr->capacity) arr = (long long*)*arr;
    u64 z = 0;
    if (arr != 0) arrHdr->connectionCount = 0;
    ((void (*)(void*, long long, void*))(*(AStarSearch_vtbl**)self)->GetNodeConnections)(self, (long long)self->frontierNode, arrHdr);
    unsigned i = 0;  // src: GUESS (medium) scratch array index
    if (self->connectionCount != 0) {
        do {
            long long* arrData = &arrHdr->arrData;  // src: GUESS (medium) scratch array base
            if (-1 < (int)arrHdr->capacity) arrData = (long long*)arrHdr->arrData;
            NavMeshSearchNode* node = (NavMeshSearchNode*)arrData[i];  // src: GUESS (medium) node being re-linked
            float nodeLo = node->costFromStart;  // src: GUESS (low) first key of node
            float nodeHi = node->heuristicCost;  // src: GUESS (low) second key of node
            if (node->navVertex != nullptr) *(long long*)node->navVertex = (long long)node->bucketNext;
            long long* pnext = (long long*)&node->bucketNext;  // src: GUESS (medium) next link of node
            if (*pnext != 0) *(long long*)(*pnext + 0x50) = (long long)node->navVertex;
            node->navVertex = 0;
            *pnext = 0;
            NavMeshSearchNode* head = self->frontierNode;  // src: GUESS (medium) current list head
            if (head->costFromStart > nodeLo) {
                node->costFromStart = head->costFromStart;
                head = self->frontierNode;
            }
            if ((char*)head->next == (char*)node) {
                self->frontierNode = 0;
                break;
            }
            float key = node->heuristicCost + node->costFromStart;  // src: GUESS (low) sort key of node
            node->next = head;
            unsigned bucket;  // src: GUESS (medium) bucket index for key
            if (key >= self->frontierBucketRange)
                bucket = 0x13;
            else
                bucket = (unsigned)(long long)((19.0f / self->frontierBucketRange) * key);
            unsigned long long bi = (unsigned long long)bucket + 0xF;  // src: GUESS (medium) bucket slot index
            long long* slot = (long long*)self + bi;  // src: GUESS (medium) link slot to insert at
            Struct_1404ea080_cur* cur = (Struct_1404ea080_cur*)((long long*)self)[bi];  // src: GUESS (medium) walking node in bucket
            s64 nv = 0;  // src: GUESS (low) next value for the link
            if (cur != 0) {
                Struct_1404ea080_found* found;  // src: GUESS (low) insertion point candidate
                do {
                    found = (Struct_1404ea080_found*)cur;
                    if (cur->heuristicCost + *(float*)cur >= key) break;
                    found = (Struct_1404ea080_found*)*(char**)&cur->bucketNext;
                    slot = (long long*)&cur->bucketNext;
                    cur = (Struct_1404ea080_cur*)found;
                } while (found != 0);
                nv = 0;
                if (found != 0) {
                    found->pnext = pnext;
                    nv = *slot;
                }
            }
            *pnext = nv;
            *(void**)&node->navVertex = slot;
            *slot = (long long)node;
            if (nodeHi < self->currentNode->heuristicCost) self->currentNode = node;
            i++;
        } while (i < self->connectionCount);
    }
    unsigned long long* pp = (unsigned long long*)((long long*)self + 0xF);  // src: GUESS (medium) walks the 20 bucket heads
    unsigned long long r = 0;  // src: GUESS (medium) popped head node
    unsigned idx = 0;  // src: GUESS (medium) bucket counter
    do {
        Struct_1404ea080_cur* cur = (Struct_1404ea080_cur*)*pp;  // src: GUESS (medium) bucket head being checked
        if (cur != 0) {
            unsigned long long nh;  // src: GUESS (low) new bucket head after pop
            if (cur->bucketNext == 0) {
                nh = 0;
            } else {
                ((Struct_1404ea080_unk58*)cur->bucketNext)->prevLink = pp;
                nh = ((Struct_1404ea080_pp*)(*pp))->bucketNext;
            }
            *pp = nh;
            cur->prevLink = 0;
            cur->bucketNext = 0;
            r = (unsigned long long)cur;
            break;
        }
        idx++;
        pp++;
    } while (idx < 0x14);
    *(long long*)&self->frontierNode = r;
    return r == 0;
}
