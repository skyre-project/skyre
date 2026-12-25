// name: bnet::OptionalFlags_ResetSix  // src: GUESS (confidence: medium) (Conditionally clears six flag bytes in an object (offsets 0x150,0x38,0x28,0x18,0xC,0x4))
// Conditionally clears six flag bytes in an object (offsets 0x150,0x38,0x28,0x18,0xC,0x4).
extern "C" void sub_141336bb0(char* a1) {
    try {
        if (a1[0x150]) a1[0x150] = 0;
        if (a1[0x38]) a1[0x38] = 0;
        if (a1[0x28]) a1[0x28] = 0;
        if (a1[0x18]) a1[0x18] = 0;
        if (a1[0xC]) a1[0xC] = 0;
        if (a1[0x4]) a1[0x4] = 0;
    } catch (...) {
        throw;
    }
}
