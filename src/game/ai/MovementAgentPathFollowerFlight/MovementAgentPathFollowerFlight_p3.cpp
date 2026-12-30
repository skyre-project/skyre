// MovementAgentPathFollowerFlight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementAgentPathFollowerFlight.h
#include "types/_nested.h"
#include "types/MovementAgentPathFollowerFlight.h"
#include "texture_list_scrap_array.h"

namespace {
// Struct_141228b80_data_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141228b80_data_el {
    unsigned char point[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141228b80_unk90_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141228b80_unk90_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_141228b80_unk90_el) == 0x48, "Struct_141228b80_unk90_el layout");
}

namespace {
// Struct_141228b80_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141228b80_unk40 {
    unsigned char _pad_0[0xC0];
    float radius;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_141228b80_unk40) == 0xC4, "Struct_141228b80_unk40 layout");
}
namespace {
// Struct_141228b80_pathPt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141228b80_pathPt {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141228b80_pathPt) == 0x10, "Struct_141228b80_pathPt layout");
}
namespace {
// Struct_141228b80_curPath: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141228b80_curPath {
    unsigned char _pad_0[0x90];
    Struct_141228b80_unk90_el* nodes;  // 90  src: GUESS (medium)
    unsigned char _pad_98[0x8];
    unsigned int pointCount;  // A0  src: GUESS (low)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_141228b80_curPath) == 0xA8, "Struct_141228b80_curPath layout");
}
extern "C" void BSTArrayBase_InitialReserve(void* base, void* functor, unsigned newCap, unsigned elemSize);  // 140ce09f0
extern "C" void CurveSampler_ResampleWithArcLength(void* spline, void* points, unsigned flags);  // 1415743c0
extern "C" float BSBezierCurve_QApproximateLength(void* spline);  // 141574900
namespace {
struct P3 {
    float x, y, z;
};
}

// sub_141228b80  name: MovementAgentPathFollowerFlight::NextCurve  // src: LE_MAP (?NextCurve@MovementAgentPathFollowerFlight@@AAEXABVNiPoint3@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141228b80: MovementAgentPathFollowerFlight -- rebuild the flight spline (rtargs: this =
// MovementAgentPathFollowerFlight; caller sub_141228eb0). While the path cursor (+0x58) is inside the path (+0x48,
// count +0xa0, points +0x90 stride 0x48): remember the cursor at +0x5c, build a scrap array of points (reserve
// count+1): the current position *pos, then pos + dir * 2 * (+0x40)->+0xc0 (cursor 0 becomes 1 first), then up to
// 8 - size further path points from the cursor on (advancing it; stops after the path's end point (+0x40)+0x58..0x60,
// which also advances it once more). Then sub_1415743c0(this+0x60, points, 0x100) builds the spline,
// +0x54 += +0x3c; when the spline's last point is the end point, +0x50 = spline length (sub_141574900) + +0x54;
// +0x3c = 0. Written from the retail asm (gaps3, 2026-11-22); retail executed it in a recorded session (coverage).
void MovementAgentPathFollowerFlight::NextCurve(const float* pos /* src: GUESS (medium) */, const float* dir /* src: GUESS (medium) */) {
    SKD_FN(141228b80);
    Struct_141228b80_curPath* path = (Struct_141228b80_curPath*)this->path;  // src: GUESS (medium)
    unsigned cursor = this->curPathNodeIndex;  // src: GUESS (medium)
    if (cursor >= path->pointCount)
        return;
    this->lastPathNodeIndex = cursor;
    unsigned pointCount = path->pointCount;  // src: GUESS (medium)
    ScrapArr scrapPoints;  // src: GUESS (medium)
    {
        ScrapFunctor scrapFunctor(&scrapPoints);  // src: GUESS (medium)
        BSTArrayBase_InitialReserve(&scrapPoints.size, &scrapFunctor, pointCount + 1, 0xc);  // src: GUESS (low)
    }
    unsigned slot;  // src: GUESS (medium)
    {
        ScrapFunctor scrapFunctor(&scrapPoints);  // src: GUESS (low)
        slot = BSTArrayBase_AddUninitialized(&scrapPoints.size, &scrapFunctor, scrapPoints.cap, 0xc);  // src: GUESS (low)
    }
    if (slot != 0xffffffff) {
        unsigned* dst = (unsigned*)&((Struct_141228b80_data_el*)scrapPoints.data)[slot];  // src: GUESS (medium)
        dst[0] = ((const unsigned*)pos)[0];
        dst[1] = *(const unsigned*)&((clib::NiPoint3*)pos)->y;
        dst[2] = *(const unsigned*)&((clib::NiPoint3*)pos)->z;
    }
    if (!this->curPathNodeIndex)
        this->curPathNodeIndex = 1;  // cursor 0 becomes 1 so the walk starts after the current position
    float scale2 = ((Struct_141228b80_unk40*)this->request)->radius;  // src: GUESS (low)
    scale2 = scale2 + scale2;
    float dirX = dir[0];  // src: GUESS (medium)
    float newZ = scale2 * dir[2] + pos[2];  // src: GUESS (medium)
    float newY = scale2 * dir[1] + pos[1];  // src: GUESS (medium)
    float posX = pos[0];  // src: GUESS (medium)
    {
        ScrapFunctor scrapFunctor(&scrapPoints);  // src: GUESS (low)
        slot = BSTArrayBase_AddUninitialized(&scrapPoints.size, &scrapFunctor, scrapPoints.cap, 0xc);  // src: GUESS (low)
    }
    P3* ahead = (P3*)&((Struct_141228b80_data_el*)scrapPoints.data)[slot];  // src: GUESS (medium)
    ahead->x = dirX * scale2 + posX;
    ahead->y = newY;
    ahead->z = newZ;
    unsigned freeSlots = 8 - scrapPoints.size;  // src: GUESS (medium)
    if (freeSlots) {
        unsigned added = 0;  // src: GUESS (medium)
        unsigned pathIdx = this->curPathNodeIndex;  // src: GUESS (medium)
        for (;;) {
            Struct_141228b80_curPath* curPath = (Struct_141228b80_curPath*)this->path;  // src: GUESS (medium)
            if (pathIdx >= curPath->pointCount)
                break;
            Struct_141228b80_pathPt* pathPt = (Struct_141228b80_pathPt*)(curPath->nodes)[pathIdx].unk00;  // src: GUESS (medium)
            {
                ScrapFunctor scrapFunctor(&scrapPoints);  // src: GUESS (low)
                slot = BSTArrayBase_AddUninitialized(&scrapPoints.size, &scrapFunctor, scrapPoints.cap, 0xc);  // src: GUESS (low)
            }
            if (slot != 0xffffffff) {
                unsigned* dst = (unsigned*)&((Struct_141228b80_data_el*)scrapPoints.data)[slot];  // src: GUESS (low)
                dst[0] = ((unsigned*)pathPt)[0];
                dst[1] = *(unsigned int*)&pathPt->y;
                dst[2] = *(unsigned int*)&pathPt->z;
            }
            float* endPoint = (float*)this->request;  // src: GUESS (medium)
            if (endPoint[0x16] == pathPt->x && endPoint[0x17] == pathPt->y && endPoint[0x18] == pathPt->z) {
                ++this->curPathNodeIndex;  // the end point also advances the cursor once more
                break;
            }
            ++added;
            pathIdx = ++this->curPathNodeIndex;
            if (added >= freeSlots)
                break;
        }
    }
    CurveSampler_ResampleWithArcLength(&this->curve, &scrapPoints, 0x100);
    this->solutionDistanceTraveled = this->solutionDistanceTraveled + this->stateCurveDistanceTraveled;
    unsigned splineCount = this->curve.size;  // src: GUESS (medium)
    if (splineCount) {
        float* endPoint = (float*)this->request;  // src: GUESS (low)
        float* splineLast = (float*)this->curve.data + 3ull * (splineCount - 1);  // src: GUESS (medium)
        if (endPoint[0x16] == splineLast[0] && endPoint[0x17] == splineLast[1] && endPoint[0x18] == splineLast[2])
            this->approximateSolutionDistance = BSBezierCurve_QApproximateLength(&this->curve) + this->solutionDistanceTraveled;
    }
    *(unsigned int*)&this->stateCurveDistanceTraveled = 0;
}
