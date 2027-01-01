// name: BSNavmeshObstacleCutter::CheckPotentialEdgeAgainstRunningEdgeList  // src: LE_MAP (matched by reading the code, confidence: high: takes two vertices, tests the new edge against every listed edge for duplicates and crossings)
#include "types/BSNavmesh.h"
#include "types/BSNavmeshObstacleCutter.h"
#include <windows.h>
struct NiPoint3;

namespace {
// Struct_14124f4e0_edgeA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14124f4e0_edgeA {
    unsigned char _pad_0[0x2];
    unsigned char unk02[0x4];           // 02  src: SHAPE (embedded object: address only)
    unsigned char unk06[0x2];           // 06  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14124f4e0_edgeA) == 0x8, "Struct_14124f4e0_edgeA layout");
}
extern "C" char BSNavmeshObstacleCutter_IsPointInOverlappedArea(void* self, void* m);  // 14124fa90
extern "C" bool BSNavmeshMath_Find2DIntersection_facd0(const NiPoint3* a, const NiPoint3* b, void* c, void* d);  // 1411facd0

extern "C" bool sub_14124f4e0(BSNavmeshObstacleCutter* self, Struct_14124f4e0_edgeA* edgeA /* src: GUESS (medium) */, Struct_14124f4e0_edgeA* edgeB /* src: GUESS (medium) */) {
    BSNavmeshObstacleCutter* base = self;  // src: GUESS (medium)
    // flag bytes at +2 of each edge record; they must match or a midpoint test is needed
    unsigned char flagA = *((unsigned char*)edgeA->unk02);  // src: GUESS (medium)
    if (flagA) {
        if (*((unsigned char*)edgeB->unk02)) return false;
    } else if (*((unsigned char*)edgeA->unk06)) {
        return false;
    }
    unsigned char flagB = *((unsigned char*)edgeB->unk02);  // src: GUESS (medium)
    if (!flagB && *((unsigned char*)edgeB->unk06)) return false;

    float* verts = (float*)((BSNavmesh*)self->navmesh)->vertices.data;  // src: GUESS (medium)
    size_t idxA = *(unsigned short*)edgeA;  // src: GUESS (medium)
    size_t idxB = *(unsigned short*)edgeB;  // src: GUESS (medium)
    float ptA[2];  // src: GUESS (low)
    float ptB[2];  // src: GUESS (low)
    ptA[0] = verts[3 * idxA];
    ptA[1] = verts[3 * idxA + 1];
    ptB[0] = verts[3 * idxB];
    ptB[1] = verts[3 * idxB + 1];
    if (flagA != flagB) {
        float mid[3];  // src: GUESS (medium)
        mid[0] = (verts[3 * idxB] + verts[3 * idxA]) * 0.5f;
        mid[1] = (verts[3 * idxB + 1] + verts[3 * idxA + 1]) * 0.5f;
        mid[2] = (verts[3 * idxB + 2] + verts[3 * idxA + 2]) * 0.5f;
        if (!BSNavmeshObstacleCutter_IsPointInOverlappedArea(self, mid)) return false;
    }

    // walk the edge list backwards from its last entry
    int i = self->edgeCount - 1;  // src: GUESS (medium)
    if (i == -1) return true;
    do {
        void** edges = (void**)self->edges;  // src: GUESS (medium)
        unsigned short** edge = (unsigned short**)edges[(unsigned)i];  // src: GUESS (medium)
        unsigned short* edgeFirst = edge[0];  // src: GUESS (medium)
        unsigned short* edgeSecond = edge[1];  // src: GUESS (medium)
        if (edgeFirst == (unsigned short*)edgeA && edgeSecond == (unsigned short*)edgeB) return false;
        if (edgeFirst == (unsigned short*)edgeB && edgeSecond == (unsigned short*)edgeA) return false;
        if (edgeFirst != (unsigned short*)edgeA) {
            if (edgeSecond != (unsigned short*)edgeA && edgeFirst != (unsigned short*)edgeB && edgeSecond != (unsigned short*)edgeB) {
                float* verts2 = (float*)((BSNavmesh*)self->navmesh)->vertices.data;  // src: GUESS (medium)
                size_t idx0 = *edgeFirst;  // src: GUESS (medium)
                size_t idx1 = *edgeSecond;  // src: GUESS (medium)
                float ptC[2];  // src: GUESS (low)
                float ptD[2];  // src: GUESS (low)
                ptC[0] = verts2[3 * idx0];
                ptC[1] = verts2[3 * idx0 + 1];
                ptD[0] = verts2[3 * idx1];
                ptD[1] = verts2[3 * idx1 + 1];
                if (BSNavmeshMath_Find2DIntersection_facd0((const NiPoint3*)ptA, (const NiPoint3*)ptB, ptC, ptD)) return false;
            }
        }
        i--;
    } while (i != -1);
    return true;
}
