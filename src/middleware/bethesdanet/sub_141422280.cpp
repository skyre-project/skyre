// name: BethesdaNetHandler::ReceiveIfIdle  // src: GUESS (confidence: low) (the byte at +0x11 is read; when it is clear the receive routine sub_1414224b0 runs as a tail jump)
// sub_141422280: when the byte at +0x11 of the handler is clear, hands over to sub_1414224b0 (tail jump);
// otherwise returns that byte.

namespace {
// Struct_141422280_handler: the part of the handler this function reads (unk<offset>), size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_141422280_handler {
    unsigned char _pad_0[0x11];
    unsigned char busy;  // 11  // src: GUESS (confidence: low) (non-zero skips the receive path)
};
static_assert(sizeof(Struct_141422280_handler) == 0x12, "Struct_141422280_handler layout");
}

extern "C" unsigned char sub_1414224b0(Struct_141422280_handler* self /* src: GUESS (high) */);

extern "C" unsigned char sub_141422280(Struct_141422280_handler* self /* src: GUESS (high) */) {
    const unsigned char busy = self->busy;
    if (!busy)
        return sub_1414224b0(self);
    return busy;
}
