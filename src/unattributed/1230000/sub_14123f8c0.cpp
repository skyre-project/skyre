// name: GetArcLength  // src: GUESS (confidence: medium) (angle between two directions in the given turning sense, times the radius; the path smoother adds it as cost)
// sub_14123f8c0: atan2 of a 2x2 product, wrapped to [0,2pi) (int flag at +0x10 selects variant), scaled by a2.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" float atan2f_a996c(float, float);  // 1415a996c
extern "C" float DAT_1417ed6a0;
extern "C" char DAT_141b5c730[];

namespace {
// an arc given by the cosines and sines of its two ends; src: SHAPE (AngleSinCosArc)
struct AngleSinCos_14123f8c0 {
    float fCos;
    float fSin;
    AngleSinCos_14123f8c0 operator-(const AngleSinCos_14123f8c0& other) const {
        AngleSinCos_14123f8c0 difference;
        difference.fCos = other.fCos * fCos + other.fSin * fSin;
        difference.fSin = other.fCos * fSin - other.fSin * fCos;
        return difference;
    }
};
struct AngleSinCosArc_14123f8c0 {
    AngleSinCos_14123f8c0 start;  // 00
    AngleSinCos_14123f8c0 end;    // 08
    int dir;                      // 10
    // from the start to the end in the arc's direction, never negative
    __forceinline float GetAngleLength() const {
        AngleSinCos_14123f8c0 difference = end - start;
        float angle = atan2f_a996c(difference.fSin, difference.fCos);
        if (dir == 0) {
            if (angle < 0.0f)
                angle += kFloat_6p283185;
        } else if (angle < 0.0f) {
            angle = -angle;
        } else {
            angle = kFloat_6p283185 - angle;
        }
        return angle;
    }
};
}
// body: MUDCRAB (skyrim_shared/pathfinding/AngleSinCosArc_123f8c0.cpp)
extern "C" float sub_14123f8c0(float* mat /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    return ((const AngleSinCosArc_14123f8c0*)mat)->GetAngleLength() * scale;
}
