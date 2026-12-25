// name: hkpContactMgrFactory::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkpContactMgrFactory, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// sub_140b5ced0: calls obj->vf[0x30](obj, "hkpContactMgrFactory") then tail-jumps obj->vf[0x38](obj).
#include "types/hkpContactMgrFactory.h"
#include "types/hkStatisticsCollector.h"
extern "C" char DAT_1419f4de0[];

extern "C" void* sub_140b5ced0(hkpContactMgrFactory* unused, hkStatisticsCollector* obj) {
    obj->pushDir(DAT_1419f4de0);
    return (void*)((long long (*)(hkStatisticsCollector*))(*(const hkStatisticsCollector_vtbl**)obj)->popDir)(obj);
}
