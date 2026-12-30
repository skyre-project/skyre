// name: bnet::Legal::AcceptLegalDocumentTask::IsFinished  // src: GUESS (confidence: medium) (returns true iff !this->byte_1C8 && bnet::Task::IsFinished(this) && !this->qword_198)
// sub_1413aa010: returns true iff !this->byte_1C8 && sub_141382d00(this) && !this->qword_198

namespace {
// Struct_1413aa010_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413aa010_a1 {
    unsigned char _pad_0[0x198];
    long long pendingCount;  // 198  src: GUESS (low)
    unsigned char _pad_1A0[0x28];
    unsigned char isCancelled[0x8];  // 1C8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413aa010_a1) == 0x1D0, "Struct_1413aa010_a1 layout");
}
extern "C" unsigned char bnet_Task_IsFinished(void* self);  // 141382d00

extern "C" bool sub_1413aa010(Struct_1413aa010_a1* self /* src: GUESS (medium) */) {
    if (*(char*)&self->isCancelled)
        return false;
    if (!bnet_Task_IsFinished(self))
        return false;
    if (self->pendingCount != 0)
        return false;
    return true;
}
