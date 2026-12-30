// name: hkGskPenetration_Solve  // src: GUESS (confidence: medium) (expands the polytope toward the surface until the nearest face holds; starts again with a small shift when it degenerates)
// sub_140cc5310: GJK/EPA penetration depth solver with perturbation retry loop
#include "types/Struct_140cc5310.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140cc5310_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc5310_a1 {
    unsigned char _pad_0[0x30];
    unsigned char translation[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140cc5310_a1) == 0x38, "Struct_140cc5310_a1 layout");
}

extern "C" unsigned int BuildFirstTetrahedron(Struct_140cc5310* search, void* result, unsigned int* status);  // 140cc5600
extern "C" void hkGskPolytope_InitTetrahedron(void* a1);  // 140cc8d50
extern "C" long long GetSupportingVertex_c6280(Struct_140cc5310* pair, __m128* direction, __m128* result);  // 140cc6280
extern "C" unsigned int hkGskPenetration_AddVertex(void* a1, void* a2, void* a3, void* a4, unsigned int* a5);  // 140cc6130
extern "C" void hkGskPenetration_CalcContactFromFace(Struct_140cc5310* a1, void* a2, void* a3, void* contactOut);  // 140cc5f90
extern "C" float HashSeedToUnitFloat(int seed);  // 140cc65e0

namespace {

struct VertexEntry {
    __m128 v0;
    __m128 v1;
    __m128 v2;
    uint64_t pad0;
    uint64_t pad1;
};

struct FaceEntry {
    __m128 data[7];
    float dist;
    float pad[3];
};

struct EPAWorkspace {
    uint64_t unk00;
    int numVerts;
    int unk0C;
    int numFaces;
    int pad14[3];
    VertexEntry verts[67];
    char gap10e0[0x20];  // retail: faces start at ws+0x1100 (lea rcx,[rbp+0x1040], rbp = rsp+0x100, ws = rsp+0x40)
    FaceEntry faces[100];
};

// Retail frame (rbp = rsp+0x100, workspace at rsp+0x40): numVerts +0x08, numFaces +0x10, verts +0x20 (stride 0x40),
// faces +0x1100 (stride 0x80, dist at +0x70), 0x4300 bytes. Without the gap the faces were read 0x20 too early: the
// best face's vertex pointers were garbage -> sub_140cc6130 crashed on coc once the broadphase shift was complete.
static_assert(offsetof(EPAWorkspace, numVerts) == 0x08 && offsetof(EPAWorkspace, numFaces) == 0x10, "hdr");
static_assert(offsetof(EPAWorkspace, verts) == 0x20 && sizeof(VertexEntry) == 0x40, "verts");
static_assert(offsetof(EPAWorkspace, faces) == 0x1100 && sizeof(FaceEntry) == 0x80, "faces");
static_assert(sizeof(EPAWorkspace) == 0x4300, "size");

}  // namespace

struct Opaque_140cc5310_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140cc5310(Struct_140cc5310* a1, Opaque_140cc5310_a2* contactOut /* src: GUESS (low) */) {
    EPAWorkspace ws;
    unsigned int status;

    for (;;) {
        for (;;) {
            status = 0;
            if (BuildFirstTetrahedron(a1, contactOut, &status) == 1) {
                if (status != 3)
                    return status;
            } else {
                const __m128* pointsB = (const __m128*)a1->supportPointsB;
                const __m128* pointsA = (const __m128*)a1->supportPointsA;
                const __m128* pointsC = (const __m128*)a1->simplexVertices;

                ws.numVerts = 4;

                ws.verts[0].v1 = pointsA[0];
                ws.verts[0].v2 = pointsB[0];
                ws.verts[0].v0 = pointsC[0];
                ws.verts[0].pad0 = 0;

                ws.verts[1].v1 = pointsA[1];
                ws.verts[1].v2 = pointsB[1];
                ws.verts[1].v0 = pointsC[1];
                ws.verts[1].pad0 = 0;

                ws.verts[2].v1 = pointsA[2];
                ws.verts[2].v2 = pointsB[2];
                ws.verts[2].v0 = pointsC[2];
                ws.verts[2].pad0 = 0;

                ws.verts[3].v1 = pointsA[3];
                ws.verts[3].v2 = pointsB[3];
                ws.verts[3].v0 = pointsC[3];
                ws.verts[3].pad0 = 0;

                hkGskPolytope_InitTetrahedron(&ws);

                int count = ws.numVerts;
                ws.unk0C = 0;

                FaceEntry* bestFace;
                for (;;) {
                    int n = ws.numFaces;
                    FaceEntry* cur = &ws.faces[0];
                    float minDist = ws.faces[0].dist;
                    bestFace = &ws.faces[0];
                    for (int i = n - 2; i >= 0; --i) {
                        ++cur;
                        if (cur->dist < minDist) {
                            minDist = cur->dist;
                            bestFace = cur;
                        }
                    }

                    VertexEntry* vtx = &ws.verts[count];
                    ws.numVerts = count + 1;
                    vtx->pad0 = 0;

                    GetSupportingVertex_c6280(a1, (__m128*)bestFace, (__m128*)vtx);
                    if (hkGskPenetration_AddVertex(a1, &ws, bestFace, vtx, &status) == 1)
                        break;

                    count = ws.numVerts;
                    if (count >= 0x37) {
                        status = 2;
                        hkGskPenetration_CalcContactFromFace(a1, &ws, bestFace, contactOut);
                        return status;
                    }
                }

                if (status != 3) {
                    hkGskPenetration_CalcContactFromFace(a1, &ws, bestFace, contactOut);
                    return status;
                }
            }

            int retries = ++(a1->unk68);
            if (retries != 1)
                break;
            a1->simplexVertexCount = retries;
        }

        int retries = a1->unk68;
        if (retries >= 0x14)
            return status;

        a1->simplexVertexCount = 0;
        float r = HashSeedToUnitFloat(retries) * 0.00019999999f - 0.000000019999998f;
        __m128 delta;
        delta.m128_f32[0] = r;
        delta.m128_f32[1] = r;
        delta.m128_f32[2] = r;
        delta = _mm_add_ps(delta, *(__m128*)((Struct_140cc5310_a1*)a1)->translation);
        *(__m128*)((Struct_140cc5310_a1*)a1)->translation = delta;
    }
}
