// name: ClearThreadLocalQword  // src: GUESS (confidence: low) (zeroes one thread-local qword at TLS+0x2a00; no engine context or named callers)
// sub_141578e10: clear the thread-local qword at TLS +0x2a00.

namespace {
// Struct_141578e10_Init_thread_epoch: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141578e10_Init_thread_epoch {
    unsigned long long unk00;  // 00
};
}
extern "C" __declspec(thread) int _Init_thread_epoch;  // CRT _Init_thread_epoch; the qword at TLS +0x2a00 sits just below it

extern "C" void sub_141578e10() {
    ((Struct_141578e10_Init_thread_epoch*)(&_Init_thread_epoch))[-1].unk00 = 0;  // TLS +0x2a00
}
