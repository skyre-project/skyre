// name: hkCpuThreadPool::WorkerThreadData::~WorkerThreadData  // src: HAVOK_SDK (matching code (stage exact, score 1.000))

namespace {
// Struct_1410e5470_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e5470_a1 {
    unsigned char _pad_0[0x8];
    unsigned char thread[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char semaphore[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e5470_a1) == 0x30, "Struct_1410e5470_a1 layout");
}
extern "C" void hkThread_dtor();  // 140ab3670
extern "C" void sub_140c03c00(char* a);

// sub_1410e5470: calls sub_140c03c00(self+0x28), then tail-calls sub_140ab3670(self+8).
extern "C" long long sub_1410e5470(Struct_1410e5470_a1* self /* src: GUESS (high) */) {
    sub_140c03c00((char*)&self->semaphore);
    return ((long long (*)(char*))hkThread_dtor)((char*)&self->thread);
}
