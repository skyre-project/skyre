// name: hkpAllCdPointCollector::~hkpAllCdPointCollector  // src: COMMONLIB (vtable slot 0x0: ~hkpAllCdPointCollector() override)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "havok_b_delete.h"

extern "C" void hkpAllCdPointCollector_dtor_ffbe0(void* self);  // 1403ffbe0

extern "C" void* sub_1403ffe10(void* self, unsigned flags) {
    hkpAllCdPointCollector_dtor_ffbe0(self);  // the destructor proper
    havok::FinishPlainDelete(self, flags, 0x220);
    return self;
}
