// name: _Xlength_error  // src: GUESS (confidence: medium) (noreturn wrapper that passes the "vector<T> too long" message to the throw helper)
// sub_14043e210: throws std::length_error("vector<T> too long") via _Xlength_error (no return)
#include "global_names.h"  // global names
extern "C" char DAT_141b58048[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);

extern "C" __declspec(noreturn) void sub_14043e210(void) {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
