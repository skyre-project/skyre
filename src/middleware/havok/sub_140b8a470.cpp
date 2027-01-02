// name: hkpConstraintSolverSetup::subSolve  // src: HAVOK_SDK (between matched neighbours of the same object 0.724; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpConstraintSolverSetup::subSolve(hkpConstraintSolverResources &,hkpConstraintSolverSetup::SolverMode))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b8a470: reset/shift per-frame state block (3 slots), zero dword buffer, call sub_140c1ab60 on changes
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/Struct_140b89660.h"
extern "C" void hkSolver_SolvePass(long long, long long, long long, long long);  // 140c1ab60

extern "C" long long sub_140b8a470(Struct_140b89660* object /* src: GUESS (low) */, int mode) {
    unsigned int* i;
    long long* unk58;
    long long remaining;
    long long result;
    if (!mode) {
        object->unk58 = object->unk40;
        object->unk78 = object->unk60;
        object->unk98 = (long long)object->unk80;
    }
    for (i = (unsigned int*)object->unkC0; (unsigned long long)i < (unsigned long long)object->unkB8; ++i)
        *i = 0;
    unk58 = &object->unk58;
    object->unkC0 = object->unkB8;
    remaining = 3;
    do {
        if (unk58[0] != unk58[-1])
            hkSolver_SolvePass((long long)object->unk08, unk58[0], (long long)object->velocityAccumulators, (long long)object->unkA8);
        result = unk58[-1];
        unk58[0] = result;
        unk58 += 4;
        --remaining;
    } while (remaining);
    return result;
}
