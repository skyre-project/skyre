// name: MovementVectorField::FindBestDirection  // src: GUESS (confidence: medium) (vtable-driven argmax over float samples; copies the 16-byte record at the best sample into *a2; returns best > 0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141250bf0: vtable-driven argmax over float samples; copies the 16-byte record at the best sample into *a2; returns best > 0.
#include "global_names.h"  // global names
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

namespace {
struct Vec4 {
    float f[4];
};
struct Frame {
    float v6;
    Vec4 v7;
};
}

extern "C" bool sub_141250bf0(void* cursor /* src: GUESS (medium) */, Vec4* bestVector /* src: GUESS (medium) */) {
    Frame s;
    s.v7.f[0] = NiPoint3_ZERO;
    s.v7.f[1] = g_HighProcessData_ctor_float;
    s.v7.f[2] = g_HighProcessData_ctor_float_2;
    s.v6 = 0.0f;
    s.v7.f[3] = 0.0f;
    if (!(*(bool (**)(void*, float*))(*(char**)cursor + 0x8))(cursor, &s.v6))
        return false;
    float bestValue = s.v6;
    *bestVector = s.v7;
    while ((*(bool (**)(void*, float*))(*(char**)cursor + 0x10))(cursor, &s.v6)) {
        if (s.v6 > bestValue) {
            bestValue = s.v6;
            *bestVector = s.v7;
        }
    }
    return bestValue > 0.0f;
}
