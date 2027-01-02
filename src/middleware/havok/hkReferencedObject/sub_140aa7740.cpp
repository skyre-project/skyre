// name: hkStringPtr::hkStringPtr(const hkStringPtr&)  // src: GUESS (confidence: medium) (empty, then the set function sub_140aa79a0 with the other string without its flag bit)
// sub_140aa7740 -- *out = 0; sub_140aa79a0(out, *src & ~1, -1, true); return out.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "mem_tag_field_vcall.h"
extern "C" void hkStringPtr_assign_a79a0(void*, unsigned long long, int, bool);  // 140aa79a0
extern "C" void* sub_140aa7740(unsigned long long* out, unsigned long long* src) {
    *out = 0;
    hkStringPtr_assign_a79a0(out, *src & 0xfffffffffffffffeULL, -1, true);
    return out;
}
