// name: std::_Xlength_error  // src: GUESS (confidence: high) (noreturn wrapper passing the standard MSVC "vector<T> too long" message; sole caller is _Emplace_rea)
// sub_140a74ed0: throws std::length_error("vector<T> too long") via _Xlength_error (noreturn)
#include "global_names.h"  // global names
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);
extern "C" char DAT_141b58048[];

extern "C" __declspec(noreturn) void sub_140a74ed0() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
