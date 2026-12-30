// name: SafeReadFloatArrayElement  // src: GUESS (confidence: low) (bounds-checks index against count at +0x1c, reads float at +0x20 data, returns 0 on NaN)
#include <math.h>
// sub_1403b1f10: bounds/null/NaN-checked float array read from self (returns 0.0f on failure)
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1403b1f10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403b1f10_self {
    unsigned char _pad_0[0x1C];
    unsigned int count;                 // 1C  src: GUESS (medium)
    void* values;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b1f10_self) == 0x28, "Struct_1403b1f10_self layout");
}
extern "C" __declspec(dllimport) int __cdecl _isnan(double);
extern "C" float sub_1403b1f10(Struct_1403b1f10_self* self /* src: GUESS (low) */, int index /* src: GUESS (medium) */) {
    if (index < 0)
        return 0.0f;
    if ((unsigned)index >= self->count)
        return 0.0f;
    float* data = (float*)self->values;  // src: GUESS (medium)
    if (!data)
        return 0.0f;
    s64 i = index;  // src: GUESS (medium)
    if (_isnan(data[i]))
        return 0.0f;
    return (((float*)self->values))[i];
}
