// VelocityObstacle__Utilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/VelocityObstacle__Utilities.h
#include "types/VelocityObstacle__Utilities.h"
#include <windows.h>
#include "types/_nested.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141249050_nbase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141249050_nbase {
    unsigned char _pad_0[0x8];
    unsigned short vertexIndex;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_141249050_byteOff: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141249050_byteOff {
    unsigned char _pad_0[0x10];
    float* vertices;  // 10  src: GUESS (medium)
};
}
extern "C" long long BSNavmeshMath_RaySphereIntersection(float* a1, float* a2, float* a3, float a4, float* a5, float* a6);
// sub_141248680: packs {a2[0..2], a1+a3, a4[0..2]} into the 7-float record a5; returns 1.
namespace {
// Struct_141248680_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141248680_record {
    int centerX;                          // 00  src: GUESS (low)
    int centerY;                          // 04  src: GUESS (low)
    int centerZ;                          // 08  src: GUESS (low)
    float radius;                        // 0C  src: GUESS (medium)
    int velocityX;                          // 10  src: GUESS (low)
    int velocityY;                          // 14  src: GUESS (low)
    int velocityZ;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141248680_record) == 0x20, "Struct_141248680_record layout");
}
namespace {
// Struct_141249050_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141249050_unk00 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141249050_unk00) == 0x18, "Struct_141249050_unk00 layout");
}
namespace {
struct Struct_141249050_nodes;
}
namespace {
// Struct_141249050_path: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141249050_path {
    unsigned char _pad_0[0x8];
    Struct_141249050_nodes* vertexHandles;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141249050_path) == 0x20, "Struct_141249050_path layout");
}
namespace {
// Struct_141249050_nodes_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141249050_nodes::unk10; class not known)
struct Struct_141249050_nodes_unk10 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141249050_nodes_unk10) == 0x18, "Struct_141249050_nodes_unk10 layout");
}
namespace {
// Struct_141249050_nodes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141249050_nodes {
    Struct_141249050_unk00* navMesh;      // 00  src: GUESS (medium)
    unsigned short vertexIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    Struct_141249050_nodes_unk10* nextNavMesh;  // 10  src: GUESS (medium)
    unsigned short nextVertexIndex;                 // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_141249050_nodes) == 0x20, "Struct_141249050_nodes layout");
}
extern "C" char vtbl_1417efb40[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);
extern "C" float* VelocityObstacle_Utilities_AddVerticesForCorner(void* prevDir, float* pt, void* nextDir, float offset, void* outArr);
// 141248a00
namespace {

// retail's {vtable, array} pair at [rsp+0x38] (+0x6e lea rax,[0x1417efb40]; +0x75 mov [rsp+0x38],rax; +0x7a mov [rsp+0x40],r8).
// This had a virtual destructor: the compiler vptr in front moved the pair to +8, the reserve called the compiler's vtable.
struct ScrapAllocFunctor {
    void* vftbl;
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) : vftbl(vtbl_1417efb40), alloc(a) {}
};

struct Point3 {
    float x;
    float y;
    float z;
};

struct EdgeDir {
    float x;
    float y;
    float z;
    float len;
    float invLen;
    bool isShort;
};

struct VertexNode {
    void* meshData;
    uint16_t vertIdx;
};

}

// sub_141248550  name: VelocityObstacle::Utilities::RaySphereIntersection  // src: LE_MAP (?RaySphereIntersection@Utilities@VelocityObstacle@@YAIABVNiPoint3@@00MAAM1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
long long VelocityObstacle__Utilities::RaySphereIntersection(float* origin /* src: GUESS (medium) */, float* target /* src: GUESS (medium) */, float* extra /* src: GUESS (low) */, float radius /* src: GUESS (low) */, float* out0 /* src: GUESS (low) */, float* out1 /* src: GUESS (low) */) {
    SKD_FN(141248550);
    float delta[3];  // src: GUESS (medium) difference vector target - origin
    float dy = target[1] - origin[1];  // src: GUESS (medium)
    delta[0] = target[0] - origin[0];
    float dz = target[2] - origin[2];  // src: GUESS (medium)
    delta[1] = dy;
    delta[2] = dz;
    return BSNavmeshMath_RaySphereIntersection(origin, delta, extra, radius, out0, out1);
}

// sub_1412485b0  name: VelocityObstacle::Utilities::RayMovingSphereIntersection  // src: FO4_PDB (?RayMovingSphereIntersection@Utilities@VelocityObstacle@@YAIAEBVNiPoint3@@0AEBUMovingSphere@2@AEAM2@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 8.7)
// sub_1412485b0: builds delta vector (a2 - a3 offsets - a1) and forwards to sub_1411fcfc0
// static
long long VelocityObstacle__Utilities::RayMovingSphereIntersection(float* basePos /* src: GUESS (low) */, float* targetPos /* src: GUESS (low) */, float* node /* src: GUESS (low) */, float* enterTime /* src: GUESS (low) */, float* exitTime /* src: GUESS (low) */) {
    SKD_FN(1412485b0);
    float delta[3];  // src: GUESS (medium) offset vector passed on as v
    float w = node[3];  // src: GUESS (medium) scalar taken from node[3]
    delta[0] = (targetPos[0] - node[4]) - basePos[0];
    delta[1] = (targetPos[1] - node[5]) - basePos[1];
    delta[2] = (targetPos[2] - node[6]) - basePos[2];
    return BSNavmeshMath_RaySphereIntersection(basePos, delta, node, w, enterTime, exitTime);
}

// sub_141248680  name: VelocityObstacle::Utilities::BuildVOForMovingSphere  // src: FO4_PDB (?BuildVOForMovingSphere@Utilities@VelocityObstacle@@YA_NMAEBVNiPoint3@@M0AEAVObstacleMovingSphere@2@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 4.3 above the next one)
// sub_141248680: packs {a2[0..2], a1+a3, a4[0..2]} into the 7-float record a5; returns 1.
// static
char VelocityObstacle__Utilities::BuildVOForMovingSphere(float baseValue /* src: GUESS (low) */, int* srcVec /* src: GUESS (medium) */, float delta /* src: GUESS (low) */, int* dstVec /* src: GUESS (medium) */, void* record__p) {
    SKD_FN(141248680);
    Struct_141248680_record* record /* src: GUESS (medium) */ = (Struct_141248680_record*)record__p;
    float sum = baseValue + delta;  // src: GUESS (low)
    int srcY = srcVec[1];  // src: GUESS (medium)
    int srcZ = srcVec[2];  // src: GUESS (medium)
    int dstX = dstVec[0];  // src: GUESS (medium)
    int dstY = dstVec[1];  // src: GUESS (medium)
    int dstZ = dstVec[2];  // src: GUESS (medium)
    record->centerX = srcVec[0];
    record->centerY = srcY;
    record->centerZ = srcZ;
    record->radius = sum;
    record->velocityX = dstX;
    record->velocityY = dstY;
    record->velocityZ = dstZ;
    return 1;
}

// sub_141249050  name: VelocityObstacle::Utilities::OffsetEdgeList  // src: FO4_PDB (?OffsetEdgeList@Utilities@VelocityObstacle@@YAXAEBV?$BSScrapArray@UBSFastNavmeshVertHandle@@@@MAEAV?$BSScrapArray@VNiPoint3@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 5.8)
// sub_141249050: builds offset polyline vertices along a path of navmesh vertex refs
// static
float* VelocityObstacle__Utilities::OffsetEdgeList(void* path__p, float offset, clib::BSScrapArray<void>* outArr) {
    SKD_FN(141249050);
    Struct_141249050_path* path = (Struct_141249050_path*)path__p;
    unsigned count = path->count;
    {
        ScrapAllocFunctor func(((void*)outArr));
        BSTArrayBase_SetAllocSize(
            &outArr->size,
            &func,
            outArr->capacity,
            2 * count,
            0xC);
    }

    Struct_141249050_nodes* nodes = path->vertexHandles;

    uint16_t idx0 = nodes->vertexIndex;
    float* verts0 = (float*)nodes->navMesh->unk10;
    Point3 curPt;
    curPt.x = verts0[3 * idx0];
    curPt.y = verts0[3 * idx0 + 1];
    curPt.z = verts0[3 * idx0 + 2];

    uint16_t idx1 = nodes->nextVertexIndex;
    float* verts1 = (float*)nodes->nextNavMesh->unk10;
    float nextX = verts1[3 * idx1];
    float nextY = verts1[3 * idx1 + 1];
    float nextZ = verts1[3 * idx1 + 2];

    unsigned fltMaxBits = 0x7F7FFFFFu;
    float fltMax = *(float*)&fltMaxBits;

    EdgeDir prevDir;
    prevDir.x = NiPoint3_ZERO;
    prevDir.y = g_HighProcessData_ctor_float;
    prevDir.z = g_HighProcessData_ctor_float_2;
    prevDir.len = 0.0f;
    prevDir.invLen = fltMax;
    prevDir.isShort = true;

    EdgeDir nextDir;
    float dx = nextX - curPt.x;
    float dy = nextY - curPt.y;
    float dz = nextZ - curPt.z;
    nextDir.x = dx;
    nextDir.y = dy;
    nextDir.z = dz;

    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx)));
    nextDir.len = len;
    bool isShort = !(len > 0.1f);
    nextDir.isShort = isShort;
    float invLen = isShort ? fltMax : (1.0f / len);
    nextDir.invLen = invLen;

    VelocityObstacle_Utilities_AddVerticesForCorner(&prevDir, &curPt.x, &nextDir, offset, outArr);

    if (count > 2) {
        size_t byteOff = 0x20;
        size_t rem = count - 2;
        do {
            prevDir.len = len;
            prevDir.invLen = invLen;
            prevDir.isShort = isShort;
            prevDir.x = -dx;
            prevDir.y = -dy;
            prevDir.z = -dz;

            curPt.x = nextX;
            curPt.y = nextY;
            curPt.z = nextZ;

            char* nbase = (char*)path->vertexHandles;
            uint16_t idx = ((Struct_141249050_nbase*)((char*)nbase + byteOff))->vertexIndex;
            float* verts = ((Struct_141249050_byteOff*)(*(char**)(nbase + byteOff)))->vertices;
            nextX = verts[3 * idx];
            nextY = verts[3 * idx + 1];
            nextZ = verts[3 * idx + 2];

            dx = nextX - curPt.x;
            dy = nextY - curPt.y;
            dz = nextZ - curPt.z;
            nextDir.x = dx;
            nextDir.y = dy;
            nextDir.z = dz;

            len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx)));
            nextDir.len = len;
            isShort = !(len > 0.1f);
            nextDir.isShort = isShort;
            invLen = isShort ? fltMax : (1.0f / len);
            nextDir.invLen = invLen;

            VelocityObstacle_Utilities_AddVerticesForCorner(&prevDir, &curPt.x, &nextDir, offset, outArr);

            byteOff += 0x10;
            --rem;
        } while (rem != 0);
    }

    prevDir.len = len;
    prevDir.invLen = invLen;
    prevDir.isShort = isShort;
    prevDir.x = -dx;
    prevDir.y = -dy;
    prevDir.z = -dz;

    curPt.x = nextX;
    curPt.y = nextY;
    curPt.z = nextZ;

    nextDir.x = NiPoint3_ZERO;
    nextDir.y = g_HighProcessData_ctor_float;
    nextDir.z = g_HighProcessData_ctor_float_2;
    nextDir.len = 0.0f;
    nextDir.invLen = fltMax;
    nextDir.isShort = true;

    return VelocityObstacle_Utilities_AddVerticesForCorner(&prevDir, &curPt.x, &nextDir, offset, outArr);
}
