// name: hkpAllCdBodyPairTempCollector::~hkpAllCdBodyPairTempCollector  // src: EXE (RTTI: slot 0 of hkpAllCdBodyPairTempCollector's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpAllCdBodyPairTempCollector.h"
#include "havok_b_delete.h"

extern "C" void BSTArrayBase_dtor_086e0(hkpAllCdBodyPairTempCollector* self);  // 1404086e0

extern "C" hkpAllCdBodyPairTempCollector* sub_140408ad0(hkpAllCdBodyPairTempCollector* self, unsigned flags) {
    BSTArrayBase_dtor_086e0(self);  // ~BSTArrayBase?
    havok::FinishPlainDelete(self, flags, 0x220);
    return self;
}
