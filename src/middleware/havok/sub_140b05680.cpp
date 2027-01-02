// name: hkbAttachmentModifier::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkbAttachmentModifier, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// Attaches hkbAttachmentInstance/hkpConstraintInstance data to the object, then tail-calls sub_140aa2c40.
#include "types/hkStatisticsCollector.h"
#include "types/hkpConstraintQueryIn.h"
#include "types/hkReferencedObject.h"
#include "types/hkbAttachmentModifier.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325d4f0[];
extern "C" char DAT_14325f770[];
extern "C" void hkStatisticsCollectorUtil_addClassContents(void* a, void* name, void* obj);  // 140aa89f0
extern "C" void hkStatisticsCollector_addNormalChunk(void* obj, const char* name, void* p, unsigned int size, int flags);  // 140ab05c0

extern "C" void sub_140b05680(hkbAttachmentModifier* self, hkStatisticsCollector* collector) {
    hkStatisticsCollectorUtil_addClassContents(self, hkbAttachmentModifierClass, collector);
    if (self->attachment) {
        hkStatisticsCollector_addNormalChunk(collector, "hkbAttachmentInstance", self->attachment, 0x78, 0);
        collector->addReferencedObject("hkpConstraintInstance", (hkReferencedObject*)(((hkpConstraintQueryIn*)self->attachment)->constraintInstance), 0);
    }
    self->hkReferencedObject::calcContentStatistics(collector, hkbModifierClass);
}
