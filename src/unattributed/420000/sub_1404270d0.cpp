// name: RollRandomChance  // src: GUESS (confidence: medium) (draws an RNG value scaled to [0,1 and returns whether the input chance passes)
// sub_1404270d0: returns (a1 >= (float)sub_140ce44e0(sub_1401ea850(), 0xFFFFFFFF) * 2^-32)
#include "global_names.h"  // global names

// Opaque_1404270d0_rng: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404270d0_rng;
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" float DAT_1417f7cf0;

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1404270d0(float chance /* src: GUESS (medium) */) {
    Opaque_1404270d0_rng* rng = (Opaque_1404270d0_rng*)GetSharedRandomGenerator();  // src: GUESS (medium)
    return (unsigned int)(bool)(chance >= (float)((float)(long long)BSRandom_UnsignedInt(rng, 0xFFFFFFFFu) * kFloat_2p328306em10));
}
