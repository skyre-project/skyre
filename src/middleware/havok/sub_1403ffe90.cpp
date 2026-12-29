// name: hkpCdPointCollector::~hkpCdPointCollector  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpCdPointCollector())
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpCdPointCollector.h"
#include "havok_b_delete.h"
#include "global_names.h"

extern "C" char DAT_141867170[];

extern "C" hkpCdPointCollector* sub_1403ffe90(hkpCdPointCollector* self, unsigned flags) {
    *(const void**)self = hkpCdPointCollector_vftable;
    havok::FinishPlainDelete(self, flags, 0x10);
    return self;
}
