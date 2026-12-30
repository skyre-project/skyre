// name: bnet::SecureSocket::ReceiveTask::IsFinished  // src: GUESS (confidence: medium) (returns bnet::Task::IsFinished(self) && self->qword[+0x240] == 0)
// sub_141483e00: returns sub_141382d00(self) && self->qword[+0x240] == 0

namespace {
// Struct_141483e00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141483e00_self {
    unsigned char _pad_0[0x240];
    long long pendingCount;  // 240  src: GUESS (low)
};
static_assert(sizeof(Struct_141483e00_self) == 0x248, "Struct_141483e00_self layout");
}
extern "C" bool bnet_Task_IsFinished(void* self);  // 141382d00

extern "C" bool sub_141483e00(Struct_141483e00_self* self) {
    if (bnet_Task_IsFinished(self) && self->pendingCount == 0)
        return true;
    return false;
}
