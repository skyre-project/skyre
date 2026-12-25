// name: GetGlobalPoint3  // src: GUESS (confidence: low) (copies three fixed globals into out and returns it; the owning class is unclear)
// sub_140f24790: copies global NiPoint3 (DAT_14331c458..460) into out and returns out.
#include "global_names.h"  // global names
struct Opaque_140f24790_self;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

extern "C" float* sub_140f24790(Opaque_140f24790_self* self, float* out) {
    (void)self;
    float x = NiPoint3_ZERO;
    float y = g_HighProcessData_ctor_float;
    out[0] = x;
    out[2] = g_HighProcessData_ctor_float_2;
    out[1] = y;
    return out;
}
