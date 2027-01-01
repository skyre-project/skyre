// name: RandomFloat  // src: GUESS (confidence: medium) (draws 32-bit value from static generator, scales by 2^-32 into [0,1)
// sub_1411fd340 -- uniform random float in [0,1): draws a 32-bit value from retail's thread-safe static generator
// DAT_14219e810 (guard DAT_14219f1dc, ctor sub_140ce4400, atexit dtor_14173f640; shared with sub_1403b77d0) and scales
// by 2^-32. Uses retail's own object and guard (a private function-local static split the generator).
#include "global_names.h"  // global names
#include "singletons.h"
extern "C" char* MersenneTwister_ctor(void*);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(BSRandom*, unsigned int);  // 140ce44e0

extern "C" float sub_1411fd340() throw(...) {
    BSRandom* random = QInstance<BSRandom>();
    unsigned rawBits = BSRandom_UnsignedInt(random, 0xffffffff);  // src: GUESS (medium) 32-bit draw from the generator
    return (float)rawBits * 2.3283064e-10f;
}
