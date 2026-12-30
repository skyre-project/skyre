// name: hkpSimpleMeshShape::getChildShape  // src: LE_MAP (matching code,  0x141128290 = 0x10ce5b0 hkpSimpleMeshShape::getChildShape, matched by vtable slot 5 at +0x20)
// sub_141128290: returns triangle child shape number `index` of a simple mesh. It builds an hkpTriangleShape in the caller's buffer
// from the triangle's three vertices, the mesh's weld tolerance and the two material values, then returns the buffer.

#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>

namespace {
// Struct_141128290_vec4: one 16-byte vertex; src: SHAPE (a 16-byte aligned float quad)
struct alignas(16) Struct_141128290_vec4 {
    float v[4];
};
static_assert(sizeof(Struct_141128290_vec4) == 0x10, "Struct_141128290_vec4 layout");

// Struct_141128290_triangle: one 0x10-byte triangle entry of the mesh; src: SHAPE (class not known)
struct Struct_141128290_triangle {
    int vertex[3];                      // 00  // src: GUESS (confidence: high) (indices into the vertex array)
    unsigned short material;            // 0C  // src: GUESS (confidence: medium) (copied into the child shape)
    unsigned char _pad_e[0x2];
};
static_assert(sizeof(Struct_141128290_triangle) == 0x10, "Struct_141128290_triangle layout");

// Struct_141128290_simpleMesh: the part of hkpSimpleMeshShape this function reads; src: SHAPE (fields as accessed)
struct Struct_141128290_simpleMesh {
    unsigned char _pad_0[0x10];
    Struct_141128290_vec4* vertices;  // 10  // src: GUESS (confidence: high) (vertex array, 16 bytes each)
    unsigned char _pad_18[0x8];
    Struct_141128290_triangle* triangles;  // 20  // src: GUESS (confidence: high) (triangle array, 16 bytes each)
    unsigned char _pad_28[0x18];
    float weldTolerance;                // 40  // src: GUESS (confidence: medium) (copied into the child shape)
    unsigned char material;             // 44  // src: GUESS (confidence: medium) (copied into the child shape)
    unsigned char _pad_45[0x3];
};
static_assert(sizeof(Struct_141128290_simpleMesh) == 0x48, "Struct_141128290_simpleMesh layout");
static_assert(offsetof(Struct_141128290_simpleMesh, vertices) == 0x10, "vertices offset");
static_assert(offsetof(Struct_141128290_simpleMesh, triangles) == 0x20, "triangles offset");
static_assert(offsetof(Struct_141128290_simpleMesh, weldTolerance) == 0x40, "weldTolerance offset");
static_assert(offsetof(Struct_141128290_simpleMesh, material) == 0x44, "material offset");

// Struct_141128290_triangleShape: the hkpTriangleShape this function builds in the caller's buffer; src: SHAPE (fields as written)
struct alignas(16) Struct_141128290_triangleShape {
    void* vtable;                       // 00  // src: GUESS (confidence: high) (hkpTriangleShape vftable)
    unsigned int memSizeAndFlags;                 // 08  // src: GUESS (confidence: medium) (set to 0x1FFFF); name src: GUESS (medium)
    unsigned int _pad_0C;
    unsigned long long userData;           // 10  // src: GUESS (confidence: low) (zeroed); name src: GUESS (low)
    unsigned int shapeType;                 // 18  // src: GUESS (confidence: low) (set to 3); name src: GUESS (low)
    unsigned int _pad_1C;
    float weldTolerance;  // 20  // src: GUESS (confidence: medium)
    unsigned char _pad_24[0x4];
    unsigned short material;            // 28  // src: GUESS (confidence: medium)
    unsigned char material2;            // 2A  // src: GUESS (confidence: medium)
    unsigned char unk2B;                // 2B  // src: GUESS (confidence: low) (zeroed)
    unsigned char _pad_2C[0x4];
    float v0[4];                        // 30  // src: GUESS (confidence: high) (first vertex)
    float v1[4];                        // 40  // src: GUESS (confidence: high) (second vertex)
    float v2[4];                        // 50  // src: GUESS (confidence: high) (third vertex)
    float extrusion[4];                     // 60  // src: GUESS (confidence: low) (zeroed); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141128290_triangleShape) == 0x70, "Struct_141128290_triangleShape layout");
static_assert(offsetof(Struct_141128290_triangleShape, weldTolerance) == 0x20, "weldTolerance offset");
static_assert(offsetof(Struct_141128290_triangleShape, material) == 0x28, "material offset");
static_assert(offsetof(Struct_141128290_triangleShape, v0) == 0x30, "v0 offset");
static_assert(offsetof(Struct_141128290_triangleShape, v2) == 0x50, "v2 offset");
static_assert(offsetof(Struct_141128290_triangleShape, extrusion) == 0x60, "unk60 offset");
}

// vtbl_1419ea130: the hkpTriangleShape vftable; src: GUESS (confidence: high) (the vtable the code stores; Hex-Rays names it hkpTriangleShape::`vftable')
extern "C" char vtbl_1419ea130;

extern "C" Struct_141128290_triangleShape* sub_141128290(
    Struct_141128290_simpleMesh* self /* src: GUESS (high) */,
    int index /* src: GUESS (high) (child index) */,
    Struct_141128290_triangleShape* out /* src: GUESS (high) (caller's buffer for the child shape) */) {
    Struct_141128290_triangleShape* result;
    if (out) {
        const float weldTolerance = self->weldTolerance;
        const unsigned char meshMaterial = self->material;
        const unsigned short triangleMaterial = self->triangles[index].material;
        out->weldTolerance = weldTolerance;
        _mm_store_ps(out->extrusion, _mm_setzero_ps());
        out->memSizeAndFlags = 0x1FFFF;
        out->userData = 0;
        out->shapeType = 3;
        out->vtable = &vtbl_1419ea130;
        out->material = triangleMaterial;
        out->material2 = meshMaterial;
        out->unk2B = 0;
        result = out;
    } else {
        result = nullptr;
    }
    _mm_store_ps(result->v0, _mm_load_ps(self->vertices[self->triangles[index].vertex[0]].v));
    _mm_store_ps(result->v1, _mm_load_ps(self->vertices[self->triangles[index].vertex[1]].v));
    _mm_store_ps(result->v2, _mm_load_ps(self->vertices[self->triangles[index].vertex[2]].v));
    return result;
}
