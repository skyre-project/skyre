// name: BSRandom::Float  // src: FO4_PDB (BSRandom::Float, grow rv6 G1)
// sub_1401d6e40 -- lerp(a, b, u) with u a uniform random in [0,1) from a function-local-static RNG
// (DAT_14219e810, guard DAT_14219f1dc): u = sub_140ce44e0(rng, 0xffffffff) * 2^-32.
#include "global_names.h"  // global names
#include "singletons.h"
extern "C" {
int atexit(void(__cdecl*)(void));
void dtor_14173f640(void);
void MersenneTwister_ctor(void*);
unsigned BSRandom_UnsignedInt(BSRandom*, unsigned);
}
extern "C" float sub_1401d6e40(float a, float b) throw(...) {
    BSRandom* random = QInstance<BSRandom>();
    unsigned r = BSRandom_UnsignedInt(random, 0xffffffffu);
    return (float)r * 2.3283064e-10f * (b - a) + a;
}
