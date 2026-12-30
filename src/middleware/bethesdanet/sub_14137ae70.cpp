// name: bnet::BaseFileDownloader::IsFinished  // src: GUESS (confidence: medium) (returns (byte[+0x161] || byte[+0x160]) && bnet::Task::IsFinished(this))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14137ae70: returns (byte[+0x161] || byte[+0x160]) && sub_141382d00(this)

namespace {
// Struct_14137ae70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137ae70_a1 {
    unsigned char _pad_0[0x160];
    unsigned char isStopRequested;               // 160  src: GUESS (low)
    unsigned char isStopped;               // 161  src: GUESS (low)
    unsigned char _pad_162[0x6];
};
static_assert(sizeof(Struct_14137ae70_a1) == 0x168, "Struct_14137ae70_a1 layout");
}
extern "C" char bnet_Task_IsFinished(void* self);  // 141382d00

extern "C" bool sub_14137ae70(Struct_14137ae70_a1* self /* src: GUESS (medium) */) {
    bool wasStopped = self->isStopped || self->isStopRequested;
    char isFinished = bnet_Task_IsFinished(self);
    return wasStopped && isFinished;
}
