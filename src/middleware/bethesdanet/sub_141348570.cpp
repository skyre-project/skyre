// name: bnet::Network::SetPart750  // src: GUESS (confidence: low) (call bnet::OperationQueues::Push(a1+0x750), then if a2[1] invoke it with *a2; clear *a2)
// sub_141348570: call sub_141383340(a1+0x750), then if a2[1] invoke it with *a2; clear *a2.

namespace {
// Struct_141348570_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141348570_a1 {
    unsigned char _pad_0[0x750];
    unsigned char unk750[0x8];  // 750  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141348570_a1) == 0x758, "Struct_141348570_a1 layout");
}
extern "C" void bnet_OperationQueues_Push(void* p, void**);  // 141383340

extern "C" void* sub_141348570(Struct_141348570_a1* self /* src: GUESS (medium) */, void** task /* src: GUESS (medium) */) {
    void* result;
    try {
        bnet_OperationQueues_Push(&self->unk750, task);
        result = task[1];
        if (result)
            result = ((void* (*)(void*))result)(*task);
        *task = 0;
    } catch (...) {
        throw;
    }
    return result;
}
