// NiParticles: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiParticles.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiParticles.cpp.
#include "types/NiParticles.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" volatile long DAT_14331d858;

// sub_140f05630  name: NiParticles::RecordParticleUpdate  // src: FO4_PDB (order: between 140f055e0 and 140f05990; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 25, here 24)
// sub_140f05630: atomic compare-and-swap addition to DAT_14331d858
// static
void NiParticles::RecordParticleUpdate(int delta) {
    SKD_FN(140f05630);
    if (delta != 0) {
        long cur;
        do {
            cur = NiParticles_uiParticlesUpdatedThisFrameS;
        } while (_InterlockedCompareExchange(&NiParticles_uiParticlesUpdatedThisFrameS, cur + delta, cur) != cur);
    }
}
