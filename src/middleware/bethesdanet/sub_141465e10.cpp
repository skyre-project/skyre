// name: bnet::WebSocketJob::IsFinished  // src: GUESS (confidence: medium) (returns bnet::Task::IsFinished(a1) && a1->[0x168]==0 && a1->[0x148]!=0)
// sub_141465e10: returns sub_141382d00(a1) && a1->[0x168]==0 && a1->[0x148]!=0

namespace {
// Struct_141465e10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465e10_a1 {
    unsigned char _pad_0[0x148];
    unsigned char unk148[0x20];         // 148  src: SHAPE (embedded object: address only)
    long long unk168;                   // 168
};
static_assert(sizeof(Struct_141465e10_a1) == 0x170, "Struct_141465e10_a1 layout");
}
extern "C" bool bnet_Task_IsFinished(void* p);  // 141382d00

extern "C" bool sub_141465e10(Struct_141465e10_a1* self /* src: GUESS (high) */) {
    if (!bnet_Task_IsFinished(self))
        return false;
    if (self->unk168 != 0)
        return false;
    return *(char*)&self->unk148 != 0;
}
