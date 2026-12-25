// name: bnet::TwoOptionalFlags::Reset_14127a610  // src: GUESS (confidence: medium) (Clears the byte flags at +0x18 and +8 of the object (EH-framed leaf))
// Clears the byte flags at +0x18 and +8 of the object (EH-framed leaf).
extern "C" void sub_14127a610(char* p) {
    try {
        if (p[0x18]) p[0x18] = 0;
        if (p[0x8]) p[0x8] = 0;
    } catch (...) {
        throw;
    }
}
