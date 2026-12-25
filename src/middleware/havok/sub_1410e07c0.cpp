// name: hkSolverAllocator::hkSolverAllocator  // src: HAVOK_SDK (between matched neighbours of the same object 0.909, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkSolverAllocator::hkSolverAllocator(void))
// sub_1410e07c0 -- hkSolverAllocator constructor: vtable 0x141a96c08, zeroes the bookkeeping fields (+0x08..+0x28,
// +0x38), sets up the inline-storage array at +0x30 (data -> this+0x40, size 0, capacity 0x40 | DONT_DEALLOCATE
// flag 0x80000000), then constructs the hkCriticalSection at +0x440 with spinCount 0 (sub_140aa9b80). Returns this.
// (Residual vs retail is register allocation / store scheduling only.)
extern "C" char vtbl_141a96c08[];
extern "C" void* hkCriticalSection_ctor(void* cs, unsigned int spinCount);  // 140aa9b80

namespace {
struct hkSolverAllocatorLayout {
    void* vtbl;                         // +0x00
    void* q08;                          // +0x08
    void* q10;                          // +0x10
    void* q18;                          // +0x18
    int d20;                            // +0x20
    void* q28;                          // +0x28
    void* arrData;                      // +0x30
    int arrSize;                        // +0x38
    unsigned arrCapFlags;               // +0x3c
    char inlineBuf[0x400];              // +0x40
    char cs[0x28];                      // +0x440
};
}

extern "C" hkSolverAllocatorLayout* sub_1410e07c0(hkSolverAllocatorLayout* self) {
    self->vtbl = vtbl_141a96c08;
    self->q08 = 0;
    self->q10 = 0;
    self->q18 = 0;
    self->d20 = 0;
    self->q28 = 0;
    self->arrSize = 0;
    self->arrData = self->inlineBuf;
    self->arrCapFlags = 0x80000040;
    hkCriticalSection_ctor(self->cs, 0);
    return self;
}
