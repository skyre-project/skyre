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

namespace {
// one weighted value as the source hands it out
struct WeightedValue_1411fdc50 {
    float weight;  // 00
    float value;   // 04
};

// the source's virtual GetFirst (slot 01, vtable +8)
bool GetFirst_1411fdc50(void* source, WeightedValue_1411fdc50* entry) {
    return (*(bool (**)(void*, WeightedValue_1411fdc50*))(*(char**)source + 0x8))(source, entry);
}

// the source's virtual GetNext (slot 02, vtable +0x10)
bool GetNext_1411fdc50(void* source, WeightedValue_1411fdc50* entry) {
    return (*(bool (**)(void*, WeightedValue_1411fdc50*))(*(char**)source + 0x10))(source, entry);
}
}

// sub_1411fdc50  name: MovementArbitrationAverage<float>::Arbitrate  // src: FO4_PDB (MovementArbitrationAverage<float>::Arbitrate, vtable sim 0.79)
// sub_1411fdc50: averages the values of the source that have a non-zero weight into *out; false when there are none or the weights sum to zero
// body: MUDCRAB (skyrim/ai/movement/MovementArbitrationAverage_11fdc50.cpp)
char MovementArbitrationAverage::Arbitrate(void* iter /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(1411fdc50);
    bool averaged = false;
    WeightedValue_1411fdc50 entry;
    entry.weight = 0.0f;
    if (GetFirst_1411fdc50(iter, &entry)) {
        // the first value with a weight starts the sum
        float totalWeight = entry.weight;
        bool found = true;
        while (totalWeight == 0.0f) {
            if (!GetNext_1411fdc50(iter, &entry)) {
                found = false;
                break;
            }
            totalWeight = entry.weight;
        }
        if (found) {
            *out = entry.value;
            while (GetNext_1411fdc50(iter, &entry)) {
                const float weight = entry.weight;
                if (weight != 0.0f) {
                    *out += entry.value;
                    totalWeight += weight;
                }
            }
            if (totalWeight != 0.0f) {
                *out /= totalWeight;
                averaged = true;
            }
        }
    }
    return averaged;
}
