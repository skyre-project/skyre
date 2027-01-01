// name: hkStatisticsCollector::~hkStatisticsCollector  // src: EXE (RTTI: slot 0 of hkStatisticsCollector's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkStatisticsCollector.h"
#include "havok_b_delete.h"

extern "C" void hkBaseObject_dtor_b0950(hkStatisticsCollector* self);  // 140ab0950

extern "C" hkStatisticsCollector* sub_140ab0a50(hkStatisticsCollector* self, unsigned flags) throw(...) {
    hkBaseObject_dtor_b0950(self);  // the destructor proper
    havok::FinishDelete(self, flags, 0x28);
    return self;
}
