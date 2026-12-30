// name: AddNodeFunctor::operator()  // src: LE_MAP (??RAddNodeFunctor@@QAE_NABUBSFastNavmeshEdgeHandle@@0PBUBSNavmeshEdgeExtraInfo@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.4, 4.0 above the next one)
// sub_1408e3530: navmesh triangle transition / edge portal resolution and scatter-table lookup
#include "types/CombatNavmeshSearch.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/BSNavmesh.h"

namespace {
// Struct_1408e3530_unk28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408e3530_unk28_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1408e3530_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e3530_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408e3530_unk00) == 0x28, "Struct_1408e3530_unk00 layout");
}

// Opaque_1408e3530_userData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408e3530_userData;

namespace {
// Struct_1408e3530_edgeBMesh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e3530_edgeBMesh {
    unsigned char _pad_0[0x10];
    void* verts;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    void* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e3530_edgeBMesh) == 0x30, "Struct_1408e3530_edgeBMesh layout");
}

namespace {
// Struct_1408e3530_ctx_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408e3530_ctx::unk10; class not known)
struct Struct_1408e3530_ctx_unk10 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408e3530_ctx_unk10) == 0x18, "Struct_1408e3530_ctx_unk10 layout");
}

namespace {
struct Struct_1408e3530_ctxObj;
}
namespace {
// Struct_1408e3530_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e3530_ctx {
    Struct_1408e3530_ctxObj* ctxObj;     // 00  src: GUESS (low)
    void* userData;                        // 08  src: GUESS (low)
    Struct_1408e3530_ctx_unk10* unk10;  // 10
    void* startTri;                        // 18  src: GUESS (low)
    unsigned int edgeIndex;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1408e3530_ctx) == 0x28, "Struct_1408e3530_ctx layout");
}

namespace {
// Struct_1408e3530_ctxObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e3530_ctxObj {
    Struct_1408e3530_unk00* unk00;  // 00
    unsigned char _pad_8[0x44];
    unsigned int capacity;  // 4C  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    void* sentinel;  // 58  src: GUESS (low)
    unsigned char _pad_60[0x8];
    void* buckets;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1408e3530_ctxObj) == 0x70, "Struct_1408e3530_ctxObj layout");
}

namespace {
struct V3_1411df7f0 {
    float x;
    float y;
    float z;
};

struct TriData {
    Struct_1408e3530_edgeBMesh* mesh;
    uint16_t tri;
    uint16_t pad0A;
    uint32_t pad0C;
    float x;
    float y;
    float z;
    uint32_t pad1C;
};

struct Bucket {
    uint64_t key;
    void* val;
    Bucket* next;
};
}  // namespace

extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" bool BSNavmesh_GetEdgeVertices_df7f0(char* self, unsigned short tri, unsigned c, V3_1411df7f0* out1, V3_1411df7f0* out2);
extern "C" char BSNavmeshMath_Find2DIntersection_fb320(float* a1, float* a2, float* a3, float* a4, float* a5);  // 1411fb320

extern "C" float DAT_141824804;
extern "C" float DAT_1420a3cd0;
extern "C" float DAT_1420a3d00;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_1408e3530(Struct_1408e3530_ctx* ctx /* src: GUESS (medium) */, TriData* edgeA /* src: GUESS (medium) */, TriData* edgeB /* src: GUESS (medium) */) {
    V3_1411df7f0 edgeStart;  // src: GUESS (medium)
    V3_1411df7f0 edgeEnd;  // src: GUESS (medium)
    V3_1411df7f0 crossPoint;  // src: GUESS (medium)
    TriData localTri;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)

    *(uint64_t*)&edgeStart.x = 0;
    *(uint32_t*)&edgeStart.z = 0;
    *(uint64_t*)&edgeEnd.x = 0;
    *(uint32_t*)&edgeEnd.z = 0;

    // edgeA / edgeB are edge handles {mesh +0, triangle +8, edge index +0x10}: retail +0x36 `mov r8d,[rdx+0x10]` (2026-11-17:
    // +0xC was read here and at the end -> a garbage edge index -> sub_1411df7f0 read vertices out of bounds)
    BSNavmesh_GetEdgeVertices_df7f0((char*)edgeA->mesh, edgeA->tri, (*(uint32_t*)&edgeA->x), &edgeStart, &edgeEnd);

    float defX = NiPoint3_ZERO;  // src: GUESS (low)
    TriData* startTri = (TriData*)ctx->startTri;  // src: GUESS (medium)
    float defY = g_HighProcessData_ctor_float;  // src: GUESS (low)
    Struct_1408e3530_edgeBMesh* edgeBMesh = edgeB->mesh;  // src: GUESS (medium)
    uint16_t edgeBTri = edgeB->tri;  // src: GUESS (medium)

    crossPoint.x = defX;
    crossPoint.z = g_HighProcessData_ctor_float_2;
    crossPoint.y = defY;

    float x, y, z;
    if ((void*)edgeBMesh == startTri->mesh && edgeBTri == startTri->tri) {
        x = startTri->x;
        crossPoint.x = x;
        y = startTri->y;
        crossPoint.y = y;
        z = startTri->z;
    } else {
        float oneThird = kFloat_0p333333;  // src: GUESS (medium)
        uint16_t* triPtr = (uint16_t*)&((Struct_1408e3530_unk28_el*)edgeBMesh->triangles)[(size_t)edgeBTri];  // src: GUESS (medium)
        float* verts = (float*)edgeBMesh->verts;  // src: GUESS (medium)
        size_t firstVertex = 3 * (size_t)triPtr[0];  // src: GUESS (medium)
        size_t secondVertex = 3 * (size_t)triPtr[1];  // src: GUESS (medium)
        size_t thirdVertex = 3 * (size_t)triPtr[2];  // src: GUESS (medium)

        x = (verts[secondVertex] + verts[firstVertex] + verts[thirdVertex]) * oneThird;
        y = (verts[secondVertex + 1] + verts[firstVertex + 1] + verts[thirdVertex + 1]) * oneThird;
        z = (verts[secondVertex + 2] + verts[firstVertex + 2] + verts[thirdVertex + 2]) * oneThird;

        if (BSNavmeshMath_Find2DIntersection_fb320(&edgeStart.x, &edgeEnd.x, (float*)&ctx->unk10->unk10, &startTri->x, &crossPoint.x)) {
            float factor = fCombatPathingLocationCenterOffsetMult;  // src: GUESS (medium)
            float ix = crossPoint.x;  // src: GUESS (medium)
            float iy = crossPoint.y;  // src: GUESS (medium)
            x = ix + (x - ix) * factor;
            y = iy + (y - iy) * factor;
            float iz = crossPoint.z;  // src: GUESS (medium)
            z = iz + (z - iz) * factor;
        }
        crossPoint.y = y;
        crossPoint.x = x;
    }

    Struct_1408e3530_ctxObj* ctxObj = ctx->ctxObj;  // src: GUESS (medium)
    Opaque_1408e3530_userData* userData = (Opaque_1408e3530_userData*)ctx->userData;  // src: GUESS (medium)
    localTri.mesh = edgeB->mesh;
    localTri.tri = edgeB->tri;
    crossPoint.z = z;
    localTri.x = x;
    localTri.y = y;
    localTri.z = z;

    using VFunc20 = void* (*)(void*, TriData*, TriData*, void*, float);
    void* found = ((void* (*)(void*, TriData*, TriData*, void*, float))(*(const CombatNavmeshSearch_vtbl**)ctxObj)->AddNode)(ctxObj, &localTri, edgeA, userData, fCombatPathingUpdatePathCostMult);  // src: GUESS (medium)
    if (!found) {
        using VFunc08 = uint32_t (*)(void*);
        // Scatter-table lookup keyed by (mesh id, triangle index).
        uint32_t meshId = ((VFunc08)(*(const BSNavmesh_vtbl**)localTri.mesh)->QNavmeshID)(localTri.mesh);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
        uint64_t key = (uint64_t)(meshId << 16) | (uint64_t)localTri.tri;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash, key);
        Bucket* buckets = (Bucket*)ctxObj->buckets;  // src: GUESS (medium)
        if (buckets) {
            Bucket* bucket = &buckets[hash & (ctxObj->capacity - 1)];  // src: GUESS (medium)
            if (bucket->next != (Bucket*)found) {
                Bucket* sentinel = (Bucket*)ctxObj->sentinel;  // src: GUESS (medium)
                while (bucket->key != key) {
                    bucket = bucket->next;
                    if (bucket == sentinel)
                        goto done;
                }
                found = bucket->val;
            }
        }
    }

done:
    ctx->userData = found;
    ctx->edgeIndex = (*(uint32_t*)&edgeB->x);  // retail +0x278 mov eax,[r15+0x10]
    return 1;
}
