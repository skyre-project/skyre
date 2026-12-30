// name: hkCpuJobThreadPool::SharedThreadData::SharedThreadData  // src: GUESS (confidence: medium) (constructs the semaphore at +8 with 0 of 12; the thread pool's constructor calls it)
// Calls sub_140c03bd0 on the member at +0x8 with (0, 12) and returns the object pointer.

namespace {
// Struct_1410e5280_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e5280_a1 {
    unsigned char _pad_0[0x8];
    unsigned char semaphore[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e5280_a1) == 0x10, "Struct_1410e5280_a1 layout");
}
extern "C" void hkSemaphoreBusyWait_ctor(void* p, int a, unsigned int n);  // 140c03bd0

extern "C" void* sub_1410e5280(Struct_1410e5280_a1* self /* src: GUESS (high) */) {
    hkSemaphoreBusyWait_ctor(&self->semaphore, 0, 0xC);
    return self;
}
