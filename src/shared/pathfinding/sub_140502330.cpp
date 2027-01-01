// name: PathBuilderFlight::CalculateTangents  // src: LE_MAP (?CalculateTangents@PathBuilderFlight@@YAXABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140502330: fill in missing per-point tangent directions (vec at +0x38 of each 0x48-byte point) as
// pos[next] - pos[prev] with clamped neighbours; main loop is unrolled 4x, tail handles the remainder.
#include "types/BSPathingSolution.h"
#include "global_names.h"  // global names
extern "C" float DAT_14331c458[3];  // "unset" sentinel vector

namespace {
struct Pt {
    float pos[3];  // +0x00
    char pad[0x2c];
    float dir[3];  // +0x38
    char pad2[0x4];
};

__forceinline void Fix(Pt* pts /* src: GUESS (medium) */, Pt* p /* src: GUESS (medium) */,
                       unsigned n /* src: GUESS (medium) */, unsigned i /* src: GUESS (medium) */) {
    if (NiPoint3_ZERO[0] == p->dir[0] && NiPoint3_ZERO[1] == p->dir[1] && NiPoint3_ZERO[2] == p->dir[2]) {
        unsigned prev = 0;  // src: GUESS (medium)
        unsigned next = n - 1;  // src: GUESS (medium)
        if (i != 0) prev = i - 1;
        if (i != next) next = i + 1;
        float x = pts[next].pos[0] - pts[prev].pos[0];  // src: GUESS (low)
        float y = pts[next].pos[1] - pts[prev].pos[1];  // src: GUESS (low)
        float z = pts[next].pos[2] - pts[prev].pos[2];  // src: GUESS (low)
        p->dir[0] = x;
        p->dir[1] = y;
        p->dir[2] = z;
    }
}
}

extern "C" void sub_140502330(BSPathingSolution** ref /* src: GUESS (low) */) {
    BSPathingSolution* obj = *ref;  // src: GUESS (medium)
    unsigned n = obj->currentPathingNodes.size;  // src: GUESS (medium)
    if (n >= 2) {
        unsigned i = 0;  // src: GUESS (medium)
        if (n >= 4) {
            Pt* pts = (Pt*)obj->currentPathingNodes.data;  // src: GUESS (medium)
            Pt* p = pts;  // src: GUESS (medium)
            do {
                Fix(pts, p, n, i);
                Fix(pts, p + 1, n, i + 1);
                Fix(pts, p + 2, n, i + 2);
                Fix(pts, p + 3, n, i + 3);
                p += 4;
                i += 4;
            } while (i < n - 3);
        }
        if (i < n) {
            Pt* pts = (Pt*)obj->currentPathingNodes.data;  // src: GUESS (medium)
            Pt* p = pts + i;  // src: GUESS (medium)
            do {
                Fix(pts, p, n, i);
                p++;
                i++;
            } while (i < n);
        }
    }
}
