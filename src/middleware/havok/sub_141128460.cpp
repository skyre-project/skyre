// name: hkpSimpleMeshShape::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkpSimpleMeshShape, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// Serializes mesh vertex/triangle/material-id arrays through the visitor vtable, then tail-calls sub_140b498c0.
#include "types/hkStatisticsCollector.h"
#include "types/hkpSimpleMeshShape.h"
#include "global_names.h"
extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710
extern "C" void hkpShapeCollection_calcContentStatistics(char* a, char* b);  // 140b498c0
extern "C" char DAT_141a98a00[];
extern "C" char DAT_141a98a10[];
extern "C" char DAT_141a98a20[];

extern "C" void sub_141128460(hkpSimpleMeshShape* a1, hkStatisticsCollector* a2) {
    int n0 = a1->vertices.capacityAndFlags;
    if (n0 >= 0 || a2->includeUnmanagedArrayMemory) {
        unsigned c = n0 < 0 ? ((unsigned)n0 & 0x3fffffff) : (unsigned)n0;
        unsigned r = hkStatisticsCollector_getAllocatedSize(a1->vertices.data, c << 4);
        a2->addChunk(3, str_Vertices, a1->vertices.data, (unsigned int)a1->vertices.size << 4, r);
    }
    int n1 = a1->triangles.capacityAndFlags;
    if (n1 >= 0 || a2->includeUnmanagedArrayMemory) {
        unsigned c = n1 < 0 ? ((unsigned)n1 & 0x3fffffff) : (unsigned)n1;
        unsigned r = hkStatisticsCollector_getAllocatedSize(a1->triangles.data, c << 4);
        a2->addChunk(3, str_Triangles, a1->triangles.data, (unsigned int)a1->triangles.size << 4, r);
    }
    int n2 = a1->materialIndices.capacityAndFlags;
    if (n2 >= 0 || a2->includeUnmanagedArrayMemory) {
        unsigned c = n2 < 0 ? ((unsigned)n2 & 0x3fffffff) : (unsigned)n2;
        unsigned r = hkStatisticsCollector_getAllocatedSize(a1->materialIndices.data, c);
        a2->addChunk(3, str_MaterialIds, a1->materialIndices.data, (unsigned int)a1->materialIndices.size, r);
    }
    hkpShapeCollection_calcContentStatistics((char*)a1, (char*)a2);
}
