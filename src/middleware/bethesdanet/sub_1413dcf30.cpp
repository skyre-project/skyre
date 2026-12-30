// name: bnet::HttpTransport::IsFinished  // src: GUESS (confidence: medium) (returns (byte[+0x160] || byte[+0x161]) && bnet::Task::IsFinished(this))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413dcf30: returns (byte[+0x160] || byte[+0x161]) && sub_141382d00(this)

namespace {
// Struct_1413dcf30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413dcf30_a1 {
    unsigned char _pad_0[0x160];
    unsigned char isStopRequested;               // 160  src: GUESS (low)
    unsigned char isStopped;               // 161  src: GUESS (low)
    unsigned char _pad_162[0x6];
};
static_assert(sizeof(Struct_1413dcf30_a1) == 0x168, "Struct_1413dcf30_a1 layout");
}
extern "C" bool bnet_Task_IsFinished(void* self);  // 141382d00

extern "C" bool sub_1413dcf30(Struct_1413dcf30_a1* self /* src: GUESS (medium) */) {
    bool wasStopped = ((char)self->isStopRequested != 0) || (self->isStopped != 0);
    bool isFinished = bnet_Task_IsFinished(self);
    return wasStopped && isFinished;
}
