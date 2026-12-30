// name: hkpCompressedMeshShapeBuilder::addLeftOverTriangle  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000, 2 matched callees agree; declared void hkpCompressedMeshShapeBuilder::addLeftOverTriangle(hkVector4 const &,hkVector4 const &,hkVector4 const &,int,hkpCompressedMeshShapeBuilder::TriangleMapping *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410eabf0: append 16-byte record (3 lookups + a5) to array at +0x28; optionally append 20-byte record from a6 to array at +0xA0
#include "types/hkpCompressedMeshShapeBuilder.h"
#include "types/_hk.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410eabf0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410eabf0_self {
    unsigned char _pad_0[0x34];
    int triangleCapacity;  // 34  src: GUESS (medium)
    unsigned char _pad_38[0x74];
    int mappingCapacity;  // AC  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410eabf0_self) == 0xB0, "Struct_1410eabf0_self layout");
}

namespace {
// Struct_1410eabf0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410eabf0_v8 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_1410eabf0_v8) == 0x14, "Struct_1410eabf0_v8 layout");
}

namespace {
// Struct_1410eabf0_a6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410eabf0_a6 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410eabf0_a6) == 0x18, "Struct_1410eabf0_a6 layout");
}

struct ArrData;
struct Rec16 {
    int a, b, c, d;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" int addVertex(void* self, void* p);  // 1410eaff0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1410eabf0(hkpCompressedMeshShapeBuilder* self, clib::hkVector4f* vertexA /* src: GUESS (medium) */, clib::hkVector4f* vertexB /* src: GUESS (medium) */, clib::hkVector4f* vertexC /* src: GUESS (medium) */, int material, Struct_1410eabf0_a6* map) {
    Rec16 triangle;
    long long result;
    Struct_1410eabf0_v8* mapRec;
    triangle.a = addVertex(&self->bigVertices, vertexA);
    triangle.b = addVertex(&self->bigVertices, vertexB);
    triangle.c = addVertex(&self->bigVertices, vertexC);
    triangle.d = material;
    if (self->bigTriangleCount == ((((Struct_1410eabf0_self*)self)->triangleCapacity) & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->bigTriangles, 0x10);
    result = (long long)self->bigTriangles + 0x10LL * self->bigTriangleCount;
    *(Rec16*)result = triangle;
    ++self->bigTriangleCount;
    if (map) {
        if (self->bigTriangleMappingCount == ((((Struct_1410eabf0_self*)self)->mappingCapacity) & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->bigTriangleMappings, 0x14);
        result = (long long)self->bigTriangleMappings;
        mapRec = &((Struct_1410eabf0_v8*)result)[self->bigTriangleMappingCount];
        if (mapRec) {
            *(Rec16*)mapRec = *(Rec16*)map;
            result = map->unk10;
            mapRec->unk10 = result;
        }
        ++self->bigTriangleMappingCount;
    }
    return result;
}
