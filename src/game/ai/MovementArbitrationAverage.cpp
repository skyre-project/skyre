// MovementArbitrationAverage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementArbitrationAverage.h
#include "types/MovementArbitrationAverage.h"
#include "global_names.h"  // global names
extern "C" char DAT_141ac1298[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411fda60  name: MovementArbitrationAverage<float>::`scalar deleting destructor'  // src: FO4_PDB (MovementArbitrationAverage<float>::`scalar deleting destructor', vtable sim 0.73)
MovementArbitrationAverage* MovementArbitrationAverage::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411fda60);
    *(void**)this = MovementArbitrationScheme_float_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1411fdc50  name: MovementArbitrationAverage<float>::Arbitrate  // src: FO4_PDB (MovementArbitrationAverage<float>::Arbitrate, vtable sim 0.79)
// sub_1411fdc50: iterates obj via vtable (+8 first, then +0x10); accumulates weighted float average into *out
char MovementArbitrationAverage::Arbitrate(void* iter /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(1411fdc50);
    float sample[2];  // src: GUESS (medium) {weight, value} pair filled by the iterator
    float weightSum;  // src: GUESS (medium) running total of weights
    sample[0] = 0.0f;
    if (!(*(char (**)(void*, float*))(*(char**)iter + 0x8))(iter, sample))
        return 0;
    weightSum = sample[0];
    if (weightSum == 0.0f) {
        // skip leading zero-weight samples until a non-zero weight is found
        while ((*(char (**)(void*, float*))(*(char**)iter + 0x10))(iter, sample)) {
            weightSum = sample[0];
            if (weightSum != 0.0f)
                goto LABEL_5;
        }
        return 0;
    }
LABEL_5:
    *out = sample[1];
    while ((*(char (**)(void*, float*))(*(char**)iter + 0x10))(iter, sample)) {
        if (sample[0] != 0.0f) {
            weightSum = weightSum + sample[0];
            *out = sample[1] + *out;
        }
    }
    if (weightSum == 0.0f)
        return 0;
    *out = *out / weightSum;
    return 1;
}
