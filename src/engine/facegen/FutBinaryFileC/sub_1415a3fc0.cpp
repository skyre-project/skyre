// name: _Xlength_error  // src: GUESS (confidence: medium) (Thunk passes the fixed "vector<T> too long" message to the throw helper, matching MSVC STL's _Xlengt)
// sub_1415a3fc0: throws std::length_error("vector<T> too long") via _Xlength_error.
#include "global_names.h"  // global names
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);
extern "C" char DAT_141b58048[];

extern "C" __declspec(noreturn) void sub_1415a3fc0(void) {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
