// name: hkpMeshShape::getChildShape  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of hkpShapeContainer; the LE vtable of the class has the same number of slots and this function there; 5 of 6 other sourced functions in this slot have the name; CommonLib: GetChildShape)
// sub_140c56330: builds the triangle for a shape key in the caller's buffer as an hkpTriangleShape. The key's top bits pick
// the subpart and the rest pick the triangle. The three vertices are scaled by the mesh scaling and the welding info is copied.
#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>
#include "types/hkpMeshShape.h"
#include "second_base.h"

namespace {
// one hkpMeshShape subpart (stride 0x50); src: SHAPE (fields as this function reads them)
struct Struct_140c56330_subpart {
    const char* vertexBase;             // 00  // src: GUESS (confidence: high) (base of the vertex floats)
    int vertexStriding;                 // 08  // src: GUESS (confidence: high) (multiplies vertex indices)
    unsigned char _pad_0C[0x4];
    const char* indexBase;              // 10  // src: GUESS (confidence: high) (base of the triangle index records)
    unsigned char stridingType;         // 18  // src: GUESS (confidence: high) (1 = 16-bit indices, else 32-bit)
    unsigned char _pad_19[0x3];
    int indexStriding;                  // 1C  // src: GUESS (confidence: high) (bytes per triangle record)
    int flipAlternateTriangles;         // 20  // src: GUESS (confidence: high) (anded with the triangle index to swap vertices 1 and 2)
    unsigned char _pad_24[0x24];
    int triangleOffset;  // 48  // src: GUESS (confidence: high) (first welding entry of this subpart)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140c56330_subpart) == 0x50, "Struct_140c56330_subpart layout");
static_assert(offsetof(Struct_140c56330_subpart, triangleOffset) == 0x48, "triangleOffset");

// the hkpTriangleShape built in the caller's buffer; src: SHAPE
struct alignas(16) Struct_140c56330_triangle {
    const void* vtbl;                   // 00
    uint32_t memSizeAndRefCount;        // 08  // src: GUESS (confidence: medium) (0xFFFF size/flags, reference count 1)
    unsigned char _pad_0C[0x4];
    uint64_t userData;                  // 10  // src: GUESS (confidence: medium)
    uint32_t type;                      // 18  // src: GUESS (confidence: medium) (shape type 3)
    unsigned char _pad_1C[0x4];
    float radius;  // 20  // src: GUESS (confidence: high)
    unsigned char _pad_24[0x4];
    uint16_t weldingInfo;               // 28  // src: GUESS (confidence: high)
    unsigned char weldingType;          // 2A  // src: GUESS (confidence: high)
    unsigned char isExtruded;           // 2B  // src: GUESS (confidence: medium)
    unsigned char _pad_2C[0x4];
    __m128 vertices[3];                 // 30  // src: GUESS (confidence: high)
    __m128 extrusion;                   // 60  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_140c56330_triangle) == 0x70, "Struct_140c56330_triangle layout");
static_assert(offsetof(Struct_140c56330_triangle, vertices) == 0x30, "vertices");
static_assert(offsetof(Struct_140c56330_triangle, extrusion) == 0x60, "extrusion");

static __forceinline __m128 ScaledVertex(const hkpMeshShape* mesh, const float* v) {
    return _mm_setr_ps(mesh->scaling.x * v[0], mesh->scaling.y * v[1], mesh->scaling.z * v[2], 0.0f);
}
}  // namespace

extern "C" void* const vtbl_1419ea130[];  // hkpTriangleShape

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Struct_140c56330_triangle* sub_140c56330(void* basePart /* src: GUESS (high) */,
                                                    unsigned int key /* src: GUESS (high) */,
                                                    Struct_140c56330_triangle* buffer /* src: GUESS (high) */) {
    const WholeObject<hkpMeshShape, 0x20> self(basePart);  // called through the hkpShapeContainer part at 20
    const int bits = self->numBitsForSubpartIndex;
    const unsigned int triangleIndex = key & (0xFFFFFFFFu >> bits);
    const Struct_140c56330_subpart* subpart = &((const Struct_140c56330_subpart*const)self->subparts.data)[(int)(key >> (32 - bits))];

    const int striding = subpart->vertexStriding;
    const int flip = subpart->flipAlternateTriangles & triangleIndex;
    const char* vertexBase = subpart->vertexBase;
    const char* record = subpart->indexBase + (unsigned int)(subpart->indexStriding * triangleIndex);

    const float* vertA;
    const float* vertB;
    const float* vertC;
    if (subpart->stridingType == 1) {
        const uint16_t* indices = (const uint16_t*)record;
        vertA = (const float*)(vertexBase + (int)(indices[0] * striding));
        vertB = (const float*)(vertexBase + (int)(indices[flip + 1] * striding));
        vertC = (const float*)(vertexBase + (int)(indices[(flip ^ 1) + 1] * striding));
    } else {
        const uint32_t* indices = (const uint32_t*)record;
        vertA = (const float*)(vertexBase + (unsigned int)(indices[0] * striding));
        vertB = (const float*)(vertexBase + (unsigned int)(indices[flip + 1] * striding));
        vertC = (const float*)(vertexBase + (unsigned int)(indices[(flip ^ 1) + 1] * striding));
    }

    const __m128 a = ScaledVertex(self, vertA);
    const __m128 b = ScaledVertex(self, vertB);
    const __m128 c = ScaledVertex(self, vertC);

    uint16_t welding = 0;
    if (self->weldingInfo.size != 0)
        welding = ((const uint16_t*const)self->weldingInfo.data)[(int)(triangleIndex + subpart->triangleOffset)];

    if (buffer) {
        const unsigned char weldingType = self->weldingType;
        buffer->radius = self->radius;
        _mm_store_ps((float*)&buffer->extrusion, _mm_setzero_ps());
        buffer->memSizeAndRefCount = 0x1FFFF;
        buffer->userData = 0;
        buffer->type = 3;
        buffer->vtbl = vtbl_1419ea130;
        buffer->weldingInfo = welding;
        buffer->weldingType = weldingType;
        buffer->isExtruded = 0;
    } else {
        buffer = nullptr;
    }
    _mm_store_ps((float*)&buffer->vertices[0], a);
    _mm_store_ps((float*)&buffer->vertices[1], b);
    _mm_store_ps((float*)&buffer->vertices[2], c);
    return buffer;
}
