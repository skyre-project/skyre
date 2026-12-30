// name: CombatNavmeshSearch  // src: GUESS (confidence: medium) (sweeps two navmesh locations along directions, clamps lengths by blocked distance, retries and halve)
// sub_1411c57d0: CombatNavmeshSearch -- sweep two navmesh locations (a2 along dir a3, a5 along dir a6) by their allowed
// lengths (a4/a7 scaled by ctx+0x18), clamping each length (*a8, *a9) to the distance reached when the sweep is blocked,
// then test the straight line between the two swept points; halves the lengths and retries up to 3 times.
// Returns the line test's result, or 0 when all attempts fail (lengths zeroed).
#include "types/CombatNavmeshSearchLocation.h"
#include "types/Struct_1411c57d0.h"
#include <stdint.h>
#include <math.h>
#include <xmmintrin.h>

namespace {
// Struct_1411c57d0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c57d0_ctx {
    void* visited;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    float ctxScale;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411c57d0_ctx) == 0x20, "Struct_1411c57d0_ctx layout");
}

// sub_1411c1820 = CombatNavmeshSearch::WalkStraightPath
extern "C" long long CombatNavmeshSearch_WalkStraightPath(void* pair, void* visited, void* filter, void* out);  // 1411c1820
extern "C" unsigned char sub_1411c13c0(char* a, char* b, char* c);

namespace {
// navmesh location record (0x28): {navmesh, triangle, edge, position}
struct Loc {
    uint64_t nav;
    uint16_t tri;
    uint16_t pad0a[3];
    uint32_t edge;
    uint32_t pad14;
    float pos[3];
    uint32_t pad24;
};
static_assert(sizeof(Loc) == 0x28, "Loc");
struct Pair {
    void* a;
    void* b;
};

__forceinline float MinSS(float a, float b) { return a < b ? a : b; }
}

extern "C" long long sub_1411c57d0(Struct_1411c57d0_ctx* ctx, Struct_1411c57d0* srcLoc /* src: GUESS (medium) */,
                                   const float* srcDir /* src: GUESS (medium) */,
                                   float srcLen /* src: GUESS (medium) */,
                                   CombatNavmeshSearchLocation* dstLoc /* src: GUESS (medium) */,
                                   const float* dstDir /* src: GUESS (medium) */,
                                   float dstLen /* src: GUESS (medium) */,
                                   float* srcMaxLen /* src: GUESS (medium) */,
                                   float* dstMaxLen /* src: GUESS (medium) */) {
    uint64_t srcNav = srcLoc->unk00;  // src: GUESS (medium) (source navmesh id)
    uint16_t srcTri = srcLoc->unk08;  // src: GUESS (medium) (source triangle index)
    float srcX = srcLoc->positionX;  // src: GUESS (medium) (source position x)
    float srcY = srcLoc->positionY;  // src: GUESS (medium) (source position y)
    float srcZ = srcLoc->positionZ;  // src: GUESS (medium) (source position z)
    uint64_t dstNav = dstLoc->cellId;  // src: GUESS (medium) (destination navmesh id)
    uint16_t dstTri = dstLoc->triangleIndex;  // src: GUESS (medium) (destination triangle index)
    float dstX = dstLoc->pos.x;  // src: GUESS (medium) (destination position x)
    float dstY = dstLoc->pos.y;  // src: GUESS (medium) (destination position y)
    float dstZ = dstLoc->pos.z;  // src: GUESS (medium) (destination position z)

    unsigned tries = 0;  // src: GUESS (high) (retry counter, capped at 3)
    float ctxScale = ctx->ctxScale;  // src: GUESS (high) (scale applied to both allowed lengths)
    *srcMaxLen = srcLen * ctxScale;
    *dstMaxLen = dstLen * ctxScale;

    Loc srcBase;  // src: GUESS (medium) (source start location, reused as sweep origin)
    Loc srcSwept;  // src: GUESS (medium) (source location reached by the sweep)
    Loc dstBase;  // src: GUESS (medium) (destination start location)
    Loc dstSwept;  // src: GUESS (medium) (destination location reached by the sweep)
    Loc lineOut;  // src: GUESS (medium) (output of the final straight-line test)
    srcBase.nav = srcNav;
    srcBase.tri = srcTri;
    srcBase.edge = 0xFFFFFFFFu;
    srcBase.pos[0] = srcX;
    srcBase.pos[1] = srcY;
    srcBase.pos[2] = srcZ;
    srcSwept.nav = srcNav;
    srcSwept.tri = srcTri;
    srcSwept.edge = 0xFFFFFFFFu;
    srcSwept.pos[0] = srcX;
    srcSwept.pos[1] = srcY;
    srcSwept.pos[2] = srcZ;
    dstBase.nav = dstNav;
    dstBase.tri = dstTri;
    dstBase.edge = 0xFFFFFFFFu;
    dstBase.pos[0] = dstX;
    dstBase.pos[1] = dstY;
    dstBase.pos[2] = dstZ;
    dstSwept.nav = dstNav;
    dstSwept.tri = dstTri;
    dstSwept.edge = 0xFFFFFFFFu;
    dstSwept.pos[0] = dstX;
    dstSwept.pos[1] = dstY;
    dstSwept.pos[2] = dstZ;
    lineOut.pos[0] = 0;
    lineOut.pos[1] = 0;
    lineOut.pos[2] = 0;

    float srcProbe[3];  // src: GUESS (medium) (probe point for the source sweep)
    float dstProbe[3];  // src: GUESS (medium) (probe point for the destination sweep)
    Pair srcQuery = {&srcBase, srcProbe};  // src: GUESS (medium) (query pair for source sweep)
    Pair dstQuery = {&dstBase, dstProbe};  // src: GUESS (medium) (query pair for destination sweep)
    Pair lineQuery = {&srcSwept, dstSwept.pos};  // src: GUESS (medium) (query pair for the line test)

    float curX = srcX, curY = srcY, curZ = srcZ;  // src: GUESS (medium) (current source position across retries)
    for (;;) {
        if (srcLen > 0.0f || srcLen < 0.0f) {
            float srcStep = *srcMaxLen * 0.3333f;  // src: GUESS (medium) (probe step along source dir)
            srcProbe[0] = srcStep * srcDir[0] + curX;
            srcProbe[1] = srcStep * srcDir[1] + curY;
            srcProbe[2] = srcStep * srcDir[2] + curZ;
            if (!(unsigned char)CombatNavmeshSearch_WalkStraightPath(&srcQuery, ctx->visited, (void*)sub_1411c13c0, &srcSwept)) {
                float dy = srcSwept.pos[1] - srcLoc->positionY;  // src: GUESS (medium) (offset to swept point y)
                float dx = srcSwept.pos[0] - srcLoc->positionX;  // src: GUESS (medium) (offset to swept point x)
                float srcDist = sqrtf(dy * dy + dx * dx) * 3.0f;  // src: GUESS (medium) (blocked distance, scaled)
                *srcMaxLen = MinSS(srcDist, *srcMaxLen);
            }
        }
        if (dstLen > 0.0f || dstLen < 0.0f) {
            float dstStep = *dstMaxLen * 0.3333f;  // src: GUESS (medium) (probe step along destination dir)
            dstProbe[0] = dstStep * dstDir[0] + dstBase.pos[0];
            dstProbe[1] = dstStep * dstDir[1] + dstBase.pos[1];
            dstProbe[2] = dstStep * dstDir[2] + dstBase.pos[2];
            if (!(unsigned char)CombatNavmeshSearch_WalkStraightPath(&dstQuery, ctx->visited, (void*)sub_1411c13c0, &dstSwept)) {
                float dy = dstSwept.pos[1] - dstLoc->pos.y;  // src: GUESS (medium) (offset to swept point y)
                float dx = dstSwept.pos[0] - dstLoc->pos.x;  // src: GUESS (medium) (offset to swept point x)
                float dstDist = sqrtf(dy * dy + dx * dx) * 3.0f;  // src: GUESS (medium) (blocked distance, scaled)
                *dstMaxLen = MinSS(dstDist, *dstMaxLen);
            }
        }
        long long result = CombatNavmeshSearch_WalkStraightPath(&lineQuery, ctx->visited, (void*)sub_1411c13c0, &lineOut);  // src: GUESS (medium) (straight-line test result)
        if ((unsigned char)result)
            return result;
        ++tries;
        *srcMaxLen = *srcMaxLen * 0.5f;
        *dstMaxLen = *dstMaxLen * 0.5f;
        if (tries >= 3) {
            *srcMaxLen = 0.0f;
            *dstMaxLen = 0.0f;
            return 0;
        }
        curZ = srcBase.pos[2];
        curY = srcBase.pos[1];
        curX = srcBase.pos[0];
    }
}
