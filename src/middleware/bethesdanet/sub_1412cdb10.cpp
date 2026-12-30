// name: bnet::Optional::Reset_At10  // src: GUESS (confidence: medium) (clear byte at +0x10 if set (EH-framed leaf))
// sub_1412cdb10: clear byte at +0x10 if set (EH-framed leaf)
extern "C" void sub_1412cdb10(char* self /* src: GUESS (medium) */) {
    try {
        if (self[0x10])
            self[0x10] = 0;
    } catch (...) {
        throw;
    }
}
