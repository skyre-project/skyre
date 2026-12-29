// name: TESNPC::GetMorphNameForSlider  // src: GUESS (confidence: high) (gives the morph name of a face slider by index, the second one for the positive side of two-sided sliders)
// sub_1403bf460: selects one of two 8-byte fields from 24-byte table DAT_14209c690 by index and sign of a2
#include <stdint.h>
#include "global_names.h"  // global names
struct Opaque_1403bf460_res;

namespace {
struct Entry14209c690 {
    int32_t kind;
    int32_t pad;
    void* first;
    void* second;
};
}  // namespace

extern "C" Entry14209c690 DAT_14209c690[];

extern "C" void* sub_1403bf460(int idx, float val) {
    const Entry14209c690& e = g_SelectEntryBySign_data[idx];
    Opaque_1403bf460_res* res = (Opaque_1403bf460_res*)(e.first);
    if (e.kind == 2 && val >= 0.0f) {
        return e.second;
    }
    return res;
}
