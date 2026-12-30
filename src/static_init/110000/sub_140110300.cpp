// name: InitStringFromSettingOrDefault  // src: GUESS (confidence: low) (zeroes BSStr, picks *a1 or default DAT string, then calls sub_14010d710 to copy it)
// sub_140110300: init string output from *a1 (or the default string), then call sub_14010d710(out, src, 0); returns out.
#include "global_names.h"  // global names
struct BSStr { void* data; unsigned size; };
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];
extern "C" void* sub_140110300(char** source /* src: GUESS (medium) */, BSStr* out /* src: GUESS (medium) */) {
    out->data = 0;
    out->size = 0;
    const char* v = str_Empty_19;
    if (*source)
        v = *source;
    BSString_Set_0d710(out, v, 0);
    return out;
}
