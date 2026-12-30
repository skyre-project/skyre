// name: bnet::SecureSocket::SendTask::IsFinished  // src: GUESS (confidence: medium) (returns bnet::Task::IsFinished(this) && (this->qword_190 == 0))
// sub_141483e30: returns sub_141382d00(this) && (this->qword_190 == 0)

namespace {
// Struct_141483e30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141483e30_a1 {
    unsigned char _pad_0[0x190];
    long long pendingCount;  // 190  src: GUESS (low)
};
static_assert(sizeof(Struct_141483e30_a1) == 0x198, "Struct_141483e30_a1 layout");
}
extern "C" bool bnet_Task_IsFinished(void* self);  // 141382d00

extern "C" bool sub_141483e30(Struct_141483e30_a1* self /* src: GUESS (high) */) {
    if (!bnet_Task_IsFinished(self))
        return false;
    return self->pendingCount == 0;
}
