// name: hkPackedNiTriStripsShape::getChildShape  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of hkpShapeContainer; the LE vtable of the class has the same number of slots and this function there; 5 of 6 other sourced functions in this slot have the name; CommonLib: GetChildShape)
// sub_141086720: fills in the triangle shape for one triangle of the shape's mesh: its three vertices (scaled by the shape's
// scale vector when that is not 1), its extra vector and its radius. Returns the shape, or null when the index is out of range.
// While it runs it sets a thread-local marker (slot 0x768 of the thread block) to 0x35 and puts the old value back on exit.
#include "types/hkPackedNiTriStripsShape.h"
#include "second_base.h"

#include <cstddef>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

// The thread-local slot index of this module; src: GUESS (high) (read as the TLS index)
extern "C" unsigned int DAT_14369a278;
// The float constant 1.0; src: GUESS (high) (compared against the scale)
extern "C" float DAT_141b5be28;
// The vtable of the triangle shape; src: GUESS (medium) (name from the Hex-Rays text)
extern "C" char vtbl_141a83bf0;

namespace {

// Struct_141086720_threadBlock: the per-thread block that holds the marker slot this function sets; src: SHAPE (only the slot used here)
struct Struct_141086720_threadBlock {
    unsigned char _pad_0[0x768];
    unsigned int threadMarker;  // 768  // src: GUESS (confidence: low) (the value 0x35 is written on entry, the old value is restored on exit)
};
static_assert(sizeof(Struct_141086720_threadBlock) == 0x76C, "Struct_141086720_threadBlock layout");
static_assert(offsetof(Struct_141086720_threadBlock, threadMarker) == 0x768, "threadMarker offset");

// Struct_141086720_point: one vertex position as the mesh stores it; src: SHAPE (three floats, stride 12)
struct Struct_141086720_point {
    float x;                            // 00
    float y;                            // 04
    float z;                            // 08
};
static_assert(sizeof(Struct_141086720_point) == 0xC, "Struct_141086720_point layout");

// Struct_141086720_triangleRef: one triangle of the mesh: three vertex indices and an extra vector; src: SHAPE (stride 0x14)
struct Struct_141086720_triangleRef {
    unsigned short vertex0;             // 00  // src: GUESS (confidence: medium) (index of the first vertex)
    unsigned short vertex1;             // 02  // src: GUESS (confidence: medium) (index of the second vertex)
    unsigned short vertex2;             // 04  // src: GUESS (confidence: medium) (index of the third vertex)
    unsigned char _pad_6[0x2];
    float normalX;                        // 08  // src: GUESS (confidence: low) (extra vector, x component); name src: GUESS (medium)
    float normalY;                        // 0C  // src: GUESS (confidence: low) (extra vector, y component); name src: GUESS (medium)
    float normalZ;                        // 10  // src: GUESS (confidence: low) (extra vector, z component); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141086720_triangleRef) == 0x14, "Struct_141086720_triangleRef layout");

// Struct_141086720_mesh: the triangle and vertex tables of the shape; src: SHAPE (fields as this function reads them)
struct Struct_141086720_mesh {
    unsigned char _pad_0[0x10];
    unsigned int triangleCount;  // 10  // src: GUESS (confidence: high) (the valid index range is below this)
    unsigned char _pad_14[0xC];
    Struct_141086720_triangleRef* triangles;  // 20  // src: GUESS (confidence: medium)
    Struct_141086720_point* vertices;         // 28  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_141086720_mesh) == 0x30, "Struct_141086720_mesh layout");
static_assert(offsetof(Struct_141086720_mesh, triangles) == 0x20, "triangles offset");

// Struct_141086720_shape: the mesh shape this function is a member of; src: SHAPE (fields as this function reads them)
struct Struct_141086720_shape {
    void* vtbl;  // 00  // src: GUESS (confidence: medium) (vtbl_141a84098)
    unsigned char _pad_8[0x70];
    Struct_141086720_mesh* mesh;        // 78  // src: GUESS (confidence: medium)
    float scale[4];                     // 80  // src: GUESS (confidence: medium) (per-axis scale of the triangle vertices; 1 means no scaling)
    float radius;                       // 90  // src: GUESS (confidence: medium) (copied into the triangle shape)
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_141086720_shape) == 0x98, "Struct_141086720_shape layout");
static_assert(offsetof(Struct_141086720_shape, mesh) == 0x78, "mesh offset");
static_assert(offsetof(Struct_141086720_shape, radius) == 0x90, "radius offset");

// Struct_141086720_vertex: one vertex of the triangle shape, the w lane is written as zero; src: SHAPE (16 bytes)
struct Struct_141086720_vertex {
    float x;                            // 00
    float y;                            // 04
    float z;                            // 08
    unsigned int w;                     // 0C
};
static_assert(sizeof(Struct_141086720_vertex) == 0x10, "Struct_141086720_vertex layout");

// Struct_141086720_triangleShape: the triangle shape this function fills in; src: SHAPE (layout as written here)
struct Struct_141086720_triangleShape {
    void* vtbl;                         // 00  // src: GUESS (confidence: medium) (vtable name from the Hex-Rays text: hkNormalTriangleShape)
    unsigned int memSizeAndFlags;                 // 08  // src: GUESS (confidence: low) (written as 0x1FFFF); name src: GUESS (medium)
    unsigned char _pad_0C[0x4];
    void* userData;                        // 10  // src: GUESS (confidence: low) (written as null); name src: GUESS (low)
    unsigned int shapeType;                 // 18  // src: GUESS (confidence: low) (written as 3); name src: GUESS (low)
    unsigned char _pad_1C[0x4];
    float radius;  // 20  // src: GUESS (confidence: medium)
    unsigned char _pad_24[0x4];
    unsigned int weldingInfo;  // 28  // src: GUESS (confidence: low) (written as 0x60000); name src: GUESS (low)
    unsigned char _pad_2C[0x4];
    Struct_141086720_vertex vertex[3];  // 30  // src: GUESS (confidence: medium) (the three corners of the triangle)
    float extrusion[4];                     // 60  // src: GUESS (confidence: low) (zeroed); name src: GUESS (medium)
    float normal[4];                     // 70  // src: GUESS (confidence: low) (extra vector from the triangle ref; lane 3 is zero); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141086720_triangleShape) == 0x80, "Struct_141086720_triangleShape layout");
static_assert(offsetof(Struct_141086720_triangleShape, radius) == 0x20, "radius offset");
static_assert(offsetof(Struct_141086720_triangleShape, weldingInfo) == 0x28, "unk28 offset");
static_assert(offsetof(Struct_141086720_triangleShape, vertex) == 0x30, "vertex offset");
static_assert(offsetof(Struct_141086720_triangleShape, extrusion) == 0x60, "unk60 offset");
static_assert(offsetof(Struct_141086720_triangleShape, normal) == 0x70, "unk70 offset");

__forceinline Struct_141086720_threadBlock* CurrentThreadBlock() {
    char* threadStorage = (char*)__readgsqword(0x58);
    return ((Struct_141086720_threadBlock**)threadStorage)[(unsigned long long)g_tls_index];
}

// Copies one mesh vertex into a triangle corner; the w lane becomes zero.
__forceinline void StoreCorner(Struct_141086720_vertex* corner, const Struct_141086720_point& source) {
    corner->x = source.x;
    corner->y = source.y;
    corner->z = source.z;
    corner->w = 0;
}

}  // namespace

extern "C" void* sub_141086720(void* basePart /* src: GUESS (high) */,
                               unsigned int index /* src: GUESS (high) */,
                               Struct_141086720_triangleShape* triangleShape /* src: GUESS (high) */) {
    Struct_141086720_threadBlock* threadBlock = CurrentThreadBlock();
    const unsigned int savedMarker = threadBlock->threadMarker;
    threadBlock->threadMarker = 0x35;

    const WholeObject<hkPackedNiTriStripsShape, 0x20> self(basePart);  // called through the hkpShapeContainer part at 20
    const Struct_141086720_mesh* mesh = (Struct_141086720_mesh*)self->meshData;
    index &= 0xFFFFFFu;
    if (index >= mesh->triangleCount) {
        threadBlock->threadMarker = savedMarker;
        return nullptr;
    }

    const Struct_141086720_triangleRef* triangle = &mesh->triangles[index];

    if (triangleShape) {
        triangleShape->radius = self->radius;
        _mm_storeu_ps(triangleShape->extrusion, _mm_setzero_ps());
        triangleShape->memSizeAndFlags = 0x1FFFF;
        triangleShape->userData = nullptr;
        triangleShape->shapeType = 3;
        triangleShape->weldingInfo = 0x60000;
        triangleShape->vtbl = &vtbl_141a83bf0;
    }

    StoreCorner(&triangleShape->vertex[0], ((Struct_141086720_mesh*)self->meshData)->vertices[triangle->vertex0]);
    StoreCorner(&triangleShape->vertex[1], ((Struct_141086720_mesh*)self->meshData)->vertices[triangle->vertex1]);
    StoreCorner(&triangleShape->vertex[2], ((Struct_141086720_mesh*)self->meshData)->vertices[triangle->vertex2]);

    // Scale the three corners unless the x scale is exactly 1. An unordered (NaN) x is left alone, as the retail compare does.
    const float scaleX = ((float*)&self->scale)[0];
    if (scaleX < kFloat_1_copy10 || scaleX > kFloat_1_copy10) {
        const __m128 scale = _mm_loadu_ps(((float*)&self->scale));
        for (int corner = 0; corner < 3; ++corner) {
            float* position = &triangleShape->vertex[corner].x;
            _mm_storeu_ps(position, _mm_mul_ps(_mm_loadu_ps(position), scale));
        }
    }

    // The extra vector: unk08, unk0C, unk10, then zero.
    __m128 extra = _mm_set_ps(0.0f, triangle->normalZ, triangle->normalY, 0.0f);
    extra = _mm_move_ss(extra, _mm_load_ss(&triangle->normalX));
    _mm_storeu_ps(triangleShape->normal, extra);

    threadBlock->threadMarker = savedMarker;
    return triangleShape;
}
