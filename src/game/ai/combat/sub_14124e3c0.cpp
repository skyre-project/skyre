// name: CombatArea::LinkOpenEdges  // src: GUESS (confidence: low) (nested pair loop over edge array at self+0x28, creates and appends joined edge records via ReserveSl)
// For every pair (i < j) of open edge records in the array at self+0x28 (count at self+0x38) that share an endpoint,
// and for which sub_14124f4e0 accepts the two other endpoints, creates a new edge (sub_14124fd30) and appends it to that array.
#include "types/Struct_14124e3c0.h"

namespace {
// Struct_14124e3c0_isOpen_e: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14124e3c0_isOpen_e {
    unsigned char _pad_0[0x10];
    unsigned short unk10;               // 10
    unsigned short unk12;               // 12
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_14124e3c0_isOpen_e) == 0x1C, "Struct_14124e3c0_isOpen_e layout");
}

namespace {
// Struct_14124e3c0_edgeArraySlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124e3c0_edgeArraySlot {
    void* edges;                        // 00  src: GUESS (medium)
    unsigned int edgeCapacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char edgeCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14124e3c0_edgeArraySlot) == 0x18, "Struct_14124e3c0_edgeArraySlot layout");
}

namespace {
// Struct_14124e3c0_edgeA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124e3c0_edgeA {
    void* startVertex;                        // 00  src: GUESS (medium)
    void* endVertex;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124e3c0_edgeA) == 0x10, "Struct_14124e3c0_edgeA layout");
}
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" bool BSNavmeshObstacleCutter_CheckPotentialEdgeAgainstRunningEdgeList(void* self, void* edgeA, void* edgeB);  // 14124f4e0
extern "C" char* BSNavmeshObstacleCutter_CreateEdge(void* poolRef, void* a2, void* a3, int a4);  // 14124fd30

namespace {
struct HeapFunctor {
    void* vt;
    char* arr;
};
// An edge is open if its u16 at +0x10 is 0xffff, or its u16 at +0x12 is 0xffff and the dword at +0x18 fits the test below.
__forceinline bool isOpen(Struct_14124e3c0_isOpen_e* e /* src: GUESS (medium) */) {
    if (e->unk10 == 0xffff)
        return true;
    if (e->unk12 != 0xffff)
        return false;
    unsigned c = e->unk18;  // src: GUESS (low) (kind field of the edge record)
    return ((c - 1) & 0xfffffffcu) != 0 || c == 2;
}
}

extern "C" void sub_14124e3c0(Struct_14124e3c0* self /* src: GUESS (medium) */) {
    Struct_14124e3c0_edgeArraySlot* edgeArraySlot = (Struct_14124e3c0_edgeArraySlot*)&self->unk28;  // src: GUESS (medium) (array holder at +0x28)
    for (unsigned i = 0; i < self->edgeCount; ++i) {  // src: GUESS (high) (loop index)
        Struct_14124e3c0_edgeA* edgeA = (Struct_14124e3c0_edgeA*)((char**)edgeArraySlot->edges)[i];  // src: GUESS (medium) (edge record)
        if (!isOpen((Struct_14124e3c0_isOpen_e*)edgeA))
            continue;
        for (unsigned j = i + 1; j < self->edgeCount; ++j) {  // src: GUESS (high) (loop index)
            Struct_14124e3c0_edgeA* edgeB = (Struct_14124e3c0_edgeA*)((char**)edgeArraySlot->edges)[j];  // src: GUESS (medium) (edge record)
            if (!isOpen((Struct_14124e3c0_isOpen_e*)edgeB))
                continue;
            char* endA = (char*)edgeA->startVertex;  // src: GUESS (medium) (endpoint)
            char* endB = (char*)edgeB->startVertex;  // src: GUESS (medium) (endpoint)
            if (endA == endB) {
                endA = (char*)edgeA->endVertex;
                endB = (char*)edgeB->endVertex;
            } else {
                char* edgeBNext = (char*)edgeB->endVertex;  // src: GUESS (low)
                if (endA == edgeBNext) {
                    endA = (char*)edgeA->endVertex;
                } else {
                    char* edgeANext = (char*)edgeA->endVertex;  // src: GUESS (low)
                    if (edgeANext == endB) {
                        endB = edgeBNext;
                    } else if (edgeANext != edgeBNext) {
                        continue;
                    }
                }
            }
            if (!BSNavmeshObstacleCutter_CheckPotentialEdgeAgainstRunningEdgeList(self, endA, endB))
                continue;
            char* newEdge = BSNavmeshObstacleCutter_CreateEdge(self, endA, endB, 0);  // src: GUESS (medium)
            HeapFunctor heapFunctor = {vtbl_1417e16e8, (char*)edgeArraySlot};  // src: GUESS (medium)
            unsigned idx = BSTArrayBase_AddUninitialized(&edgeArraySlot->edgeCount, &heapFunctor, edgeArraySlot->edgeCapacity, 8);  // src: GUESS (medium) (slot index returned by ReserveSlot)
            heapFunctor.vt = vtbl_1417e1408;
            if (idx != 0xffffffffu)
                ((char**)edgeArraySlot->edges)[idx] = newEdge;
        }
    }
}
