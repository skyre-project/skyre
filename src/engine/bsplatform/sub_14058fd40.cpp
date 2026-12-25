// name: _Xlength_error  // src: GUESS (confidence: high) (MSVC STL helper; passes a "vector<T> too long" message to sub_1415a6ca9 then breaks)
// sub_14058fd40: raises std::length_error("vector<T> too long") via _Xlength_error.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b58048[];
extern "C" void std_Xlength_error_a6ca9(const char* msg);  // 1415a6ca9

extern "C" void sub_14058fd40(void) {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
    __debugbreak();
}
