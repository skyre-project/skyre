// name: hkpAllCdBodyPairCollector::~hkpAllCdBodyPairCollector  // src: EXE (RTTI: slot 0 of hkpAllCdBodyPairCollector's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "havok_b_delete.h"

extern "C" void hkpAllCdBodyPairCollector_dtor_d0620(void* self);  // 1406d0620

extern "C" void* sub_1406d08d0(void* self, unsigned flags) {
    hkpAllCdBodyPairCollector_dtor_d0620(self);  // the destructor proper
    havok::FinishPlainDelete(self, flags, 0x220);
    return self;
}
