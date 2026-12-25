// name: ScanSyncPattern  // src: GUESS (confidence: medium) (4-state machine matching 00 00 FF FF bytes, returns bytes consumed, saves state)
// syncsearch: scans up to a3 bytes from a2 with a 4-state machine stored in *a1; returns bytes consumed
extern "C" unsigned int sub_140a977f0(unsigned int* state /* src: GUESS (medium) */, unsigned char* data /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    unsigned int phase = *state;  // src: GUESS (medium) current sync phase, 0-3 (4 = done)
    unsigned int consumed = 0;  // src: GUESS (high) bytes consumed, returned to caller
    if (count) {
        do {
            if (phase >= 4)
                break;
            int byte = *data;  // src: GUESS (medium) byte under the cursor
            int expected = 0xFF;  // src: GUESS (medium) value that advances the phase
            // first two phases expect 00 bytes, last two expect FF bytes
            if (phase < 2)
                expected = 0;
            if (byte == expected) {
                ++phase;
            } else {
                // mismatch: restart the sequence, or fall back to phase 0 on a non-zero byte
                phase = 4 - phase;
                if ((unsigned char)byte)
                    phase = 0;
            }
            ++consumed;
            ++data;
        } while (consumed < count);
    }
    *state = phase;
    return consumed;  // src: GUESS (low)
}
