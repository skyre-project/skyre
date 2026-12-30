// name: hkpFastMeshShape::getChildShape  // src: LE_MAP (0x140c79340 in matching code, hkpFastMeshShape::getChildShape, matched by vtable slot 5 of hkpFastMeshShape (+0x20))
// sub_140c79340: returns child shape number key of a fast mesh shape as a triangle. The triangle's three corners are the
// vertices of the primitive's index triple, each scaled by the shape's scale; the material id comes from the shape's id table.
#include <cstddef>
#include <intrin.h>
#include <xmmintrin.h>

namespace {
// Struct_140c79340_meshData: the fast mesh's vertex and index data, at shape +0x28; src: SHAPE (class not known)
struct Struct_140c79340_meshData {
    unsigned char* vertices;            // 00  // src: GUESS (confidence: medium) (vertex buffer, indexed by the index times the stride)
    int vertexStride;                   // 08  // src: GUESS (confidence: medium) (bytes per vertex)
    unsigned char _pad_0C[0x4];
    unsigned char* indices;  // 10  // src: GUESS (confidence: medium) (uint16 index triples, one set per primitive)
    unsigned char _pad_18[0x4];
    int triangleStride;                 // 1C  // src: GUESS (confidence: medium) (bytes per primitive of indices)
    int keyMask;                        // 20  // src: GUESS (confidence: medium) (ANDed with the key: picks which index pair is used)
    unsigned char _pad_24[0x24];
    int materialOffset;  // 48  // src: GUESS (confidence: medium) (added to the key to index the id table)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140c79340_meshData) == 0x50, "Struct_140c79340_meshData layout");
static_assert(offsetof(Struct_140c79340_meshData, triangleStride) == 0x1C, "triangleStride");
static_assert(offsetof(Struct_140c79340_meshData, keyMask) == 0x20, "keyMask");
static_assert(offsetof(Struct_140c79340_meshData, materialOffset) == 0x48, "materialOffset");

// Struct_140c79340_fastMesh: the fields of the fast mesh shape this function uses; src: SHAPE (class not known)
struct Struct_140c79340_fastMesh {
    unsigned char _pad_0[0x10];
    __m128 scale;  // 10  // src: GUESS (confidence: medium) (multiplies every vertex)
    unsigned char _pad_20[0x8];
    Struct_140c79340_meshData* meshData;  // 28  // src: GUESS (confidence: medium)
    unsigned char _pad_30[0x8];
    unsigned short* materialIds;        // 38  // src: GUESS (confidence: medium) (one id per child)
    int hasMaterialIds;                 // 40  // src: GUESS (confidence: medium) (0 = no id table)
    unsigned char _pad_44[0x4];
    unsigned char flag;  // 48  // src: GUESS (confidence: low) (copied into the child shape)
    unsigned char _pad_49[0x3];
    float radius;  // 4C  // src: GUESS (confidence: medium) (copied into the child shape)
};
static_assert(sizeof(Struct_140c79340_fastMesh) == 0x50, "Struct_140c79340_fastMesh layout");
static_assert(offsetof(Struct_140c79340_fastMesh, meshData) == 0x28, "meshData");
static_assert(offsetof(Struct_140c79340_fastMesh, hasMaterialIds) == 0x40, "hasMaterialIds");
static_assert(offsetof(Struct_140c79340_fastMesh, flag) == 0x48, "flag");
static_assert(offsetof(Struct_140c79340_fastMesh, radius) == 0x4C, "radius");

// Struct_140c79340_triangle: the child triangle the function builds in the caller's buffer; src: SHAPE (class not known)
struct Struct_140c79340_triangle {
    void* vtbl;                         // 00  // src: GUESS (confidence: high) (the triangle shape vftable, see vtbl_1419ea130)
    unsigned int memSizeAndFlags;                 // 08  // src: GUESS (confidence: low) (written as 0x1FFFF); name src: GUESS (medium)
    unsigned char _pad_0C[0x4];
    unsigned long long userData;           // 10  // written as 0  src: GUESS (low)
    unsigned int shapeType;                 // 18  // src: GUESS (confidence: low) (written as 3); name src: GUESS (low)
    unsigned char _pad_1C[0x4];
    float radius;  // 20  // src: GUESS (confidence: medium)
    unsigned char _pad_24[0x4];
    unsigned short materialId;          // 28  // src: GUESS (confidence: medium)
    unsigned char flag2A;               // 2A  // src: GUESS (confidence: low)
    unsigned char unk2B;                // 2B  // written as 0
    unsigned char _pad_2C[0x4];
    __m128 vertexA;                     // 30  // src: GUESS (confidence: medium) (first corner, scaled)
    __m128 vertexB;                     // 40  // src: GUESS (confidence: medium) (second corner, scaled)
    __m128 vertexC;                     // 50  // src: GUESS (confidence: medium) (third corner, scaled)
    __m128 extrusion;                       // 60  // written as zero  src: GUESS (low)
};
static_assert(sizeof(Struct_140c79340_triangle) == 0x70, "Struct_140c79340_triangle layout");
static_assert(offsetof(Struct_140c79340_triangle, materialId) == 0x28, "materialId");
static_assert(offsetof(Struct_140c79340_triangle, vertexA) == 0x30, "vertexA");
}

// vtbl_1419ea130: the vftable written into the child triangle; src: GUESS (confidence: high) (hkpTriangleShape, named by the packet's hint and the shape it builds)
extern "C" char vtbl_1419ea130;

extern "C" Struct_140c79340_triangle* sub_140c79340(Struct_140c79340_fastMesh* self /* src: GUESS (high) */, int key /* src: GUESS (high) */, Struct_140c79340_triangle* buffer /* src: GUESS (high) */) {
    const Struct_140c79340_meshData* mesh = self->meshData;
    const int stride = mesh->vertexStride;
    const int keyInPrimitive = key & mesh->keyMask;
    const unsigned short* primitive = (const unsigned short*)(mesh->indices + (unsigned int)(key * mesh->triangleStride));

    const int offsetA = (int)primitive[0] * stride;
    const int offsetB = (int)primitive[keyInPrimitive + 1] * stride;
    const int offsetC = (int)primitive[(keyInPrimitive ^ 1) + 1] * stride;

    unsigned short materialId = 0;
    if (self->hasMaterialIds != 0)
        materialId = self->materialIds[key + mesh->materialOffset];

    if (buffer) {
        buffer->radius = self->radius;
        buffer->extrusion = _mm_setzero_ps();
        buffer->memSizeAndFlags = 0x1FFFF;
        buffer->userData = 0;
        buffer->shapeType = 3;
        buffer->vtbl = &vtbl_1419ea130;
        buffer->materialId = materialId;
        buffer->flag2A = self->flag;
        buffer->unk2B = 0;
    } else {
        buffer = nullptr;
    }

    buffer->vertexA = _mm_mul_ps(*(const __m128*)(mesh->vertices + offsetA), self->scale);
    buffer->vertexB = _mm_mul_ps(*(const __m128*)(mesh->vertices + offsetB), self->scale);
    buffer->vertexC = _mm_mul_ps(*(const __m128*)(mesh->vertices + offsetC), self->scale);
    return buffer;
}
