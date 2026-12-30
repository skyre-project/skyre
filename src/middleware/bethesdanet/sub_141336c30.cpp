// name: bnet::Optional::Reset_At9_141336c30  // src: GUESS (confidence: medium) (if (a1->+9 byte set) clear it; EH -2 frame via try/rethrow)
// sub_141336c30: if (self->+9 byte set) clear it; EH -2 frame via try/rethrow.
extern "C" void sub_141336c30(char* self /* src: GUESS (high) */) {
    try {
        if (self[9]) self[9] = 0;
    } catch (...) {
        throw;
    }
}
