// name: _Xlength_error  // src: GUESS (confidence: high) (MSVC STL helper; passes a "vector<T> too long" message to sub_1415a6ca9 then breaks)
// sub_14058fd40: raises std::length_error("vector<T> too long") via _Xlength_error.
#include "global_names.h"  // global names
#include <intrin.h>
extern "C" char DAT_141b58048[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);

extern "C" __declspec(noreturn) void sub_14058fd40(void) {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
