// name: hkStringPtr::hkStringPtr  // src: HAVOK_SDK (between matched neighbours of the same object 0.895, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkStringPtr::hkStringPtr(char const *,int))
// sub_140aa7710: zero *self, call sub_140aa79a0(self, v, n, 1), return self.
#include "types/_nested.h"
extern "C" void hkStringPtr_assign_a79a0(clib::hkStringPtr* self, const char* s, int n, char alloc);  // 140aa79a0

extern "C" clib::hkStringPtr* sub_140aa7710(clib::hkStringPtr* self, const char* v, int n, char alloc) {
    (void)alloc;
    self->_data = 0;
    hkStringPtr_assign_a79a0(self, v, n, 1);
    return self;
}
