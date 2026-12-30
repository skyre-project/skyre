// name: NavMesh::LinkPairedEdges  // src: GUESS (confidence: medium) (iterates an edge array, and for each edge with two valid triangle indices rewrites the neighbour slo)
// sub_14124ebe0: links paired triangle edges across the navmesh triangle array.
#include <stdint.h>

namespace {
// Struct_14124ebe0_triangleA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124ebe0_triangleA {
    unsigned char _pad_0[0xC];
    unsigned int linkFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124ebe0_triangleA) == 0x10, "Struct_14124ebe0_triangleA layout");
}

namespace {
// Struct_14124ebe0_triangleB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124ebe0_triangleB {
    unsigned char _pad_0[0xC];
    unsigned int linkFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124ebe0_triangleB) == 0x10, "Struct_14124ebe0_triangleB layout");
}

namespace {
// Struct_14124ebe0_self_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14124ebe0_self::unk40; class not known)
struct Struct_14124ebe0_self_unk40 {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_14124ebe0_self_unk40) == 0x30, "Struct_14124ebe0_self_unk40 layout");
}

namespace {
// Struct_14124ebe0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124ebe0_self {
    unsigned char _pad_0[0x28];
    void* edges;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned int edgeCount;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
    Struct_14124ebe0_self_unk40* navMesh;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124ebe0_self) == 0x48, "Struct_14124ebe0_self layout");
}

extern "C" void sub_14124ebe0(Struct_14124ebe0_self* self /* src: GUESS (medium) navmesh object */) {
    unsigned int edgeCount = self->edgeCount;  // src: GUESS (medium) edge count
    for (unsigned int edgeIndex = 0; edgeIndex < edgeCount; ++edgeIndex) {
        uint16_t* edgeRecord = ((uint16_t**)self->edges)[(size_t)edgeIndex];  // src: GUESS (medium) edge record
        uint16_t triangleIndexA = edgeRecord[8];  // src: GUESS (medium) triangle index A
        if (triangleIndexA != 0xFFFF) {
            uint16_t triangleIndexB = edgeRecord[9];  // src: GUESS (medium) triangle index B
            if (triangleIndexB != 0xFFFF) {
                uint16_t edgeSlotA = edgeRecord[10];  // src: GUESS (medium) edge slot in triangle A
                char* triangleArray = self->navMesh->unk28;  // src: GUESS (medium) triangle array
                Struct_14124ebe0_triangleA* triangleA = (Struct_14124ebe0_triangleA*)(triangleArray + (size_t)triangleIndexA * 0x10);  // src: GUESS (medium) triangle A record
                // clear the edge's link bit on A, then point its neighbour slot at B
                triangleA->linkFlags &= ~(1u << edgeSlotA);
                *(uint16_t*)((char*)triangleA + (intptr_t)(int)edgeSlotA * 2 + 6) = 0xFFFF;
                *(uint16_t*)((char*)triangleA + (size_t)edgeSlotA * 2 + 6) = triangleIndexB;

                // reload the edge record: the writes above may alias it
                uint16_t* edgeRecordReloaded = ((uint16_t**)self->edges)[(size_t)edgeIndex];  // src: GUESS (medium) edge record reloaded
                uint16_t edgeSlotB = edgeRecordReloaded[11];  // src: GUESS (medium) edge slot in triangle B
                uint16_t triangleIndexBReloaded = edgeRecordReloaded[9];  // src: GUESS (medium) triangle index B reloaded
                uint16_t triangleIndexAReloaded = edgeRecordReloaded[8];  // src: GUESS (medium) triangle index A reloaded
                char* triangleArrayReloaded = self->navMesh->unk28;  // src: GUESS (medium) triangle array reloaded
                Struct_14124ebe0_triangleB* triangleB = (Struct_14124ebe0_triangleB*)(triangleArrayReloaded + (size_t)triangleIndexBReloaded * 0x10);  // src: GUESS (medium) triangle B record
                // mirror the same update on the B side, pointing back at A
                triangleB->linkFlags &= ~(1u << edgeSlotB);
                *(uint16_t*)((char*)triangleB + (intptr_t)(int)edgeSlotB * 2 + 6) = 0xFFFF;
                *(uint16_t*)((char*)triangleB + (size_t)edgeSlotB * 2 + 6) = triangleIndexAReloaded;
            }
        }
        edgeCount = self->edgeCount;  // re-read each iteration, as the original does
    }
}
