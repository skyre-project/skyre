// name: hkpMeshShape::getAabbImpl  // src: LE_MAP (matching code, 0x140c565a0, matched by vtable slot 0x7 of hkpStorageMeshShape +2 more)
// sub_140c565a0: computes the axis-aligned box of a mesh shape in the space of a transform. Every triangle vertex is added
// to the box (through sub_140c56900, which takes the transform and the shape's scaling vector), then the box is grown by the
// tolerance plus the shape's extent. The return value is the section count, which retail leaves in eax.

#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

// Initial box: minimum (large positive) and maximum (large negative); src: GUESS (medium) (the values the box starts from)
extern "C" const __m128 DAT_141a04870;
extern "C" const __m128 DAT_141a04880;

// Adds one vertex to the box, transformed by the transform and grown by the scaling vector; src: LE_MAP (meshShape_addToAabb, matching code,  0x140c56900)
extern "C" void meshShape_addToAabb(void* box, const void* transform, const void* vertex, const void* scaling);  // 140c56900

namespace {

// Output box: minimum corner and maximum corner; src: SHAPE (hkAabb-like, two 16-byte vectors)
struct Struct_140c565a0_aabb {
    __m128 min;                         // 00  // src: GUESS (confidence: medium) (lowest corner of the box)
    __m128 max;                         // 10  // src: GUESS (confidence: medium) (highest corner of the box)
};
static_assert(sizeof(Struct_140c565a0_aabb) == 0x20, "Struct_140c565a0_aabb layout");

// One mesh section: a vertex buffer, an index buffer and a triangle count; src: SHAPE (class not known)
struct Struct_140c565a0_section {
    void* vertices;                     // 00  vertex buffer
    int vertexStride;                   // 08  bytes per vertex
    unsigned char _pad_0C[0x4];
    void* indices;                      // 10  index buffer
    unsigned char indexIs16Bit;         // 18  // src: GUESS (confidence: medium) (1 = 16-bit indices, otherwise 32-bit)
    unsigned char _pad_19[0x3];
    int indexStride;  // 1C  // src: GUESS (confidence: medium) (bytes per triangle in the index buffer)
    unsigned char _pad_20[0x4];
    int triangleCount;  // 24
    unsigned char _pad_28[0x28];
};
static_assert(sizeof(Struct_140c565a0_section) == 0x50, "Struct_140c565a0_section layout");

// The part of the mesh shape this function uses; src: SHAPE (a view of the object, class not known)
struct Struct_140c565a0_shape {
    unsigned char _pad_0[0x30];
    float scaling[4];  // 30  // src: GUESS (confidence: low) (vector passed with every vertex to sub_140c56900)
    unsigned char _pad_40[0x8];
    Struct_140c565a0_section* sections;  // 48
    int sectionCount;                    // 50
    unsigned char _pad_54[0x18];
    float extent;  // 6C  // src: GUESS (confidence: medium) (added to the tolerance to grow the box)
};
static_assert(offsetof(Struct_140c565a0_shape, scaling) == 0x30, "Struct_140c565a0_shape scaling offset");
static_assert(offsetof(Struct_140c565a0_shape, sections) == 0x48, "Struct_140c565a0_shape sections offset");
static_assert(offsetof(Struct_140c565a0_shape, sectionCount) == 0x50, "Struct_140c565a0_shape sectionCount offset");
static_assert(offsetof(Struct_140c565a0_shape, extent) == 0x6C, "Struct_140c565a0_shape extent offset");
static_assert(sizeof(Struct_140c565a0_shape) == 0x70, "Struct_140c565a0_shape layout");

// Byte offset of a vertex from a 16-bit index: the 32-bit product, sign-extended as retail does.
__forceinline long long VertexOffset16(unsigned short index, int stride) {
    return (long long)(int)((unsigned int)index * (unsigned int)stride);
}

// Byte offset of a vertex from a 32-bit index: the 32-bit product, zero-extended as retail does.
__forceinline long long VertexOffset32(unsigned int index, int stride) {
    return (unsigned int)index * (unsigned int)stride;
}

}  // namespace

extern "C" int sub_140c565a0(Struct_140c565a0_shape* self /* src: GUESS (high) */,
                             const void* transform /* src: GUESS (high) */,
                             float tolerance /* src: GUESS (high) */,
                             Struct_140c565a0_aabb* box /* src: GUESS (high) */) {
    box->min = kVec4_3p40282e38_3p40282e38_3p40282e38_0;
    box->max = kVec4_Neg3p40282e38_Neg3p40282e38_Neg3p40282e38_0;

    const int sectionCount = self->sectionCount;
    for (int s = 0; s < sectionCount; ++s) {
        const Struct_140c565a0_section* section = &self->sections[s];
        for (int t = 0; t < section->triangleCount; ++t) {
            const char* indices = (const char*)section->indices + (long long)(t * section->indexStride);
            long long off[3];
            if (section->indexIs16Bit == 1) {
                const unsigned short* index16 = (const unsigned short*)indices;
                off[0] = VertexOffset16(index16[0], section->vertexStride);
                off[1] = VertexOffset16(index16[1], section->vertexStride);
                off[2] = VertexOffset16(index16[2], section->vertexStride);
            } else {
                const unsigned int* index32 = (const unsigned int*)indices;
                off[0] = VertexOffset32(index32[0], section->vertexStride);
                off[1] = VertexOffset32(index32[1], section->vertexStride);
                off[2] = VertexOffset32(index32[2], section->vertexStride);
            }
            const char* vertices = (const char*)section->vertices;
            for (int k = 0; k < 3; ++k)
                meshShape_addToAabb(box, transform, vertices + off[k], self->scaling);
        }
    }

    // Grow the box by the tolerance plus the shape's extent, in every direction.
    const __m128 grow = _mm_set1_ps(tolerance + self->extent);
    box->min = _mm_sub_ps(box->min, grow);
    box->max = _mm_add_ps(box->max, grow);

    return sectionCount > 0 ? sectionCount : 0;
}
