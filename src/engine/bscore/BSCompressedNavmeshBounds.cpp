// BSCompressedNavmeshBounds: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCompressedNavmeshBounds.h
#include "types/BSCompressedNavmeshBounds.h"
#include "types/NiPoint3.h"
#include "types/BSNavmeshBounds.h"
#include <stdint.h>
#include "types/MemoryManager.h"
#include <intrin.h>
#include <string.h>
#include "types/ScrapHeap.h"
#include <windows.h>
#include "free_global_block.h"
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

extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
// Opaque_1411ecb70_heapCtx0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ecb70_heapCtx0;
// Opaque_1411ecb70_heapCtx1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ecb70_heapCtx1;
struct MemoryManager;
namespace {
// Struct_1411ecc00_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411ecc00_unk20_el {
    unsigned char position[0x3];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411ecc00_unk20_el) == 0x3, "Struct_1411ecc00_unk20_el layout");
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
// Struct_1411ece40_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSCompressedNavmeshBounds at the same offsets
}
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);

// sub_1411ecb00  name: BSCompressedNavmeshBounds::BSCompressedNavmeshBounds  // src: FO4_PDB (BSCompressedNavmeshBounds::BSCompressedNavmeshBounds, exact hash of the masked bytes, unique on both sides)
// sub_1411ecb00: initializes a 0x2a-byte object with two global 3D vectors and zeroes trailing fields
BSCompressedNavmeshBounds* BSCompressedNavmeshBounds::Construct_1411ecb00() {
    SKD_FN(1411ecb00);
    BSCompressedNavmeshBounds* self = this;
    self->boundingBoxMin.x = NiPoint3_ZERO;
    self->boundingBoxMin.y = g_HighProcessData_ctor_float;
    self->boundingBoxMin.z = g_HighProcessData_ctor_float_2;
    self->max.x = NiPoint3_ZERO;
    self->max.y = g_HighProcessData_ctor_float;
    self->max.z = g_HighProcessData_ctor_float_2;
    self->triangles = 0;
    self->vertices = 0;
    (*(uint16_t*)&self->numTriangles) = 0;
    return self;
}

// sub_1411ecb70  name: BSCompressedNavmeshBounds::~BSCompressedNavmeshBounds  // src: FO4_PDB (order: between 1411ecb00 and 1411ece40; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 123, here 138)
// sub_1411ecb70: lazy-init MM singleton guard, then release two pointers from a1+0x18 / a1+0x20.
void BSCompressedNavmeshBounds::Destruct_1411ecb70() {
    SKD_FN(1411ecb70);
    BSCompressedNavmeshBounds* self /* src: GUESS (low) */ = this;
    Opaque_1411ecb70_heapCtx0* heapCtx0 = (Opaque_1411ecb70_heapCtx0*)*(void**)&self->triangles;  // src: GUESS (medium)
    FreeGameBlock(heapCtx0);
    Opaque_1411ecb70_heapCtx1* heapCtx1 = (Opaque_1411ecb70_heapCtx1*)*(void**)&self->vertices;  // src: GUESS (medium)
    FreeGameBlock(heapCtx1);
}

// sub_1411ecc00  name: BSCompressedNavmeshBounds::FromBSNavmeshBounds  // src: FO4_PDB (order: between 1411ecb00 and 1411ece40; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 583, here 556)
// Copies a header struct, rebuilds a packed 3-byte-per-entry array from a 6-byte source table, and quantizes 12-byte float vertices to 3 bytes each.
void* BSCompressedNavmeshBounds::FromBSNavmeshBounds(void* src__p) {
    SKD_FN(1411ecc00);
    BSCompressedNavmeshBounds* dst /* src: GUESS (medium) */ = this;
    BSNavmeshBounds* src /* src: GUESS (medium) */ = (BSNavmeshBounds*)src__p;
    unsigned short vertIdx = 0;  // src: GUESS (low)
    *(unsigned int*)&dst->boundingBoxMin.x = (*(unsigned int*)&src->boundingBoxMin.x);  // src: GUESS (confidence: low) (read off the code: member BSCompressedNavmeshBounds)
    *(unsigned int*)&dst->boundingBoxMin.y = (*(unsigned int*)&src->boundingBoxMin.y);
    *(unsigned int*)&dst->boundingBoxMin.z = (*(unsigned int*)&src->boundingBoxMin.z);
    *(unsigned int*)&dst->max.x = (*(unsigned int*)&src->boundingBoxMax.x);
    *(unsigned int*)&dst->max.y = (*(unsigned int*)&src->boundingBoxMax.y);
    *(unsigned int*)&dst->max.z = (*(unsigned int*)&src->boundingBoxMax.z);
    unsigned char indexCount = (*(unsigned char*)&src->numTriangles);  // src: GUESS (medium)
    void* retVal = (void*)(unsigned long long)indexCount;  // src: GUESS (low)
    dst->numTriangles = indexCount;
    if (src->numTriangles) {
        unsigned long long indexBytes = mul3sat(indexCount);  // src: GUESS (low)
        retVal = MemoryManager::Instance().Allocate(indexBytes, 0, 0);  // src: GUESS (low)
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
    unsigned char vertCount = (*(unsigned char*)&src->numVertices);  // src: GUESS (medium)
    dst->numVertices = vertCount;
    if (src->numVertices) {
        unsigned long long vertBytes = mul3sat(vertCount);  // src: GUESS (low)
        retVal = MemoryManager::Instance().Allocate(vertBytes, 0, 0);  // src: GUESS (low)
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
                char* srcVerts = (char *)src->vertices;  // src: GUESS (medium)
                unsigned long long vi = vertIdx++;  // src: GUESS (low)
                Struct_1411ecc00_out* out = (Struct_1411ecc00_out*)((Struct_1411ecc00_unk20_el*)dst->vertices)[vi].position;  // src: GUESS (medium)
                out->x = (unsigned char)(int)((((NiPoint3*)srcVerts)[vi].x - dst->boundingBoxMin.x) * scaleX);
                out->y = (unsigned char)(int)((((NiPoint3*)srcVerts)[vi].y - dst->boundingBoxMin.y) * scaleY);
                out->z = (unsigned char)(int)((((NiPoint3*)srcVerts)[vi].z - dst->boundingBoxMin.z) * scaleZ);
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
    BSCompressedNavmeshBounds* src /* src: GUESS (medium) */ = this;
    BSNavmeshBounds* arBounds /* name src: FO4_PDB */ = (BSNavmeshBounds*)arBounds__p;
    unsigned short elemIndex = 0;  // src: GUESS (low) -- counter for the float loop
    (*(unsigned int*)&arBounds->boundingBoxMin.x) = *(unsigned int*)src;
    (*(unsigned int*)&arBounds->boundingBoxMin.y) = *(unsigned int*)&src->boundingBoxMin.y;
    (*(unsigned int*)&arBounds->boundingBoxMin.z) = *(unsigned int*)&src->boundingBoxMin.z;
    (*(unsigned int*)&arBounds->boundingBoxMax.x) = *(unsigned int*)&src->max.x;
    (*(unsigned int*)&arBounds->boundingBoxMax.y) = *(unsigned int*)&src->max.y;
    (*(unsigned int*)&arBounds->boundingBoxMax.z) = *(unsigned int*)&src->max.z;
    arBounds->numTriangles = src->numTriangles;
    unsigned char count16 = src->numTriangles;  // src: GUESS (medium) -- element count, 6 bytes each
    if (count16) {
        u64 size16 = 6ULL * src->numTriangles;  // src: GUESS (medium)
        ScrapHeap* heap = MemoryManager::Instance().GetThreadScrapHeap(0);  // src: GUESS (medium)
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
        u64 size12 = 12ULL * src->numVertices;  // src: GUESS (medium)
        ScrapHeap* heap2 = MemoryManager::Instance().GetThreadScrapHeap(0);  // src: GUESS (medium)
        u64* vecBuf = heap2->Allocate(size12, 8);  // src: GUESS (medium) -- float-triple array
        arBounds->vertices = vecBuf;
        ret = (u64)vecBuf;
        float kScale = 0.004f;  // src: GUESS (medium) -- byte-to-float scale
        float scaleX = kScale;  // src: GUESS (low)
        float scaleY = kScale;  // src: GUESS (low)
        float scaleZ = kScale;  // src: GUESS (low)
        float extentX = src->max.x - src->boundingBoxMin.x;  // src: GUESS (low)
        float extentY = src->max.y - src->boundingBoxMin.y;  // src: GUESS (low)
        float extentZ = src->max.z - src->boundingBoxMin.z;  // src: GUESS (low)
        if (extentX >= 1.0f) scaleX = extentX * kScale;
        if (extentY >= 1.0f) scaleY = extentY * kScale;
        if (extentZ >= 1.0f) scaleZ = extentZ * kScale;
        if (src->numVertices) {
            do {
                Opaque_1411ece40_vecBase* vecBase = (Opaque_1411ece40_vecBase*)arBounds->vertices;  // src: GUESS (medium)
                u64 idx = elemIndex++;
                u64 tripleIdx = 3 * idx;  // src: GUESS (low)
                Struct_1411ece40_bytes* bytes = (Struct_1411ece40_bytes*)(((Struct_1411ece40_unk20_el *)src->vertices))[idx].unk00;  // src: GUESS (medium)
                ((float*)vecBase)[tripleIdx] = (float)bytes->x * scaleX + src->boundingBoxMin.x;
                ((float*)vecBase)[tripleIdx + 1] = (float)bytes->y * scaleY + src->boundingBoxMin.y;
                ((float*)vecBase)[tripleIdx + 2] = (float)bytes->z * scaleZ + src->boundingBoxMin.z;
                ret = src->numVertices;
            } while (elemIndex < (unsigned short)ret);
        }
    }
    return ret;  // src: GUESS (low)
}
