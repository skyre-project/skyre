// BSCompressedNavmeshBounds: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCompressedNavmeshBounds.h
#include "types/BSCompressedNavmeshBounds.h"
#include "types/Struct_1411ecb00.h"
#include <stdint.h>
#include "types/MemoryManager.h"
#include <intrin.h>
#include <string.h>
#include "types/ScrapHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411ecc00_unk18_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411ecc00_unk18_el {
    unsigned char vertexA;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x1];
    unsigned char vertexB;  // 02  src: GUESS (medium)
    unsigned char _pad_3[0x1];
    unsigned char vertexC;                // 04  src: GUESS (medium)
    unsigned char _pad_5[0x1];          // 05
};
}

namespace {
// Struct_1411ecc00_unk18: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411ecc00_unk18 {
    unsigned char _pad_0[0x1];
    unsigned char vertexB;                // 01  src: GUESS (medium)
    unsigned char vertexC;                // 02  src: GUESS (medium)
};
}

namespace {
// Struct_1411ecc00_srcVerts_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411ecc00_srcVerts_el {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
// Opaque_1411ecb70_heapCtx0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ecb70_heapCtx0;
// Opaque_1411ecb70_heapCtx1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ecb70_heapCtx1;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
namespace {
// Struct_1411ecc00_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411ecc00_unk20_el {
    unsigned char position[0x3];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411ecc00_unk20_el) == 0x3, "Struct_1411ecc00_unk20_el layout");
}
namespace {
// Struct_1411ecc00_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ecc00_src {
    unsigned int minX;                 // 00  src: GUESS (medium)
    unsigned int minY;                 // 04  src: GUESS (medium)
    unsigned int minZ;                 // 08  src: GUESS (medium)
    unsigned int maxX;                 // 0C  src: GUESS (medium)
    unsigned int maxY;                 // 10  src: GUESS (medium)
    unsigned int maxZ;                 // 14  src: GUESS (medium)
    char* triangles;                        // 18  src: GUESS (low) (field of BSNavmeshBounds)
    char* verts;                        // 20  src: GUESS (low)
    unsigned char indexCount;                // 28  src: GUESS (low)
    unsigned char _pad_29[0x1];
    unsigned char vertCount;  // 2A  src: GUESS (low)
    unsigned char _pad_2B[0x5];
};
static_assert(sizeof(Struct_1411ecc00_src) == 0x30, "Struct_1411ecc00_src layout");
}
namespace {
// Struct_1411ecc00_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ecc00_out {
    unsigned char x;                // 00  src: GUESS (medium)
    unsigned char y;                // 01  src: GUESS (medium)
    unsigned char z;                // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_1411ecc00_out) == 0x8, "Struct_1411ecc00_out layout");
}
namespace {
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
namespace {
inline unsigned long long mul3sat(unsigned long long c) {
    unsigned long long hi;
    unsigned long long lo = _umul128(3, c, &hi);
    return hi ? ~0ULL : lo;
}
}
namespace {
// Struct_1411ece40_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411ece40_unk20_el {
    unsigned char unk00[0x3];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411ece40_unk20_el) == 0x3, "Struct_1411ece40_unk20_el layout");
}
// Opaque_1411ece40_vecBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ece40_vecBase;
namespace {
// Struct_1411ece40_bytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ece40_bytes {
    unsigned char x;                // 00  src: GUESS (medium)
    unsigned char y;                // 01  src: GUESS (medium)
    unsigned char z;                // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_1411ece40_bytes) == 0x8, "Struct_1411ece40_bytes layout");
}
namespace {
// Struct_1411ece40_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411ece40_dst {
    unsigned int minX;                 // 00  src: GUESS (medium)
    unsigned int minY;                 // 04  src: GUESS (medium)
    unsigned int minZ;                 // 08  src: GUESS (medium)
    unsigned int maxX;                 // 0C  src: GUESS (medium)
    unsigned int maxY;                 // 10  src: GUESS (medium)
    unsigned int maxZ;                 // 14  src: GUESS (medium)
    void* triangles;                        // 18  src: GUESS (low) (field of BSNavmeshBounds)
    void* vertices;                        // 20  src: GUESS (low) (field of BSNavmeshBounds)
    unsigned short numTriangles;               // 28  src: GUESS (medium)
    unsigned short numVertices;               // 2A  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411ece40_dst) == 0x30, "Struct_1411ece40_dst layout");
}
namespace {
// Struct_1411ece40_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSCompressedNavmeshBounds at the same offsets
struct Struct_1411ece40_src {
    float boundingBoxMin;                        // 00  src: GUESS (low) (field of BSCompressedNavmeshBounds)
    float minY;                        // 04  src: GUESS (medium)
    float minZ;                        // 08  src: GUESS (medium)
    float max;                        // 0C  src: GUESS (low) (field of BSCompressedNavmeshBounds)
    float maxY;                        // 10  src: GUESS (medium)
    float maxZ;                        // 14  src: GUESS (medium)
    void* triangles;                        // 18
    Struct_1411ece40_unk20_el* vertices;   // 20
    unsigned char numTriangles;                // 28
    unsigned char numVertices;                // 29
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_1411ece40_src) == 0x30, "Struct_1411ece40_src layout");
}
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);

// sub_1411ecb00  name: BSCompressedNavmeshBounds::BSCompressedNavmeshBounds  // src: FO4_PDB (BSCompressedNavmeshBounds::BSCompressedNavmeshBounds, exact hash of the masked bytes, unique on both sides)
// sub_1411ecb00: initializes a 0x2a-byte object with two global 3D vectors and zeroes trailing fields
Struct_1411ecb00* BSCompressedNavmeshBounds::Construct_1411ecb00() {
    SKD_FN(1411ecb00);
    Struct_1411ecb00* self = (Struct_1411ecb00*)this;
    self->unk00 = NiPoint3_ZERO;
    self->unk04 = g_HighProcessData_ctor_float;
    self->unk08 = g_HighProcessData_ctor_float_2;
    self->unk0C = NiPoint3_ZERO;
    self->unk10 = g_HighProcessData_ctor_float;
    self->unk14 = g_HighProcessData_ctor_float_2;
    self->triangles = 0;
    self->vertices = 0;
    self->unk28 = 0;
    return self;
}

// sub_1411ecb70  name: BSCompressedNavmeshBounds::~BSCompressedNavmeshBounds  // src: FO4_PDB (order: between 1411ecb00 and 1411ece40; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 123, here 138)
// sub_1411ecb70: lazy-init MM singleton guard, then release two pointers from a1+0x18 / a1+0x20.
void BSCompressedNavmeshBounds::Destruct_1411ecb70() {
    SKD_FN(1411ecb70);
    Struct_1411ecb00* self /* src: GUESS (low) */ = (Struct_1411ecb00*)this;
    try {
        Opaque_1411ecb70_heapCtx0* heapCtx0 = (Opaque_1411ecb70_heapCtx0*)*(void**)&self->triangles;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(heapCtx0, false);
        Opaque_1411ecb70_heapCtx1* heapCtx1 = (Opaque_1411ecb70_heapCtx1*)*(void**)&self->vertices;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(heapCtx1, false);
    } catch (...) {
        throw;
    }
}

// sub_1411ecc00  name: BSCompressedNavmeshBounds::FromBSNavmeshBounds  // src: FO4_PDB (order: between 1411ecb00 and 1411ece40; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 583, here 556)
// Copies a header struct, rebuilds a packed 3-byte-per-entry array from a 6-byte source table, and quantizes 12-byte float vertices to 3 bytes each.
void* BSCompressedNavmeshBounds::FromBSNavmeshBounds(void* src__p) {
    SKD_FN(1411ecc00);
    BSCompressedNavmeshBounds* dst /* src: GUESS (medium) */ = this;
    Struct_1411ecc00_src* src /* src: GUESS (medium) */ = (Struct_1411ecc00_src*)src__p;
    unsigned short vertIdx = 0;  // src: GUESS (low)
    *(unsigned int*)&dst->boundingBoxMin.x = src->minX;  // src: GUESS (confidence: low) (read off the code: member BSCompressedNavmeshBounds)
    *(unsigned int*)&dst->boundingBoxMin.y = src->minY;
    *(unsigned int*)&dst->boundingBoxMin.z = src->minZ;
    *(unsigned int*)&dst->max.x = src->maxX;
    *(unsigned int*)&dst->max.y = src->maxY;
    *(unsigned int*)&dst->max.z = src->maxZ;
    unsigned char indexCount = src->indexCount;  // src: GUESS (medium)
    void* retVal = (void*)(unsigned long long)indexCount;  // src: GUESS (low)
    dst->numTriangles = indexCount;
    if (*(unsigned short*)&src->indexCount) {
        unsigned long long indexBytes = mul3sat(indexCount);  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        retVal = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, indexBytes, 0, 0);  // src: GUESS (low)
        unsigned short entryIdx = 0;  // src: GUESS (low)
        dst->triangles = retVal;
        while (entryIdx < dst->numTriangles) {
            unsigned long long entry = entryIdx++;  // src: GUESS (low)
            unsigned long long dstOff = 3 * entry;  // src: GUESS (low)
            *(unsigned char*)((char*)dst->triangles + dstOff) =
                ((Struct_1411ecc00_unk18_el*)src->triangles)[entry].vertexA;
            ((Struct_1411ecc00_unk18*)((char*)dst->triangles + dstOff))->vertexB =
                ((Struct_1411ecc00_unk18_el*)src->triangles)[entry].vertexB;
            retVal = (void*)(unsigned long long)((Struct_1411ecc00_unk18_el*)src->triangles)[entry].vertexC;
            ((Struct_1411ecc00_unk18*)((char*)dst->triangles + dstOff))->vertexC = (unsigned char)(unsigned long long)retVal;
        }
    }
    unsigned char vertCount = src->vertCount;  // src: GUESS (medium)
    dst->numVertices = vertCount;
    if (*(unsigned short*)&src->vertCount) {
        unsigned long long vertBytes = mul3sat(vertCount);  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        retVal = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, vertBytes, 0, 0);  // src: GUESS (low)
        float scaleZ = 250.0f;  // src: GUESS (low)
        dst->vertices = retVal;
        float scaleX = 250.0f;  // src: GUESS (low)
        float extentX = dst->max.x - dst->boundingBoxMin.x;  // src: GUESS (low)
        float extentY = dst->max.y - dst->boundingBoxMin.y;  // src: GUESS (low)
        float extentZ = dst->max.z - dst->boundingBoxMin.z;  // src: GUESS (low)
        if (extentX >= 1.0f)
            scaleX = 250.0f / extentX;
        float scaleY = 250.0f;  // src: GUESS (low)
        if (extentY >= 1.0f)
            scaleY = 250.0f / extentY;
        if (extentZ >= 1.0f)
            scaleZ = 250.0f / extentZ;
        if (dst->numVertices) {
            do {
                char* srcVerts = src->verts;  // src: GUESS (medium)
                unsigned long long vi = vertIdx++;  // src: GUESS (low)
                Struct_1411ecc00_out* out = (Struct_1411ecc00_out*)((Struct_1411ecc00_unk20_el*)dst->vertices)[vi].position;  // src: GUESS (medium)
                out->x = (unsigned char)(int)((((Struct_1411ecc00_srcVerts_el*)srcVerts)[vi].x - dst->boundingBoxMin.x) * scaleX);
                out->y = (unsigned char)(int)((((Struct_1411ecc00_srcVerts_el*)srcVerts)[vi].y - dst->boundingBoxMin.y) * scaleY);
                out->z = (unsigned char)(int)((((Struct_1411ecc00_srcVerts_el*)srcVerts)[vi].z - dst->boundingBoxMin.z) * scaleZ);
                retVal = (void*)(unsigned long long)dst->numVertices;
            } while (vertIdx < (unsigned short)(unsigned long long)retVal);
        }
    }
    return retVal;  // src: GUESS (low)
}

// sub_1411ece40  name: BSCompressedNavmeshBounds::ToBSNavmeshBounds  // src: FO4_PDB (BSCompressedNavmeshBounds::ToBSNavmeshBounds, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.838), agrees with candidate rank 1)
// Copies a 0x2C-byte record, allocates uint16-triple and float-triple arrays, and expands per-element byte data into them.
unsigned long long BSCompressedNavmeshBounds::ToBSNavmeshBounds(void* arBounds__p) {
    SKD_FN(1411ece40);
    Struct_1411ece40_src* src /* src: GUESS (medium) */ = (Struct_1411ece40_src*)this;
    Struct_1411ece40_dst* arBounds /* name src: FO4_PDB */ = (Struct_1411ece40_dst*)arBounds__p;
    unsigned short elemIndex = 0;  // src: GUESS (low) -- counter for the float loop
    arBounds->minX = *(unsigned int*)src;
    arBounds->minY = *(unsigned int*)&src->minY;
    arBounds->minZ = *(unsigned int*)&src->minZ;
    arBounds->maxX = *(unsigned int*)&src->max;
    arBounds->maxY = *(unsigned int*)&src->maxY;
    arBounds->maxZ = *(unsigned int*)&src->maxZ;
    arBounds->numTriangles = src->numTriangles;
    unsigned char count16 = src->numTriangles;  // src: GUESS (medium) -- element count, 6 bytes each
    if (count16) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        u64 size16 = 6ULL * src->numTriangles;  // src: GUESS (medium)
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        arBounds->triangles = heap->Allocate(size16, 8);
        unsigned short i = 0;
        while (i < src->numTriangles) {
            u64 idx = i;
            i++;
            u64 srcOff = idx * 3;  // src: GUESS (low)
            u64 dstOff = idx * 3;  // src: GUESS (low)
            ((unsigned short*)(arBounds->triangles))[dstOff] =
                ((unsigned char*)(src->triangles))[srcOff];
            ((unsigned short*)(arBounds->triangles))[dstOff + 1] =
                ((unsigned char*)(src->triangles))[srcOff + 1];
            ((unsigned short*)(arBounds->triangles))[dstOff + 2] =
                ((unsigned char*)(src->triangles))[srcOff + 2];
        }
    }
    arBounds->numVertices = src->numVertices;
    unsigned long long ret = src->numVertices;  // src: GUESS (medium) -- return value
    if ((unsigned char)ret) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        u64 size12 = 12ULL * src->numVertices;  // src: GUESS (medium)
        ScrapHeap* heap2 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        u64* vecBuf = heap2->Allocate(size12, 8);  // src: GUESS (medium) -- float-triple array
        arBounds->vertices = vecBuf;
        ret = (u64)vecBuf;
        float kScale = 0.004f;  // src: GUESS (medium) -- byte-to-float scale
        float scaleX = kScale;  // src: GUESS (low)
        float scaleY = kScale;  // src: GUESS (low)
        float scaleZ = kScale;  // src: GUESS (low)
        float extentX = src->max - src->boundingBoxMin;  // src: GUESS (low)
        float extentY = src->maxY - src->minY;  // src: GUESS (low)
        float extentZ = src->maxZ - src->minZ;  // src: GUESS (low)
        if (extentX >= 1.0f) scaleX = extentX * kScale;
        if (extentY >= 1.0f) scaleY = extentY * kScale;
        if (extentZ >= 1.0f) scaleZ = extentZ * kScale;
        if (src->numVertices) {
            do {
                Opaque_1411ece40_vecBase* vecBase = (Opaque_1411ece40_vecBase*)arBounds->vertices;  // src: GUESS (medium)
                u64 idx = elemIndex++;
                u64 tripleIdx = 3 * idx;  // src: GUESS (low)
                Struct_1411ece40_bytes* bytes = (Struct_1411ece40_bytes*)(src->vertices)[idx].unk00;  // src: GUESS (medium)
                ((float*)vecBase)[tripleIdx] = (float)bytes->x * scaleX + src->boundingBoxMin;
                ((float*)vecBase)[tripleIdx + 1] = (float)bytes->y * scaleY + src->minY;
                ((float*)vecBase)[tripleIdx + 2] = (float)bytes->z * scaleZ + src->minZ;
                ret = src->numVertices;
            } while (elemIndex < (unsigned short)ret);
        }
    }
    return ret;  // src: GUESS (low)
}
