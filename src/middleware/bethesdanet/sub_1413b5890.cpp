// name: bnet::Operation::IsFinished_1413b5890  // src: GUESS (confidence: medium) (whether all child tasks are finished and the number at +0x148 is 0)
// sub_1413b5890: returns sub_141382d00(a1) && *(qword*)(a1+0x148) == 0

namespace {
// Struct_1413b5890_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b5890_a1 {
    unsigned char _pad_0[0x148];
    long long pendingCount;  // 148  src: GUESS (low)
};
static_assert(sizeof(Struct_1413b5890_a1) == 0x150, "Struct_1413b5890_a1 layout");
}
extern "C" bool bnet_Task_IsFinished(void* self);  // 141382d00

extern "C" bool sub_1413b5890(Struct_1413b5890_a1* self /* src: GUESS (medium) */) {
    return bnet_Task_IsFinished(self) && self->pendingCount == 0;
}
