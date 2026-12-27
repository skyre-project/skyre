// BSBoxConstructor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBoxConstructor.h
#include "types/BSBoxConstructor.h"
#include <stdint.h>
#include <intrin.h>

// Opaque_14158fbb0_indices__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158fbb0_indices__p;

// Opaque_14158fbb0_verts__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158fbb0_verts__p;

// Opaque_14158fe90_flags__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158fe90_flags__p;

// Opaque_14158fe90_verts__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158fe90_verts__p;
extern "C" void BSShapeConstructor_dtor(void** a);  // 14158fb70
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Vec3 {
    float x, y, z;
};

struct VertArr {
    void* unk0;
    Vec3* volatile data;
};
}
struct ScrapArr {
    void* unk0;
    uint16_t* volatile data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
};
extern "C" bool BSScrapArrayAllocator_Allocate(ScrapArr* arr, int count, int elemSize);  // 140ce1010
extern "C" bool sub_140ce10a0(ScrapArr* a, unsigned minCap, unsigned n1, unsigned gap, unsigned n2, unsigned elemSize);
extern "C" bool BSScrapArray_Resize_93c70(char* arr, unsigned newSize);  // 141593c70
namespace {
__forceinline void SetVert(VertArr* verts /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, float x /* src: GUESS (high) */, float y /* src: GUESS (high) */, float z /* src: GUESS (high) */) {
    Vec3* vert = &verts->data[index];  // src: GUESS (medium)
    vert->x = x;
    vert->y = y;
    vert->z = z;
}
}
namespace {
struct Vec3_14158fe90 {
    float x;
    float y;
    float z;
};

struct Vec3Arr {
    void* unk0;
    Vec3_14158fe90* volatile data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
};
}
// namespace
struct ScrapArr_14158fe90 {
    void* unk0;
    uint8_t* volatile data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
};

// sub_141573e50  name: BSBoxConstructor::`scalar deleting destructor'  // src: FO4_PDB (order: between 141573e10 and 141573e90; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 85, here 52)
// Scalar deleting dtor: base dtor sub_14158fb70(this); if (flags & 1) free(this, 0x18); return this.
BSBoxConstructor* BSBoxConstructor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141573e50);
    BSShapeConstructor_dtor((void**)this);
    // bit 0 of flags requests freeing the 0x18-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x18u);
    return this;
}

// sub_14158fbb0  name: BSBoxConstructor::CreateTriangleData  // src: LE_MAP (?CreateTriangleData@BSBoxConstructor@@UAE_NAAV?$BSScrapArray@VNiPoint3@@@@AAV?$BSScrapArray@VNiColorA@@@@AAV?$BSScrapArray@G@@@Z, matched by vtable slot 0x1 of BSBoxConstructor)
// sub_14158fbb0: builds 8 vertices and 36 triangle indices of a box from half-extents
unsigned int BSBoxConstructor::CreateTriangleData(Opaque_14158fbb0_verts__p* verts__p, void* arColorArray /* name src: FO4_PDB */ /* src: GUESS (low) */, Opaque_14158fbb0_indices__p* indices__p) {
    SKD_FN(14158fbb0);
    const float* boxExtents /* src: GUESS (high) */ = (const float*)this;
    VertArr* verts /* src: GUESS (medium) */ = (VertArr*)verts__p;
    ScrapArr* indices /* src: GUESS (medium) */ = (ScrapArr*)indices__p;
    (void)arColorArray;
    float hx = boxExtents[2] * 0.5f;  // src: GUESS (high)
    float hy = boxExtents[3] * 0.5f;  // src: GUESS (high)
    float hz = boxExtents[4] * 0.5f;  // src: GUESS (high)

    BSScrapArray_Resize_93c70((char*)verts, 8);

    uint32_t curSize = indices->size;  // src: GUESS (medium)
    if (curSize != 36) {
        uint32_t cap = indices->cap;  // src: GUESS (medium)
        if (cap >= 36 || (cap ? sub_140ce10a0(indices, 36, curSize, 0, 0, 2) : BSScrapArrayAllocator_Allocate(indices, 36, 2))) {
            indices->size = 36;
        }
    }

    float nhx = -hx;  // src: GUESS (high)
    float nhy = -hy;  // src: GUESS (high)

    {
        Vec3* vert = &verts->data[0];  // src: GUESS (medium)
        vert->z = hz;
        vert->x = nhx;
        vert->y = hy;
    }
    {
        Vec3* vert = &verts->data[1];  // src: GUESS (medium)
        vert->z = hz;
        vert->x = hx;
        vert->y = hy;
    }
    {
        Vec3* vert = &verts->data[2];  // src: GUESS (medium)
        vert->z = hz;
        vert->x = hx;
        vert->y = nhy;
    }
    {
        Vec3* vert = &verts->data[3];  // src: GUESS (medium)
        vert->z = hz;
        vert->x = nhx;
        vert->y = nhy;
    }

    float nhz = -hz;  // src: GUESS (high)

    SetVert(verts, 4, nhx, hy, nhz);
    SetVert(verts, 5, hx, hy, nhz);
    SetVert(verts, 6, hx, nhy, nhz);
    SetVert(verts, 7, nhx, nhy, nhz);

    indices->data[0] = 0;
    indices->data[1] = 2;
    indices->data[2] = 1;
    indices->data[3] = 0;
    indices->data[4] = 3;
    indices->data[5] = 2;
    indices->data[6] = 0;
    indices->data[7] = 7;
    indices->data[8] = 3;
    indices->data[9] = 0;
    indices->data[10] = 4;
    indices->data[11] = 7;
    indices->data[12] = 1;
    indices->data[13] = 4;
    indices->data[14] = 0;
    indices->data[15] = 1;
    indices->data[16] = 5;
    indices->data[17] = 4;
    indices->data[18] = 2;
    indices->data[19] = 5;
    indices->data[20] = 1;
    indices->data[21] = 2;
    indices->data[22] = 6;
    indices->data[23] = 5;
    indices->data[24] = 3;
    indices->data[25] = 6;
    indices->data[26] = 2;
    indices->data[27] = 3;
    indices->data[28] = 7;
    indices->data[29] = 6;
    indices->data[30] = 4;
    indices->data[31] = 6;
    indices->data[32] = 7;
    indices->data[33] = 4;
    indices->data[34] = 5;
    indices->data[35] = 6;

    return (unsigned int)(bool)(true);
}

// sub_14158fe90  name: BSBoxConstructor::CreateWireData  // src: LE_MAP (?CreateWireData@BSBoxConstructor@@UAE_NAAV?$BSScrapArray@VNiPoint3@@@@AAV?$BSScrapArray@VNiColorA@@@@AAV?$BSScrapArray@E@@@Z, matched by vtable slot 0x2 of BSBoxConstructor)
// sub_14158fe90: builds a 16-vertex bounding box wireframe and draw-flag array
unsigned int BSBoxConstructor::CreateWireData(Opaque_14158fe90_verts__p* verts__p, void* unusedArg /* src: GUESS (high) */, Opaque_14158fe90_flags__p* flags__p) {
    SKD_FN(14158fe90);
    const float* halfExtentsSrc /* src: GUESS (medium) */ = (const float*)this;
    Vec3Arr* verts /* src: GUESS (medium) */ = (Vec3Arr*)verts__p;
    ScrapArr_14158fe90* flags /* src: GUESS (medium) */ = (ScrapArr_14158fe90*)flags__p;
    (void)unusedArg;
    float x = halfExtentsSrc[2] * 0.5f;  // src: GUESS (medium)
    float y = halfExtentsSrc[3] * 0.5f;  // src: GUESS (medium)
    float z = halfExtentsSrc[4] * 0.5f;  // src: GUESS (medium)

    BSScrapArray_Resize_93c70((char*)verts, 0x10);

    uint32_t curSize = flags->size;  // src: GUESS (medium)
    // grow the flag array to 16 entries when it is not already big enough
    if (curSize == 0x10 ||
        flags->cap >= 0x10 ||
        (flags->cap ? sub_140ce10a0((ScrapArr*)flags, 0x10, curSize, 0, 0, 1) : BSScrapArrayAllocator_Allocate((ScrapArr*)flags, 0x10, 1))) {
        flags->size = 0x10;
    }

    Vec3_14158fe90* vert;  // src: GUESS (medium)
    vert = verts->data;
    vert[0].x = -x;
    vert[0].y = y;
    vert[0].z = z;
    vert = verts->data;
    vert[1].x = x;
    vert[1].y = y;
    vert[1].z = z;
    vert = verts->data;
    vert[2].x = x;
    vert[2].y = -y;
    vert[2].z = z;
    vert = verts->data;
    vert[3].x = -x;
    vert[3].y = -y;
    vert[3].z = z;

    vert = verts->data;
    vert[4] = vert[0];

    vert = verts->data;
    vert[5].x = -x;
    vert[5].y = y;
    vert[5].z = -z;
    vert = verts->data;
    vert[6].x = -x;
    vert[6].y = -y;
    vert[6].z = -z;
    vert = verts->data;
    vert[7].x = x;
    vert[7].y = -y;
    vert[7].z = -z;
    vert = verts->data;
    vert[8].x = x;
    vert[8].y = y;
    vert[8].z = -z;

    vert = verts->data;
    vert[9] = vert[5];
    vert = verts->data;
    vert[10] = vert[3];
    vert = verts->data;
    vert[11] = vert[6];
    vert = verts->data;
    vert[12] = vert[1];
    vert = verts->data;
    vert[13] = vert[8];
    vert = verts->data;
    vert[14] = vert[2];
    vert = verts->data;
    vert[15] = vert[7];

    flags->data[0] = 1;
    flags->data[1] = 1;
    flags->data[2] = 1;
    flags->data[3] = 1;
    flags->data[4] = 1;
    flags->data[5] = 1;
    flags->data[6] = 1;
    flags->data[7] = 1;
    flags->data[8] = 1;
    flags->data[9] = 0;
    flags->data[10] = 1;
    flags->data[11] = 0;
    flags->data[12] = 1;
    flags->data[13] = 0;
    flags->data[14] = 1;
    flags->data[15] = 0;

    return (unsigned int)(bool)(true);
}
