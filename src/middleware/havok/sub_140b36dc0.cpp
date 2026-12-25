// name: hkpBvShape::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkpBvShape, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// sub_140b36dc0: vtable dispatch of "Child" on a2 with a1+0x30, then tail-call sub_140aa2c40(a1, a2, &DAT_1432624f0).
#include "types/hkStatisticsCollector.h"
#include "types/hkReferencedObject.h"
#include "types/hkpBvShape.h"
#include "global_names.h"  // global names
extern "C" char DAT_1432624f0[];

extern "C" void sub_140b36dc0(hkpBvShape* self, hkStatisticsCollector* collector) {
    collector->addReferencedObject("Child", self->childShape.childShape, 0);
    self->hkReferencedObject::calcContentStatistics(collector, hkpShapeClass);
}
