// name: hkStringPtr::hkStringPtr  // src: HAVOK_SDK (called from a matched function 0.857, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkStringPtr::hkStringPtr(char const *))
// sub_140aa76e0: zero *self, call sub_140aa79a0(self, v, -1, true), return self.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/_nested.h"
extern "C" void hkStringPtr_assign_a79a0(clib::hkStringPtr* self, const char* s, int n, char alloc);  // 140aa79a0

extern "C" clib::hkStringPtr* sub_140aa76e0(clib::hkStringPtr* self, const char* v) {
    self->_data = 0;
    hkStringPtr_assign_a79a0(self, v, -1, 1);
    return self;
}
