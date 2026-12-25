// name: bnet::OptionalFlags_ResetFive  // src: GUESS (confidence: medium) (Clears five per-object byte flags (+0x38, +0x28, +0x18, +0x0C, +0x04) if set)
// Clears five per-object byte flags (+0x38, +0x28, +0x18, +0x0C, +0x04) if set.
extern "C" void sub_141336eb0(unsigned char* p) {
    try {
        if (p[0x38]) p[0x38] = 0;
        if (p[0x28]) p[0x28] = 0;
        if (p[0x18]) p[0x18] = 0;
        if (p[0x0C]) p[0x0C] = 0;
        if (p[0x04]) p[0x04] = 0;
    } catch (...) {
        throw;
    }
}
