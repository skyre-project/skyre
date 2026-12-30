// name: bnet::Network::GetPart760  // src: GUESS (confidence: low) (forwards (this+0x760, a2, a3) to bnet::OperationQueues::Pop and returns a2)
// sub_141348160: forwards (this+0x760, a2, a3) to sub_141383130 and returns a2.

namespace {
// Struct_141348160_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141348160_a1 {
    unsigned char _pad_0[0x760];
    unsigned char operationQueues[0x8];  // 760  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141348160_a1) == 0x768, "Struct_141348160_a1 layout");
}
extern "C" void** bnet_OperationQueues_Pop(char* self, void** out, unsigned char queueMask);  // 141383130

extern "C" void** sub_141348160(Struct_141348160_a1* self /* src: GUESS (medium) */, void** proxyOut /* src: GUESS (medium) */, unsigned char index /* src: GUESS (low) */) {
    bnet_OperationQueues_Pop((char*)&self->operationQueues, proxyOut, index);
    return proxyOut;
}
