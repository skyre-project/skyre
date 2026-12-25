// name: RandomFloatSymmetric  // src: GUESS (confidence: low) (draws a uniform random uint from the RNG and maps it to a float in [-range, range)
// sub_140526f60: float rand-scale helper; returns (float)(uint)sub_140ce44e0(sub_1401ea850(), ~0u) * (a1 * 2^-31) - a1

// Opaque_140526f60_rng: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140526f60_rng;
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0

extern "C" float sub_140526f60(float range /* src: GUESS (low) */) {
    Opaque_140526f60_rng* rng = (Opaque_140526f60_rng*)GetSharedRandomGenerator();  // src: GUESS (medium)
    unsigned roll = BSRandom_UnsignedInt(rng, 0xFFFFFFFFu);  // src: GUESS (medium)
    float scale = range * 4.6566129e-10f;  // src: GUESS (medium)
    return (float)(long long)roll * scale - range;
}
