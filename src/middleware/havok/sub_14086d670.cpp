// name: hkpClosestCdPointCollector::~hkpClosestCdPointCollector  // src: EXE (RTTI: slot 0 of hkpClosestCdPointCollector's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpClosestCdPointCollector.h"
#include "havok_b_delete.h"
#include "global_names.h"

extern "C" char DAT_141867170[];

extern "C" hkpClosestCdPointCollector* sub_14086d670(hkpClosestCdPointCollector* self, unsigned flags) {
    *(const void**)self = hkpCdPointCollector_vftable;
    havok::FinishPlainDelete(self, flags, 0x60);
    return self;
}
