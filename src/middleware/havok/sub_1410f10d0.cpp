// name: hkgpConvexHull::deleteUserObject  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkgpConvexHull::deleteUserObject(void))
// sub_1410f10d0: if (this->+0x20) call its vfunc[0](obj, 1); then clear this->+0x20.
#include "types/hkgpConvexHull.h"
extern "C" void sub_1410f10d0(hkgpConvexHull* self) {
    hkgpConvexHull__IUserObject* p = self->userObject;
    if (p)
        (*(void (**)(void*, int))(*(char**)p))(p, 1);
    self->userObject = 0;
}
