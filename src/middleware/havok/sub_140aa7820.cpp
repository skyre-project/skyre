// name: hkStringPtr::operator=  // src: HAVOK_SDK (called from a matched function 0.870, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkStringPtr & hkStringPtr::operator=(hkStringPtr const &))
// sub_140aa7820: calls sub_140aa79a0(self, *p & ~1, -1, 1); returns self.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/_nested.h"
extern "C" void hkStringPtr_assign_a79a0(clib::hkStringPtr* self, const char* s, int n, char alloc);  // 140aa79a0

extern "C" clib::hkStringPtr* sub_140aa7820(clib::hkStringPtr* self, const clib::hkStringPtr* p, int a3) {
    (void)a3;
    hkStringPtr_assign_a79a0(self, (const char*)((unsigned long long)p->_data & ~1ull), -1, 1);
    return self;
}
