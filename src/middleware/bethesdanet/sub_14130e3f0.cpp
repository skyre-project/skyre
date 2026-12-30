// name: bnet::Operation::IsFinished_14130e3f0  // src: GUESS (confidence: medium) (whether all child tasks are finished and the number at +0x148 is 0)
// sub_14130e3f0: returns (sub_141382d00(this) && this->qword[+0x148] == 0)

namespace {
// Struct_14130e3f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130e3f0_a1 {
    unsigned char _pad_0[0x148];
    long long unk148;  // 148
};
static_assert(sizeof(Struct_14130e3f0_a1) == 0x150, "Struct_14130e3f0_a1 layout");
}
extern "C" unsigned char bnet_Task_IsFinished(void* self);  // 141382d00

extern "C" bool sub_14130e3f0(Struct_14130e3f0_a1* task /* src: GUESS (medium) */) {
    if (bnet_Task_IsFinished(task) && task->unk148 == 0)
        return true;
    return false;
}
