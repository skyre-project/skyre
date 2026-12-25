// name: BSString::Assign  // src: GUESS (confidence: medium) (copies the dereferenced const char* into the string via sub_14010d710, falling back to a default glo)
#include "global_names.h"  // global names
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

extern "C" BSStr* sub_14010c430(BSStr* object /* src: GUESS (low) */, const char** sourceText /* src: GUESS (medium) */) {
    const char* src = *sourceText ? *sourceText : str_Empty_19;
    BSString_Set_0d710(object, src, 0);
    return object;
}
