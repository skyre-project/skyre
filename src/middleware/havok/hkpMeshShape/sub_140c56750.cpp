// name: hkpMeshShape::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkpMeshShape, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// sub_140c56750: conditional SubParts virtual dispatch on a1, then tail-call sub_140b498c0.
#include "types/hkStatisticsCollector.h"
#include "types/hkpMeshShape.h"
#include "global_names.h"
extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710
extern "C" void hkpShapeCollection_calcContentStatistics(char* a, char* b);  // 140b498c0
extern "C" char str_141a16e78[];

extern "C" void sub_140c56750(hkpMeshShape* a1, hkStatisticsCollector* a2) {
    unsigned v = (unsigned int)a1->subparts.capacityAndFlags;
    if ((int)v >= 0 || (char)a2->includeUnmanagedArrayMemory) {
        unsigned r = hkStatisticsCollector_getAllocatedSize(a1->subparts.data, 0x50u * (v & 0x3FFFFFFFu));
        a2->addChunk(3, str_SubParts, a1->subparts.data, 0x50u * (unsigned int)a1->subparts.size, r);
    }
    hkpShapeCollection_calcContentStatistics((char*)a1, (char*)a2);
}
