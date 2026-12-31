// name: bnet::JobQueue::~JobQueue_141346a70  // src: GUESS (confidence: medium) (cleanup sequence on object (bnet::JobQueue::DestroyWorkers, bnet::JobQueue::SetThreadCount(this,0), bnet::Buffer::Close(this+0x50), tail bnet::Buffer::Close(this+0x10)))
// sub_141346a70: cleanup sequence on object (sub_141347c00, sub_141348ec0(this,0), sub_1413463c0(this+0x50), tail sub_141281e30(this+0x10)).

namespace {
// Struct_141346a70_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be JobQueue (confidence: medium), field names from there)
struct Struct_141346a70_a1 {
    unsigned char _pad_0[0x10];
    unsigned char placement[0x40];          // 10  src: SHAPE (embedded object: address only)
    unsigned char placement_priorities[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141346a70_a1) == 0x58, "Struct_141346a70_a1 layout");
}
extern "C" void bnet_JobQueue_DestroyWorkers(void*);  // 141347c00
extern "C" void bnet_JobQueue_SetThreadCount(void* self, void* count);  // 141348ec0
extern "C" void bnet_Buffer_Close_463c0(void*);  // 1413463c0
extern "C" long long bnet_Buffer_Close_81e30(void*);  // 141281e30

extern "C" long long sub_141346a70(Struct_141346a70_a1* self /* src: GUESS (medium) */) noexcept {
    try {
        bnet_JobQueue_DestroyWorkers(self);
        bnet_JobQueue_SetThreadCount(self, 0);
        bnet_Buffer_Close_463c0(&self->placement_priorities);
        return bnet_Buffer_Close_81e30(&self->placement);
    } catch (...) {
        throw;
    }
}
