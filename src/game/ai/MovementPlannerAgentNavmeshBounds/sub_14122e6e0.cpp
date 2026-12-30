// name: VelocityObstacle::ObstaclePolygon::ForEachEdge<`anonymous namespace'::CheckPathAgainstPolygonFunctor>  // src: FO4_PDB (??$ForEachEdge@UCheckPathAgainstPolygonFunctor@?A0xf40c3622@@@ObstaclePolygon@VelocityObstacle@@QEBAXAEAUCheckPathAgainstPolygonFunctor@?A0xf40c3622@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 18.5, 18.0 above the next one)
#include "skd_ints.h"
#include "array_element.h"

namespace {
// Struct_14122e6e0_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14122e6e0_a1_el {
    unsigned char point[0xC];  // 00  src: GUESS (medium)
};
}
struct NiPoint3;
// sub_14122e6e0: iterate segment pairs of a1's float polyline against a2 (sub_1411facd0 test), then tail-call sub_14122eb80 when unresolved.

namespace {
// Struct_14122e6e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of VelocityObstacle::ObstaclePolygon at the same offsets
struct Struct_14122e6e0_a1 {
    unsigned char _pad_0[0x18];
    int capacityFlags;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    float points;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x74];
    int segCount;  // 98  src: GUESS (low)
    unsigned char _pad_9C[0x4];
    int type;  // A0
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_14122e6e0_a1) == 0xA8, "Struct_14122e6e0_a1 layout");
}

namespace {
// Struct_14122e6e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14122e6e0_a2 {
    unsigned char _pad_0[0x8];
    void* points;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int pointCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x18];
    char segOk;  // 34  src: GUESS (low)
    unsigned char _pad_35[0x3];
};
static_assert(sizeof(Struct_14122e6e0_a2) == 0x38, "Struct_14122e6e0_a2 layout");
}
extern "C" bool BSNavmeshMath_Find2DIntersection_facd0(const NiPoint3* a, const NiPoint3* b, void* c, void* d);  // 1411facd0
extern "C" long long CheckPathAgainstPolygonFunctor_call(void* a, void* b, void* c);  // 14122eb80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14122e6e0(Struct_14122e6e0_a1* inputPolyline /* src: GUESS (high) */, Struct_14122e6e0_a2* inputPolygon /* src: GUESS (high) */) {
    Struct_14122e6e0_a1* polyline = inputPolyline;  // src: GUESS (low) polyline owner, offsets 0x18/0x20/0x98 are not in the header
    Struct_14122e6e0_a2* polygon = inputPolygon;  // src: GUESS (low) second polyline owner
    unsigned int segIndex = 0;  // src: GUESS (medium) current segment of polyline
    unsigned int nextSeg = 0;  // src: GUESS (medium) segIndex + 1
    int segCount = polyline->segCount;  // src: GUESS (medium) point count of polyline
    bool keepGoing = 1;  // src: GUESS (medium) false once a pair test succeeds
    long long ret = (unsigned int)(segCount - 1);  // src: GUESS (medium) segment count minus one
    if (segCount != 1) {
        do {
            if (!keepGoing)
                break;
            int mode18 = polyline->capacityFlags;  // src: GUESS (low) sign selects inline vs indirect storage
            float* pointsA = &polyline->points;  // src: GUESS (medium) first-point buffer of polyline
            if (mode18 >= 0)
                pointsA = *(float**)pointsA;
            float* pointsB = &polyline->points;  // src: GUESS (medium) second-point buffer of polyline
            if (mode18 >= 0)
                pointsB = *(float**)pointsB;
            nextSeg = segIndex + 1;
            unsigned int pairIdx = 0;  // src: GUESS (medium) current point of polygon
            keepGoing = 1;
            s64 offsetA = 3LL * segIndex;  // src: GUESS (low) float offset into pointsB
            if (polygon->pointCount != 1) {
                do {
                    if (!keepGoing)
                        break;
                    float* pts2 = (float*)polygon->points;  // src: GUESS (medium) point buffer of polygon
                    unsigned int nextIdx = pairIdx + 1;  // src: GUESS (medium) next point of polygon
                    // each point is ONE {x, y} record (retail [rbp+8], [rbp+0x18], [rbp+0x20], [rsp+0x20]): the callee reads p[1]
                    float edgeStart[2], q1[2], q2[2], q3[2];  // src: GUESS (low) two-float point records for the callee
                    q1[0] = pointsA[3 * nextSeg];
                    q1[1] = pointsA[3 * nextSeg + 1];
                    q2[0] = pointsB[offsetA];
                    q2[1] = pointsB[offsetA + 1];
                    q3[0] = pts2[3 * nextIdx];
                    q3[1] = pts2[3 * nextIdx + 1];
                    edgeStart[0] = pts2[3 * pairIdx];
                    edgeStart[1] = pts2[3 * pairIdx + 1];
                    bool segOk = BSNavmeshMath_Find2DIntersection_facd0((const NiPoint3*)edgeStart, (const NiPoint3*)q3, q2, q1);  // src: GUESS (medium) pair test result
                    polygon->segOk = segOk;
                    pairIdx = nextIdx;
                    keepGoing = !segOk;
                } while (pairIdx < (unsigned int)(polygon->pointCount - 1));
            }
            segCount = polyline->segCount;
            segIndex = nextSeg;
            ret = (unsigned int)(segCount - 1);
        } while (nextSeg < (unsigned int)ret);
    }
    if (!polyline->type && keepGoing) {
        int mode18b = polyline->capacityFlags;  // src: GUESS (low) same flag as above
        void* firstPt = &polyline->points;  // src: GUESS (low) first point of polyline
        if (mode18b >= 0)
            firstPt = *(void**)firstPt;
        char* lastPt = (char*)&polyline->points;  // src: GUESS (low) last point base of polyline
        if (mode18b >= 0)
            lastPt = *(char**)lastPt;
        return CheckPathAgainstPolygonFunctor_call(polygon, (char*)ARRAY_ELEMENT(Struct_14122e6e0_a1_el, lastPt, (unsigned int)(segCount - 1)), firstPt);
    }
    return ret;  // src: GUESS (low)
}
