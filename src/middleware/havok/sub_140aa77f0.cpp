// name: hkStringPtr::hkStringPtr  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140aa77f0 -- forwarding ctor wrapper: sub_140aa79a0(self, v, -1, 1); return self.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
extern "C" void hkStringPtr_assign_a79a0(unsigned long long* self, unsigned long long v, int n, char alloc);  // 140aa79a0

extern "C" unsigned long long* sub_140aa77f0(unsigned long long* self, unsigned long long v, int unused) {
    (void)unused;
    hkStringPtr_assign_a79a0(self, v, -1, 1);
    return self;
}
