// name: hkpConvexVerticesShape::hkpConvexVerticesShape  // src: HAVOK_SDK (between matched neighbours of the same object 0.755; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpConvexVerticesShape::hkpConvexVerticesShape(hkStridedVertices const &,hkArray<hkVector4,hkContainerHeapAllocator> const &,float))
// locals: src: GUESS (confidence: medium) (named from their use)
// hkpConvexVerticesShape ctor: init fields, (re)alloc vertex buffer, copy verts, call sub_140c3b990.
#include "types/hkpConvexVerticesShape.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c3a870_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c3a870_a2 {
    void* vertices;                        // 00  src: GUESS (medium)
    unsigned int vertexCount;                 // 08  src: GUESS (low)
    unsigned int vertexStride;                 // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140c3a870_a2) == 0x10, "Struct_140c3a870_a2 layout");
}

namespace {
// Struct_140c3a870_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c3a870_a3 {
    void* planes;                        // 00  src: GUESS (medium)
    int planeCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c3a870_a3) == 0x10, "Struct_140c3a870_a3 layout");
}
extern "C" char DAT_141a11f18[];
extern "C" char DAT_1420bce08[];

extern "C" __int64 sub_140c3a870(hkpConvexVerticesShape* self, Struct_140c3a870_a2* vertsIn, Struct_140c3a870_a3* planeEquations, float radius) {
    *(int*)&self->memSizeAndFlags = 0x1ffff;
    self->radius = radius;
    *(void**)&self->userData = 0;
    self->type = 6;
    *(void**)self = hkpConvexVerticesShape_vftable;
    self->rotatedVertices.data = 0;
    self->rotatedVertices.size = 0;
    self->rotatedVertices.capacityAndFlags = 0x80000000;
    self->externalObject = 0;
    self->getFaceNormals = 0;
    self->planeEquations.data = 0;
    self->planeEquations.size = 0;
    self->planeEquations.capacityAndFlags = 0x80000000;
    self->connectivity = nullptr;
    int storageFlags = *(volatile int*)&self->planeEquations.capacityAndFlags;
    if ((storageFlags & 0x3fffffff) < planeEquations->planeCount) {
        if (storageFlags >= 0) {
            void** vt = *(void***)hkContainerHeapAllocator_s_alloc;
            ((void (*)(void*, int, unsigned))vt[4])(hkContainerHeapAllocator_s_alloc, 0,
                                                    (storageFlags & 0x3fffffff) << 4);
        }
        int byteCount = planeEquations->planeCount << 4;
        void** vt = *(void***)hkContainerHeapAllocator_s_alloc;
        self->planeEquations.data = ((void* (*)(void*, int*))vt[3])(hkContainerHeapAllocator_s_alloc, &byteCount);
        self->planeEquations.capacityAndFlags = byteCount / 16;
    }
    char* p = (char*)self->planeEquations.data;
    long long n = planeEquations->planeCount;
    self->planeEquations.size = n;
    if ((int)n > 0) {
        long long d = (char*)planeEquations->planes - p;
        do {
            *(__m128*)p = *(__m128*)(p + d);
            p += 16;
            --n;
        } while (n);
    }
    self->copyVertexData((char*)vertsIn->vertices, vertsIn->vertexStride, vertsIn->vertexCount);
    return (__int64)self;
}
