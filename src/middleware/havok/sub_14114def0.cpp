// name: hkgpMesh::enumerateTriangleOverlaps  // src: LE_MAP (?enumerateTriangleOverlaps@hkgpMesh@@QBEXABVhkVector4@@00AAV?$hkArray@PAUTriangle@hkgpMeshBase@@UhkContainerHeapAllocator@@@@@Z, matched by the vtables it references: hkgpMeshInternals::SimpleCollector)
// sub_14114def0: collects triangles overlapping a 3-point AABB and appends intersecting ones to an array
#include "types/hkgpMesh.h"
#include "types/hkMemoryAllocator.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14114def0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14114def0_unk10 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14114def0_unk10) == 0x28, "Struct_14114def0_unk10 layout");
}

namespace {
// Struct_14114def0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14114def0_item {
    unsigned char _pad_0[0x10];
    Struct_14114def0_unk10* vertexA;      // 10  src: GUESS (medium)
    Struct_14114def0_unk10* vertexB;      // 18  src: GUESS (medium)
    Struct_14114def0_unk10* vertexC;      // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14114def0_item) == 0x28, "Struct_14114def0_item layout");
}

struct ArrData {
    void** data;
    int size;
    int capAndFlags;
};

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void ComputeAABBFromPoints(const __m128* pts, int count, __m128* aabbOut);  // 140aa7bb0
extern "C" int hkGeometryProcessing_checkTrianglesIntersection(const __m128* triA, const __m128* triB);  // 141120070
extern "C" long long hkAabbTreeQueryUtils_queryAabb(void* tree, void* boxIn, long long customFilter);  // 14113bf30

extern "C" void* vtbl_141a991b0[];
extern "C" void** DAT_1420bce08[];

namespace {
struct SimpleCollector {
    void** vftable;
    char** data;
    int size;
    int capAndFlags;
};
}  // namespace

extern "C" void sub_14114def0(hkgpMesh* self, const __m128* a /* name src: FO4_PDB */, const __m128* b /* name src: FO4_PDB */, const __m128* c /* name src: FO4_PDB */, ArrData* triangles /* name src: FO4_PDB */) {
    __m128 triA[3];
    triA[0] = *a;
    triA[1] = *b;
    triA[2] = *c;

    SimpleCollector collector;
    collector.vftable = vtbl_141a991b0;
    collector.data = nullptr;
    collector.size = 0;
    collector.capAndFlags = 0x80000000;

    __m128 aabb[2];
    ComputeAABBFromPoints(triA, 3, aabb);
    hkAabbTreeQueryUtils_queryAabb(&self->faceTree, aabb, (long long)(&collector));

    int i = 0;
    if (collector.size > 0) {
        do {
            Struct_14114def0_item* item = (Struct_14114def0_item*)collector.data[i];
            __m128 triB[3];
            triB[0] = *(__m128*)(item->vertexA)->unk20;
            triB[1] = *(__m128*)(item->vertexB)->unk20;
            triB[2] = *(__m128*)(item->vertexC)->unk20;
            if (hkGeometryProcessing_checkTrianglesIntersection(triA, triB)) {
                char** dataPtr = collector.data;
                if (triangles->size == (triangles->capAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, triangles, 8);
                }
                triangles->data[triangles->size++] = dataPtr[i];
            }
            ++i;
        } while (i < collector.size);
    }

    collector.size = 0;
    if (collector.capAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(collector.data, (collector.capAndFlags & 0x3FFFFFFF) << 3);
    }
}
