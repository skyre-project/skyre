// name: hkpCollisionDispatcher::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkpCollisionDispatcher, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// Reports the list of shape types with their base types and the factories of contact managers.
#include "havok_statistics.h"
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpContactMgrFactory.h"

extern "C" void sub_140b35a30(const hkpCollisionDispatcher* self, hkStatisticsCollector* collector) {
    constexpr int kShapeInheritanceBytes = 8;
    havok::AddArray<kShapeInheritanceBytes>(collector, "shapeInheritanceArray", self->shapeInheritance);
    for (const auto& row : self->contactMgrFactory)
        for (hkpContactMgrFactory* factory : row) collector->addReferencedObject("contactMgrFactory", factory, 0);
}
