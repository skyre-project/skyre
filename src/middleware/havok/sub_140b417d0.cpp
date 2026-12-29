// name: hkpMoppBvTreeShape::calcContentStatistics  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkReferencedObject; Havok's name for it; CommonLib: CalcContentStatistics)
// sub_140b417d0: calls a2->vt[0x18] with "Mesh"/a1+0x58 and "Mopp"/a1+0x28, then tail-calls sub_140aa2c40(a1,a2,&DAT_143261c40)
#include "types/hkStatisticsCollector.h"
#include "types/hkReferencedObject.h"
#include "types/hkpMoppBvTreeShape.h"
#include "global_names.h"
extern "C" char DAT_143261c40[];

extern "C" void sub_140b417d0(hkpMoppBvTreeShape* self, hkStatisticsCollector* collector /* src: GUESS (medium) */) {
    ((void (*)(void*, const char*, unsigned long long, unsigned long long))(*(hkStatisticsCollector_vtbl**)collector)->addReferencedObject)(
        collector, "Mesh", (unsigned long long)self->child.childShape, 0);
    ((void (*)(void*, const char*, unsigned long long, unsigned long long))(*(hkStatisticsCollector_vtbl**)collector)->addReferencedObject)(
        collector, "Mopp", (unsigned long long)self->code, 0);
    self->hkReferencedObject::calcContentStatistics(collector, hkpBvTreeShapeClass);
}
