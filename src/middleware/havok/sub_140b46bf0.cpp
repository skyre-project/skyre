// name: hkpTransformShape::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkpTransformShape, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// sub_140b46bf0: calls a2->vtbl[0x18]("ChildShape", a1->+0x28, 0) then tail-calls sub_140aa2c40(a1, a2, &DAT_1432624f0).
#include "types/hkStatisticsCollector.h"
#include "types/hkReferencedObject.h"
#include "types/hkpTransformShape.h"
#include "global_names.h"  // global names
extern "C" char str_1419eb358[];
extern "C" char DAT_1432624f0[];

extern "C" void sub_140b46bf0(hkpTransformShape* self, hkStatisticsCollector* collector) {
    collector->addReferencedObject(str_ChildShape, self->childShape.childShape, 0);
    self->hkReferencedObject::calcContentStatistics(collector, hkpShapeClass);
}
