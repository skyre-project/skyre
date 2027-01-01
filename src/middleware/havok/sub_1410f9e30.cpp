// name: hkgpConvexHull::~hkgpConvexHull  // src: EXE (RTTI: slot 0 of hkgpConvexHull's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkgpConvexHull.h"
#include "havok_b_delete.h"

extern "C" void hkgpConvexHull_dtor_f0f00(hkgpConvexHull* self);  // 1410f0f00

extern "C" hkgpConvexHull* sub_1410f9e30(hkgpConvexHull* self, unsigned flags) throw(...) {
    hkgpConvexHull_dtor_f0f00(self);  // ~hkgpConvexHull
    havok::FinishDelete(self, flags, 0x28);
    return self;
}
