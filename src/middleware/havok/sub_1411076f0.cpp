// name: hkpDefaultToiResourceMgr::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkpDefaultToiResourceMgr, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// Calls vtable[+0x30](a2, "hkpDefaultToiResourceMgr") then tail-returns vtable[+0x38](a2).
#include "types/hkpDefaultToiResourceMgr.h"
#include "types/hkStatisticsCollector.h"
#include "global_names.h"
extern "C" char DAT_141a97fc0[];

extern "C" void* sub_1411076f0(hkpDefaultToiResourceMgr* a1, hkStatisticsCollector* stats /* src: GUESS (medium) */) {
    stats->pushDir(str_hkpDefaultToiResourceMgr);
    return (void*)((long long (*)(hkStatisticsCollector*))(*(const hkStatisticsCollector_vtbl**)stats)->popDir)(stats);
}
