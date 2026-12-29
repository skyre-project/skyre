// name: CreatureSounds::~CreatureSounds  // src: GUESS (confidence: high) (destroys the eight sound arrays of the NPC's 0x40-byte sounds object just before it is deleted)
// sub_1403aee80: forwards its single argument to sub_1403af1c0 and returns the result (EH-frame wrapper).
extern "C" long long sub_1403af1c0(long long buckets);

extern "C" long long sub_1403aee80(long long buckets /* src: GUESS (medium) */) {
    try {
        return sub_1403af1c0(buckets);
    } catch (...) {
        throw;
    }
}
