// name: hkStringPtr::~hkStringPtr  // src: GUESS (confidence: medium) (sets the string to none through 140aa79a0(self, 0, -1, true); every caller runs it on an hkStringPtr local after the copy constructor 140aa7740, e.g. 1411057d0, 141106100)
#include "skd_ints.h"
// sub_140aa77d0: tail-call wrapper to sub_140aa79a0(self, 0, -1, 1). Retail takes only rcx: rdx, r8 and r9 are set here.

// Opaque_140aa77d0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140aa77d0_self;
extern "C" void hkStringPtr_assign_a79a0(unsigned long long* self, unsigned long long v, int n, char alloc);  // 140aa79a0

extern "C" void sub_140aa77d0(Opaque_140aa77d0_self* self /* src: GUESS (high) */) {
    hkStringPtr_assign_a79a0((unsigned long long*)self, 0, -1, 1);
}
