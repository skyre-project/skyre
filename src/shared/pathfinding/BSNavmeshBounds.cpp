// BSNavmeshBounds: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshBounds.h
#include "types/BSNavmeshBounds.h"
#include <stdint.h>
#include "types/Struct_1411ebd60.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include "global_names.h"  // global names
namespace {
// Struct_1411ebd20_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411ebd20_base {
    unsigned int maxX;                 // 00  src: GUESS (low)
    unsigned int maxY;                 // 04  src: GUESS (low)
    unsigned int maxZ;                 // 08  src: GUESS (low)
    unsigned int minX;                 // 0C  src: GUESS (low)
    unsigned int minY;                 // 10  src: GUESS (low)
    unsigned int minZ;                 // 14  src: GUESS (low)
    unsigned long long triangles;           // 18  src: GUESS (low) (field of BSNavmeshBounds)
    unsigned long long vertices;           // 20  src: GUESS (low) (field of BSNavmeshBounds)
    unsigned int numTriangles;                 // 28  src: GUESS (low) (field of BSNavmeshBounds)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411ebd20_base) == 0x30, "Struct_1411ebd20_base layout");
}
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
typedef uint64_t u64;
typedef uint32_t u32;
typedef uint16_t u16;
namespace {
struct Stream {
    struct Vtbl {
        void* pad0;
        void (*read32)(Stream*, void*);
        void* pad1;
        void* pad2;
        void (*readCount)(Stream*, u32*);
        void* pad5;
        void (*read16)(Stream*, void*);
    };
    Vtbl* vtbl;
};

struct MeshData {
    u32 bounds[6];
    u16* tris;
    u32* verts;
    u16 numTris;
    u16 numVerts;
};

__forceinline ScrapHeap* get_scrap_heap() {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
}
}
namespace {
// Struct_1411ec200_bounds: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSNavmeshBounds at the same offsets
struct Struct_1411ec200_bounds {
    unsigned int maxX;                 // 00  src: GUESS (low)
    unsigned int maxY;                 // 04  src: GUESS (low)
    unsigned int maxZ;                 // 08  src: GUESS (low)
    unsigned int minX;                 // 0C  src: GUESS (low)
    unsigned int minY;                 // 10  src: GUESS (low)
    unsigned int minZ;                 // 14  src: GUESS (low)
    unsigned long long triangles;       // 18  // src: FO4_PDB (confidence: medium) (BSNavmeshBounds::pTriangles)
    unsigned long long vertices;        // 20  // src: FO4_PDB (confidence: medium) (BSNavmeshBounds::pVertices)
    unsigned short numTriangles;               // 28
    unsigned short numVertices;               // 2A
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411ec200_bounds) == 0x30, "Struct_1411ec200_bounds layout");
}
namespace {
// Struct_1411ec460_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411ec460_out {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1411ec460_out) == 0xC, "Struct_1411ec460_out layout");
}
extern "C" bool BSNavmeshMath_IsPointInsideTriangle(void* a, void* b, void* c, void* p, void* outDz, float above, float below);
extern "C" void BSNavmeshMath_ProjectPointOntoSegment_f8f00(void* a1, void* a2, void* a3, void* a4);
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct Pt {
    float x, y, z;
};
}
extern "C" float DAT_141b5bf44;

// sub_1411ebd20  name: BSNavmeshBounds::BSNavmeshBounds  // src: FO4_PDB (BSNavmeshBounds::BSNavmeshBounds, Diaphora best match (Local affinity, ratio 1.000), agrees with candidate rank 1)
// sub_1411ebd20: initializes a bounding box / node structure with +/-FLT_MAX bounds and zeroed trailing fields.
void* BSNavmeshBounds::Construct_1411ebd20() {
    SKD_FN(1411ebd20);
    void* self /* src: GUESS (medium) */ = (void*)this;
    Struct_1411ebd20_base* base = (Struct_1411ebd20_base*)self;  // src: GUESS (medium)
    // 0x00-0x14: six floats, min = -FLT_MAX (0xFF7FFFFF), max = +FLT_MAX (0x7F7FFFFF)
    base->maxX = 0xFF7FFFFFu;
    base->maxY = 0xFF7FFFFFu;
    base->maxZ = 0xFF7FFFFFu;
    base->minX = 0x7F7FFFFFu;
    base->minY = 0x7F7FFFFFu;
    base->minZ = 0x7F7FFFFFu;
    // 0x18-0x2C: trailing fields cleared
    base->triangles = 0;
    base->vertices = 0;
    base->numTriangles = 0;
    return self;  // src: GUESS (low)
}

// sub_1411ebd60  name: BSNavmeshBounds::~BSNavmeshBounds  // src: FO4_PDB (BSNavmeshBounds::~BSNavmeshBounds, grow rv6 G3)
void BSNavmeshBounds::Destruct_1411ebd60() {
    SKD_FN(1411ebd60);
    Struct_1411ebd60* self = (Struct_1411ebd60*)this;
    try {
        u64 handle18 = (u64)self->triangles;  // src: GUESS (low)
        if (handle18) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                handle18 = (u64)self->triangles;
            }
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            heap->Deallocate(handle18);
        }
        u64 handle20 = (u64)self->vertices;  // src: GUESS (low)
        if (handle20) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                handle20 = (u64)self->vertices;
            }
            ScrapHeap* heap2 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            heap2->Deallocate(handle20);
        }
    } catch (...) {
        throw;
    }
}

// sub_1411ebe20  name: BSNavmeshBounds::Read  // src: FO4_PDB (BSNavmeshBounds::Read, Diaphora partial match (Local affinity, ratio 0.747), agrees with candidate rank 1)
// sub_1411ebe20: deserializes bounding box and triangle/vertex arrays using ScrapHeap
void BSNavmeshBounds::Read(void* stream__p) {
    SKD_FN(1411ebe20);
    MeshData* self = (MeshData*)this;
    Stream* stream = (Stream*)stream__p;
    stream->vtbl->read32(stream, &self->bounds[0]);
    stream->vtbl->read32(stream, &self->bounds[1]);
    stream->vtbl->read32(stream, &self->bounds[2]);
    stream->vtbl->read32(stream, &self->bounds[3]);
    stream->vtbl->read32(stream, &self->bounds[4]);
    stream->vtbl->read32(stream, &self->bounds[5]);

    if (self->tris) {
        ScrapHeap* heap = get_scrap_heap();  // src: GUESS (medium)
        heap->Deallocate((u64)self->tris);
        self->tris = nullptr;
    }

    if (self->verts) {
        ScrapHeap* heap = get_scrap_heap();  // src: GUESS (medium)
        heap->Deallocate((u64)self->verts);
        self->verts = nullptr;
    }

    u32 count = 0;
    stream->vtbl->readCount(stream, &count);
    self->numTris = count;
    if (self->numTris) {
        ScrapHeap* heap = get_scrap_heap();  // src: GUESS (medium)
        self->tris = (u16*)heap->Allocate(6ULL * self->numTris, 8);
        for (u16 i = 0; i < self->numTris; ++i) {
            u16* tri = &self->tris[3 * (size_t)i];
            stream->vtbl->read16(stream, &tri[0]);
            stream->vtbl->read16(stream, &tri[1]);
            stream->vtbl->read16(stream, &tri[2]);
        }
    }

    stream->vtbl->readCount(stream, &count);
    self->numVerts = count;
    if (self->numVerts) {
        ScrapHeap* heap = get_scrap_heap();  // src: GUESS (medium)
        self->verts = (u32*)heap->Allocate(12ULL * self->numVerts, 8);
        for (u16 i = 0; i < self->numVerts; ++i) {
            u32* vert = &self->verts[3 * (size_t)i];
            stream->vtbl->read32(stream, &vert[0]);
            stream->vtbl->read32(stream, &vert[1]);
            stream->vtbl->read32(stream, &vert[2]);
        }
    }
}

// sub_1411ec0b0  name: BSNavmeshBounds::Write  // src: FO4_PDB (?Write@BSNavmeshBounds@@QEAAXAEAVBSPathingStreamWrite@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 11.1)
// Serializes self's float/index tables through the virtual archive interface (vtbl +8 float, +0x20 count, +0x30 index).
void BSNavmeshBounds::Write(void* archive /* src: GUESS (medium) */) {
    SKD_FN(1411ec0b0);
    Struct_1411ebd60* self /* src: GUESS (medium) */ = (Struct_1411ebd60*)this;
    unsigned short floatIndex;  // src: GUESS (medium)
    unsigned short i;  // src: GUESS (low)
    (*(void (**)(void*, float))(*(char**)archive + 0x8))(archive, self->unk00);
    (*(void (**)(void*, float))(*(char**)archive + 0x8))(archive, self->minY);
    (*(void (**)(void*, float))(*(char**)archive + 0x8))(archive, self->minZ);
    (*(void (**)(void*, float))(*(char**)archive + 0x8))(archive, self->maxX);
    (*(void (**)(void*, float))(*(char**)archive + 0x8))(archive, self->maxY);
    (*(void (**)(void*, float))(*(char**)archive + 0x8))(archive, self->maxZ);
    (*(void (**)(void*, unsigned short))(*(char**)archive + 0x20))(archive, self->numTriangles);
    floatIndex = 0;
    for (i = 0; i < self->numTriangles; ++i) {
        unsigned short* table = (unsigned short*)self->triangles;  // src: GUESS (medium)
        (*(void (**)(void*, unsigned short))(*(char**)archive + 0x30))(archive, table[3 * i]);
        (*(void (**)(void*, unsigned short))(*(char**)archive + 0x30))(archive, table[3 * i + 1]);
        (*(void (**)(void*, unsigned short))(*(char**)archive + 0x30))(archive, table[3 * i + 2]);
    }
    (*(void (**)(void*, unsigned short))(*(char**)archive + 0x20))(archive, self->numVertices);
    if (self->numVertices) {
        do {
            float* floats = (float*)self->vertices;  // src: GUESS (medium)
            (*(void (**)(void*, float))(*(char**)archive + 0x8))(archive, floats[3 * floatIndex]);
            (*(void (**)(void*, float))(*(char**)archive + 0x8))(archive, floats[3 * floatIndex + 1]);
            (*(void (**)(void*, float))(*(char**)archive + 0x8))(archive, floats[3 * floatIndex + 2]);
            ++floatIndex;
        } while (floatIndex < self->numVertices);
    }
}

// sub_1411ec200  name: BSNavmeshBounds::Clear  // src: LE_MAP (?Clear@BSNavmeshBounds@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Resets a 6-float bounds block at +0 and releases the pointers at +0x18 and +0x20 via the manager heap.
void BSNavmeshBounds::Clear() {
    SKD_FN(1411ec200);
    Struct_1411ec200_bounds* bounds /* src: GUESS (medium) */ = (Struct_1411ec200_bounds*)this;
    // 0xFF7FFFFF = -FLT_MAX, 0x7F7FFFFF = FLT_MAX (min/max sentinels)
    bounds->maxX = 0xFF7FFFFF;
    bounds->maxY = 0xFF7FFFFF;
    bounds->maxZ = 0xFF7FFFFF;
    bounds->minX = 0x7F7FFFFF;
    bounds->minY = 0x7F7FFFFF;
    bounds->minZ = 0x7F7FFFFF;
    u64 block18 = bounds->triangles;  // src: GUESS (low)
    if (block18) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            block18 = bounds->triangles;
        }
        // Heap lookup goes through the manager; the block is freed via the heap.
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        heap->Deallocate(block18);
    }
    u64 block20 = bounds->vertices;  // src: GUESS (low)
    bounds->triangles = 0;
    bounds->numTriangles = 0;
    if (block20) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            block20 = bounds->vertices;
        }
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        heap->Deallocate(block20);
    }
    bounds->vertices = 0;
    bounds->numVertices = 0;
}

// sub_1411ec460  name: BSNavmeshBounds::DistanceFromPointToBounds  // src: LE_MAP (?DistanceFromPointToBounds@BSNavmeshBounds@@QBE?AVNiPoint3@@ABV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411ec460 - vector from point a3 to the nearest point of a navmesh-like shape a1, written to a2 (returned).
//   a1+0x20 != 0: triangle soup (vertices at +0x20, u16 index triples at +0x18, count u16 at +0x28, z extent from
//                 +8/+0x14). If the point lies over a triangle the result is (0, 0, dz); otherwise the closest
//                 edge point over all triangles gives (closest - p).
//   a1+0x20 == 0: axis-aligned box min(+0..8) max(+0xc..0x14): zero-vector global when inside, otherwise the
//                 per-axis distance to the box.
float* BSNavmeshBounds::DistanceFromPointToBounds(float* out /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */) {
    SKD_FN(1411ec460);
    Struct_1411ebd60* self /* src: GUESS (medium) */ = (Struct_1411ebd60*)this;
    if (self->vertices) {
        unsigned triIdx = 0;  // src: GUESS (medium)
        float bestDist2 = kFloat_Max;  // src: GUESS (medium)
        float closestX = 0.0f;  // src: GUESS (medium)
        float closestY = 0.0f;  // src: GUESS (medium)
        float closestZ = 0.0f;  // src: GUESS (medium)
        float triVerts[9];  // src: GUESS (medium)
        for (int t = 0; t < 9; ++t)
            triVerts[t] = 0.0f;
        if (self->numTriangles) {
            for (;;) {
                float* vertBase = (float*)self->vertices;  // src: GUESS (low)
                unsigned short* triIndices = (unsigned short*)self->triangles + 3ull * triIdx;  // src: GUESS (low)
                float* vertexA = vertBase + 3ull * triIndices[0];  // src: GUESS (low)
                float* vertexB = vertBase + 3ull * triIndices[1];  // src: GUESS (low)
                float* vertexC = vertBase + 3ull * triIndices[2];  // src: GUESS (low)
                triVerts[0] = vertexA[0];
                triVerts[1] = vertexA[1];
                triVerts[2] = vertexA[2];
                triVerts[3] = vertexB[0];
                triVerts[4] = vertexB[1];
                triVerts[5] = vertexB[2];
                triVerts[6] = vertexC[0];
                triVerts[7] = vertexC[1];
                triVerts[8] = vertexC[2];
                float zExtent = self->maxZ - self->minZ;  // src: GUESS (medium)
                float dz;  // src: GUESS (medium)
                if (BSNavmeshMath_IsPointInsideTriangle(&triVerts[0], &triVerts[3], &triVerts[6], point, &dz, zExtent, zExtent)) {
                    *(unsigned long long*)out = 0;
                    out[2] = dz;
                    return out;  // src: GUESS (low)
                }
                int edge = 0;  // src: GUESS (medium)
                do {
                    int nextEdge = edge + 1;  // src: GUESS (medium)
                    float closestPt[3];  // src: GUESS (medium)
                    closestPt[0] = NiPoint3_INFINITY_POINT3;
                    closestPt[1] = g_ConstructElem34Range_float;
                    int nextVert = (edge != 2) ? nextEdge : 0;  // src: GUESS (medium)
                    closestPt[2] = g_ConstructElem34Range_float_2;
                    float prevBest = bestDist2;  // src: GUESS (medium)
                    BSNavmeshMath_ProjectPointOntoSegment_f8f00(point, &triVerts[3 * edge], &triVerts[3 * nextVert], closestPt);
                    float distSq = (point[1] - closestPt[1]) * (point[1] - closestPt[1]) +
                               (point[0] - closestPt[0]) * (point[0] - closestPt[0]) +
                               (point[2] - closestPt[2]) * (point[2] - closestPt[2]);
                    if (distSq < bestDist2) {
                        closestX = closestPt[0];
                        closestY = closestPt[1];
                        closestZ = closestPt[2];
                    }
                    bestDist2 = distSq < prevBest ? distSq : prevBest;
                    edge = nextEdge;
                } while (edge < 3);
                ++triIdx;
                if (!(triIdx < self->numTriangles))
                    break;
            }
        }
        out[0] = closestX - point[0];
        out[1] = closestY - point[1];
        out[2] = closestZ - point[2];
        return out;  // src: GUESS (low)
    }

    float pointX = point[0];  // src: GUESS (medium)
    float boxMinX = self->unk00;  // src: GUESS (medium)
    if (pointX < boxMinX || pointX > self->maxX || point[1] < self->minY ||
        point[1] > self->maxY || point[2] < self->minZ ||
        point[2] > self->maxZ) {
        float dx;  // src: GUESS (medium)
        float dy;  // src: GUESS (medium)
        float boxMaxX = self->maxX;  // src: GUESS (medium)
        if (pointX <= boxMaxX) {
            if (pointX >= boxMinX)
                dx = 0.0f;
            else
                dx = pointX - boxMinX;
        } else {
            dx = pointX - boxMaxX;
        }
        float pointY = point[1];  // src: GUESS (medium)
        float boxMaxY = self->maxY;  // src: GUESS (medium)
        if (pointY <= boxMaxY) {
            float boxMinY = self->minY;  // src: GUESS (medium)
            if (pointY >= boxMinY)
                dy = 0.0f;
            else
                dy = pointY - boxMinY;
        } else {
            dy = pointY - boxMaxY;
        }
        float pointZ = point[2];  // src: GUESS (medium)
        float boxMaxZ = self->maxZ;  // src: GUESS (medium)
        if (pointZ <= boxMaxZ) {
            float boxMinZ = self->minZ;  // src: GUESS (medium)
            if (pointZ >= boxMinZ) {
                out[0] = dx;
                ((Struct_1411ec460_out*)out)->unk08 = 0;
                out[1] = dy;
                return out;  // src: GUESS (low)
            }
            out[0] = dx;
            out[1] = dy;
            out[2] = pointZ - boxMinZ;
            return out;  // src: GUESS (low)
        }
        out[0] = dx;
        out[1] = dy;
        out[2] = pointZ - boxMaxZ;
        return out;  // src: GUESS (low)
    }
    out[0] = NiPoint3_ZERO;
    out[2] = g_HighProcessData_ctor_float_2;
    out[1] = g_HighProcessData_ctor_float;
    return out;  // src: GUESS (low)
}

// sub_1411ec830  name: BSNavmeshBounds::CopyTo  // src: FO4_PDB (order: between 1411ec320 and 1411eca60; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 407, here 553)
// sub_1411ec830: deep-copy navmesh geometry arrays
void BSNavmeshBounds::CopyTo(void* dst__p) {
    SKD_FN(1411ec830);
    const BSNavmeshBounds* src /* src: GUESS (medium) */ = (const BSNavmeshBounds*)this;
    BSNavmeshBounds* dst /* src: GUESS (medium) */ = (BSNavmeshBounds*)dst__p;
    // copy the fixed-size header fields (0x00..0x14) verbatim
    dst->boundingBoxMin.x = src->boundingBoxMin.x;
    dst->boundingBoxMin.y = src->boundingBoxMin.y;
    dst->boundingBoxMin.z = src->boundingBoxMin.z;
    dst->boundingBoxMax.x = src->boundingBoxMax.x;
    dst->boundingBoxMax.y = src->boundingBoxMax.y;
    dst->boundingBoxMax.z = src->boundingBoxMax.z;

    // free old array at dst+0x20 before replacing it
    u64 old20 = (u64)dst->vertices;  // src: GUESS (medium)
    if (old20) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            old20 = (u64)dst->vertices;
        }
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        heap->Deallocate(old20);
        dst->vertices = 0;
    }

    // free old array at dst+0x18 before replacing it
    u64 old18 = (u64)dst->triangles;  // src: GUESS (medium)
    if (old18) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            old18 = (u64)dst->triangles;
        }
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        heap->Deallocate(old18);
        dst->triangles = 0;
    }

    // array of 6-byte records at 0x18, count taken from src+0x28
    dst->numTriangles = src->numTriangles;
    uint16_t cnt18 = src->numTriangles;  // src: GUESS (medium)
    if (cnt18) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            cnt18 = src->numTriangles;
        }
        u64 bytes = (u64)cnt18 * 6;  // src: GUESS (medium)
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        dst->triangles = heap->Allocate(bytes, 8);
        for (uint16_t i = 0; i < (const uint16_t)src->numTriangles; ++i) {  // src: GUESS (medium)
            const char* s = (const char*)src->triangles;  // src: GUESS (medium)
            char* d = (char*)dst->triangles;  // src: GUESS (medium)
            size_t off = (size_t)i * 6;  // src: GUESS (medium)
            *(uint32_t*)(d + off) = *(const uint32_t*)(s + off);
            *(uint16_t*)(d + off + 4) = *(const uint16_t*)(s + off + 4);
        }
    }

    // array of 12-byte records at 0x20, count taken from src+0x2A
    dst->numVertices = src->numVertices;
    uint16_t cnt20 = src->numVertices;  // src: GUESS (medium)
    if (cnt20) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            cnt20 = src->numVertices;
        }
        u64 bytes = (u64)cnt20 * 12;  // src: GUESS (medium)
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        dst->vertices = heap->Allocate(bytes, 8);
        for (uint16_t i = 0; i < (const uint16_t)src->numVertices; ++i) {  // src: GUESS (medium)
            const char* s = (const char*)src->vertices;  // src: GUESS (medium)
            char* d = (char*)dst->vertices;  // src: GUESS (medium)
            size_t off = (size_t)i * 12;  // src: GUESS (medium)
            *(uint32_t*)(d + off) = *(const uint32_t*)(s + off);
            *(uint32_t*)(d + off + 4) = *(const uint32_t*)(s + off + 4);
            *(uint32_t*)(d + off + 8) = *(const uint32_t*)(s + off + 8);
        }
    }
}

// sub_1411ec320  name: BSNavmeshBounds::IsPointInBounds  // src: FO4_PDB (BSNavmeshBounds::IsPointInBounds, Diaphora partial match (Local affinity, ratio 0.773), agrees with candidate rank 1)
// Layout: min corner @0x00, max corner @0x0C, index buffer @0x18, vertex buffer @0x20, triangle count @0x28
// Point-in-bounds and triangle-mesh test
bool BSNavmeshBounds::IsPointInBounds(void* point__p) {
    SKD_FN(1411ec320);
    const BSNavmeshBounds* bounds /* src: GUESS (medium) */ = (const BSNavmeshBounds*)this;
    const Pt* point /* src: GUESS (medium) */ = (const Pt*)point__p;
    float outDz;  // src: GUESS (low)
    if (point->x < *(const float*)((const char*)bounds + 0x00) || point->x > bounds->boundingBoxMax.x)
        return false;
    if (point->y < bounds->boundingBoxMin.y || point->y > bounds->boundingBoxMax.y)
        return false;
    float tolerance = kFloat_180;  // src: GUESS (medium)
    if (point->z < bounds->boundingBoxMin.z - tolerance || point->z > bounds->boundingBoxMax.z + tolerance)
        return false;
    if (*(const Pt* const*)&bounds->vertices == nullptr)
        return true;

    bool hitFound = false;  // src: GUESS (high)
    unsigned triIndex = 0;  // src: GUESS (high)
    if (bounds->numTriangles != 0) {
        do {
            if (hitFound)
                break;
            const uint16_t* indices = *(const uint16_t* const*)&bounds->triangles;  // src: GUESS (medium)
            const Pt* vertices = *(const Pt* const*)&bounds->vertices;  // src: GUESS (medium)
            size_t baseIdx = (size_t)triIndex * 3;  // src: GUESS (medium)
            hitFound = ((bool (*)(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, void* c /* src: GUESS (low) */, void* p /* src: GUESS (low) */, void* outDz /* src: GUESS (low) */, float above /* src: GUESS (low) */, float below /* src: GUESS (low) */))BSNavmeshMath_IsPointInsideTriangle)(  // src: GUESS (low)
                (void*)&vertices[indices[baseIdx + 0]],
                (void*)&vertices[indices[baseIdx + 1]],
                (void*)&vertices[indices[baseIdx + 2]],
                (void*)point,
                &outDz,
                tolerance,
                tolerance);
            ++triIndex;
        } while (triIndex < bounds->numTriangles);
    }
    return hitFound;  // src: GUESS (low)
}
