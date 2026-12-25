// name: SelectWeightedEntry  // src: GUESS (confidence: low) (rolls random value below total weight at +0x48, walks cumulative weights, returns the selected entry)
// sub_1407f1f60: weighted pick over table at a1+0x30 (count at +0x4c), returns qword at a1[2*idx] or 0

// Opaque_1407f1f60_rng: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407f1f60_rng;
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0

extern "C" __int64 sub_1407f1f60(unsigned int* table /* src: GUESS (medium) weight table header */) {
    unsigned int totalWeight = table[0x12];  // src: GUESS (medium) total of the weights
    Opaque_1407f1f60_rng* rng = (Opaque_1407f1f60_rng*)GetSharedRandomGenerator();  // src: GUESS (low) random generator state
    unsigned int roll = BSRandom_UnsignedInt(rng, totalWeight);  // src: GUESS (medium) random roll in [0, total)
    unsigned int count = table[0x13];  // src: GUESS (high) entry count at +0x4c
    unsigned int index = 0;  // src: GUESS (high) selected entry index
    if (!count)
        return 0;
    for (unsigned int* weight = table + 0xC; roll >= *weight; ++weight) {  // src: GUESS (medium) walk cumulative weights
        roll -= *weight;
        index = index + 1;
        if (index >= count)
            return 0;
    }
    return *(__int64*)&table[2 * index];
}
