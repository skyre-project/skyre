// name: hkpWorldCinfo::~hkpWorldCinfo  // src: COMMONLIB (vtable slot 0x0: ~hkpWorldCinfo() override)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpWorldCinfo.h"
#include "havok_b_delete.h"

extern "C" void hkpWorldCinfo_dtor_d1c30(hkpWorldCinfo* self);  // 1402d1c30

extern "C" hkpWorldCinfo* sub_1402d3b00(hkpWorldCinfo* self, unsigned flags) noexcept {
    hkpWorldCinfo_dtor_d1c30(self);  // ~hkpWorldCinfo
    havok::FinishDelete(self, flags, 0x100);
    return self;
}
