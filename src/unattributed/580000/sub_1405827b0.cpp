// name: _Xlength_error  // src: GUESS (confidence: high) (noreturn wrapper passing the fixed "vector<T> too long" message to the throw helper, matching MSVC S)
// sub_1405827b0: throws std::length_error("vector<T> too long") via _Xlength_error (noreturn).
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141b58048[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);
extern "C" __declspec(noreturn) void sub_1405827b0() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
