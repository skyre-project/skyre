// BSOrientedBoxConstructor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSOrientedBoxConstructor.h
#include "types/Struct_141590170.h"
#include "types/BSOrientedBoxConstructor.h"
#include <stdint.h>
#include <intrin.h>
struct BSShapeConstructor;

// Opaque_141590170_idxArr__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141590170_idxArr__p;
extern "C" void BSShapeConstructor_dtor(BSShapeConstructor* a);  // 14158fb70
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
struct ScrapArr {
    void* unk0;
    void* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
};

struct Vec3 {
    float x, y, z;
};
}
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0
extern "C" bool BSScrapArray_Resize_93c70(void* arr, unsigned int n);  // 141593c70
struct Opaque_141590530_a3;
namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct ScrapArr_141590530 {
    void* unk00;
    unsigned char* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
};

struct PointArr {
    void* unk00;
    NiPoint3* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
};
}

// sub_141573fd0  name: BSOrientedBoxConstructor::`scalar deleting destructor'  // src: FO4_PDB (order: between 141573f90 and 141574010; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 85, here 52)
BSOrientedBoxConstructor* BSOrientedBoxConstructor::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) (bit 0 = free self) */) {
    SKD_FN(141573fd0);
    BSShapeConstructor_dtor(this);
    // bit 0 requests the object's memory be released (size 0x28)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_141590170  name: BSOrientedBoxConstructor::CreateTriangleData  // src: LE_MAP (?CreateTriangleData@BSOrientedBoxConstructor@@UAE_NAAV?$BSScrapArray@VNiPoint3@@@@AAV?$BSScrapArray@VNiColorA@@@@AAV?$BSScrapArray@G@@@Z, matched by vtable slot 0x1 of BSOrientedBoxConstructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141590170: builds 8 vertices and 36 triangle indices for a box/wall segment into two scrap arrays
unsigned int BSOrientedBoxConstructor::CreateTriangleData(Struct_141590170* vtxBuf /* src: GUESS (low) */, void* /*a3*/, Opaque_141590170_idxArr__p* idxArr__p) {
    SKD_FN(141590170);
    ScrapArr* idxArr /* src: GUESS (medium) */ = (ScrapArr*)idxArr__p;
    BSScrapArray_Resize_93c70(vtxBuf, 8);

    uint32_t curSize = idxArr->size;  // src: GUESS (high)
    if (curSize != 36) {
        if (idxArr->cap >= 36 || (idxArr->cap ? BSScrapArrayAllocator_Reallocate(idxArr, 36, curSize, 0, 0, 2) : BSScrapArrayAllocator_Allocate(idxArr, 36, 2))) {
            idxArr->size = 36;
        }
    }

    float rightY = this->rightVertex.y;  // src: GUESS (medium)
    float dy = this->rightVertex.x - this->leftVertex.x;  // src: GUESS (medium)
    float dx = this->leftVertex.y - rightY;  // src: GUESS (medium)
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx)));  // src: GUESS (medium)
    float nx, ny;  // src: GUESS (medium)
    if (len > 0.000001f) {
        float inv = 1.0f / len;  // src: GUESS (medium)
        nx = dx * inv;
        ny = dy * inv;
    } else {
        nx = 0.0f;
        ny = 0.0f;
    }

    float hw = this->halfWidth;  // src: GUESS (medium)
    float ox = nx * hw;  // src: GUESS (medium)
    float oy = ny * hw;  // src: GUESS (medium)
    float h = this->depth;  // src: GUESS (medium)

    Vec3* v = (Vec3*)vtxBuf->vertices;  // src: GUESS (medium)
    v[0].x = this->rightVertex.x - ox;
    v[0].y = rightY - oy;
    v[0].z = h + this->rightVertex.z;

    v = (Vec3*)vtxBuf->vertices;
    v[1].x = ox + this->rightVertex.x;
    v[1].y = oy + this->rightVertex.y;
    v[1].z = h + this->rightVertex.z;

    v = (Vec3*)vtxBuf->vertices;
    v[2].x = this->rightVertex.x - ox;
    v[2].y = this->rightVertex.y - oy;
    v[2].z = this->rightVertex.z;

    v = (Vec3*)vtxBuf->vertices;
    v[3].x = ox + this->rightVertex.x;
    v[3].y = oy + this->rightVertex.y;
    v[3].z = this->rightVertex.z;

    v = (Vec3*)vtxBuf->vertices;
    v[4].x = this->leftVertex.x - ox;
    v[4].y = this->leftVertex.y - oy;
    v[4].z = h + this->leftVertex.z;

    v = (Vec3*)vtxBuf->vertices;
    v[5].x = ox + this->leftVertex.x;
    v[5].y = oy + this->leftVertex.y;
    v[5].z = h + this->leftVertex.z;

    v = (Vec3*)vtxBuf->vertices;
    v[6].x = this->leftVertex.x - ox;
    v[6].y = this->leftVertex.y - oy;
    v[6].z = this->leftVertex.z;

    v = (Vec3*)vtxBuf->vertices;
    v[7].x = ox + this->leftVertex.x;
    v[7].y = oy + this->leftVertex.y;
    v[7].z = this->leftVertex.z;

    // idxPtr is volatile: each index store is emitted as written, in order
    uint16_t* volatile* idxPtr = (uint16_t* volatile*)&idxArr->data;  // src: GUESS (medium)
    (*idxPtr)[0] = 4;
    (*idxPtr)[1] = 6;
    (*idxPtr)[2] = 0;
    (*idxPtr)[3] = 0;
    (*idxPtr)[4] = 6;
    (*idxPtr)[5] = 2;
    (*idxPtr)[6] = 1;
    (*idxPtr)[7] = 3;
    (*idxPtr)[8] = 5;
    (*idxPtr)[9] = 5;
    (*idxPtr)[10] = 3;
    (*idxPtr)[11] = 7;
    (*idxPtr)[12] = 5;
    (*idxPtr)[13] = 7;
    (*idxPtr)[14] = 4;
    (*idxPtr)[15] = 4;
    (*idxPtr)[16] = 7;
    (*idxPtr)[17] = 6;
    (*idxPtr)[18] = 0;
    (*idxPtr)[19] = 2;
    (*idxPtr)[20] = 1;
    (*idxPtr)[21] = 1;
    (*idxPtr)[22] = 2;
    (*idxPtr)[23] = 3;
    (*idxPtr)[24] = 5;
    (*idxPtr)[25] = 4;
    (*idxPtr)[26] = 1;
    (*idxPtr)[27] = 1;
    (*idxPtr)[28] = 4;
    (*idxPtr)[29] = 0;
    (*idxPtr)[30] = 6;
    (*idxPtr)[31] = 7;
    (*idxPtr)[32] = 2;
    (*idxPtr)[33] = 2;
    (*idxPtr)[34] = 7;
    (*idxPtr)[35] = 3;

    return (unsigned int)(bool)(true);
}

// sub_141590530  name: BSOrientedBoxConstructor::CreateWireData  // src: FO4_PDB (BSOrientedBoxConstructor::CreateWireData, vtable sim 0.71)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_141590530: builds 16 wireframe vertices and edge flags for a 3D oriented box/segment.
unsigned int BSOrientedBoxConstructor::CreateWireData_141590530(void* a2__p, void* a3__p, void* a4__p) {
    SKD_FN(141590530);
    PointArr* points = (PointArr*)a2__p;
    Opaque_141590530_a3* a3 = (Opaque_141590530_a3*)a3__p;
    ScrapArr_141590530* edgeFlags = (ScrapArr_141590530*)a4__p;
    (void)a3;
    float dx = this->leftVertex.y - this->rightVertex.y;
    float dy = this->rightVertex.x - this->leftVertex.x;
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy)));

    float nx;
    float ny;
    if (len > 0.000001f) {
        float inv = 1.0f / len;
        ny = inv * dy;
        nx = inv * dx;
    } else {
        nx = 0.0f;
        ny = 0.0f;
    }

    float ox = nx * this->halfWidth;
    float oy = ny * this->halfWidth;
    float oz = this->depth;

    BSScrapArray_Resize_93c70(points, 0x10);

    unsigned int curSize = edgeFlags->size;
    if (curSize != 0x10) {
        unsigned int curCap = edgeFlags->cap;
        if (curCap >= 0x10) {
            edgeFlags->size = 0x10;
        } else {
            bool ok;
            if (curCap == 0) {
                ok = BSScrapArrayAllocator_Allocate(edgeFlags, 0x10, 1);
            } else {
                ok = BSScrapArrayAllocator_Reallocate(edgeFlags, 0x10, curSize, 0, 0, 1);
            }
            if (ok) {
                edgeFlags->size = 0x10;
            }
        }
    }

    points->data[0].x = ox + this->leftVertex.x;
    points->data[0].y = oy + this->leftVertex.y;
    points->data[0].z = oz + this->leftVertex.z;
    _ReadWriteBarrier();

    points->data[1].x = ox + this->rightVertex.x;
    points->data[1].y = oy + this->rightVertex.y;
    points->data[1].z = oz + this->rightVertex.z;
    _ReadWriteBarrier();

    points->data[2].x = this->rightVertex.x - ox;
    points->data[2].y = this->rightVertex.y - oy;
    points->data[2].z = oz + this->rightVertex.z;
    _ReadWriteBarrier();

    points->data[3].x = this->leftVertex.x - ox;
    points->data[3].y = this->leftVertex.y - oy;
    points->data[3].z = oz + this->leftVertex.z;
    _ReadWriteBarrier();

    points->data[4] = points->data[0];
    _ReadWriteBarrier();

    points->data[5].x = ox + this->leftVertex.x;
    points->data[5].y = oy + this->leftVertex.y;
    points->data[5].z = this->leftVertex.z;
    _ReadWriteBarrier();

    points->data[6].x = this->leftVertex.x - ox;
    points->data[6].y = this->leftVertex.y - oy;
    points->data[6].z = this->leftVertex.z;
    _ReadWriteBarrier();

    points->data[7].x = this->rightVertex.x - ox;
    points->data[7].y = this->rightVertex.y - oy;
    points->data[7].z = this->rightVertex.z;
    _ReadWriteBarrier();

    points->data[8].x = ox + this->rightVertex.x;
    points->data[8].y = oy + this->rightVertex.y;
    points->data[8].z = this->rightVertex.z;
    _ReadWriteBarrier();

    points->data[9] = points->data[5];
    _ReadWriteBarrier();

    points->data[10] = points->data[3];
    _ReadWriteBarrier();

    points->data[11] = points->data[6];
    _ReadWriteBarrier();

    points->data[12] = points->data[1];
    _ReadWriteBarrier();

    points->data[13] = points->data[8];
    _ReadWriteBarrier();

    points->data[14] = points->data[2];
    _ReadWriteBarrier();

    points->data[15] = points->data[7];
    _ReadWriteBarrier();

    edgeFlags->data[0] = 1;
    _ReadWriteBarrier();
    edgeFlags->data[1] = 1;
    _ReadWriteBarrier();
    edgeFlags->data[2] = 1;
    _ReadWriteBarrier();
    edgeFlags->data[3] = 1;
    _ReadWriteBarrier();
    edgeFlags->data[4] = 1;
    _ReadWriteBarrier();
    edgeFlags->data[5] = 1;
    _ReadWriteBarrier();
    edgeFlags->data[6] = 1;
    _ReadWriteBarrier();
    edgeFlags->data[7] = 1;
    _ReadWriteBarrier();
    edgeFlags->data[8] = 1;
    _ReadWriteBarrier();
    edgeFlags->data[9] = 0;
    _ReadWriteBarrier();
    edgeFlags->data[10] = 1;
    _ReadWriteBarrier();
    edgeFlags->data[11] = 0;
    _ReadWriteBarrier();
    edgeFlags->data[12] = 1;
    _ReadWriteBarrier();
    edgeFlags->data[13] = 0;
    _ReadWriteBarrier();
    edgeFlags->data[14] = 1;
    _ReadWriteBarrier();
    edgeFlags->data[15] = 0;

    return (unsigned int)(bool)(true);
}
