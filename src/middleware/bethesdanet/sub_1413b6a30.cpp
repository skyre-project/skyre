// name: bnet::Operation::IsFinished_1413b6a30  // src: GUESS (confidence: medium) (whether all child tasks are finished and the number at +0x148 is 0)
// sub_1413b6a30: returns true if sub_141382d00(this) succeeds and this->+0x148 (qword) is null.

namespace {
// Struct_1413b6a30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b6a30_a1 {
    unsigned char _pad_0[0x148];
    long long pendingCount;  // 148  src: GUESS (low)
};
static_assert(sizeof(Struct_1413b6a30_a1) == 0x150, "Struct_1413b6a30_a1 layout");
}
extern "C" bool bnet_Task_IsFinished(void* self);  // 141382d00

extern "C" bool sub_1413b6a30(Struct_1413b6a30_a1* self /* src: GUESS (medium) */) {
    return bnet_Task_IsFinished(self) && self->pendingCount == 0;
}
