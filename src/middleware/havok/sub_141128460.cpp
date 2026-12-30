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

extern "C" void sub_141128460(hkpSimpleMeshShape* shape /* src: GUESS (medium) */, hkStatisticsCollector* collector /* src: GUESS (medium) */) {
    int n0 = shape->vertices.capacityAndFlags;
    if (n0 >= 0 || collector->includeUnmanagedArrayMemory) {
        unsigned c = n0 < 0 ? ((unsigned)n0 & 0x3fffffff) : (unsigned)n0;
        unsigned r = hkStatisticsCollector_getAllocatedSize(shape->vertices.data, c << 4);
        collector->addChunk(3, str_Vertices, shape->vertices.data, (unsigned int)shape->vertices.size << 4, r);
    }
    int n1 = shape->triangles.capacityAndFlags;
    if (n1 >= 0 || collector->includeUnmanagedArrayMemory) {
        unsigned c = n1 < 0 ? ((unsigned)n1 & 0x3fffffff) : (unsigned)n1;
        unsigned r = hkStatisticsCollector_getAllocatedSize(shape->triangles.data, c << 4);
        collector->addChunk(3, str_Triangles, shape->triangles.data, (unsigned int)shape->triangles.size << 4, r);
    }
    int n2 = shape->materialIndices.capacityAndFlags;
    if (n2 >= 0 || collector->includeUnmanagedArrayMemory) {
        unsigned c = n2 < 0 ? ((unsigned)n2 & 0x3fffffff) : (unsigned)n2;
        unsigned r = hkStatisticsCollector_getAllocatedSize(shape->materialIndices.data, c);
        collector->addChunk(3, str_MaterialIds, shape->materialIndices.data, (unsigned int)shape->materialIndices.size, r);
    }
    hkpShapeCollection_calcContentStatistics((char*)shape, (char*)collector);
}
