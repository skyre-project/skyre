// name: std::vector::_Xlen_1412ea3d0  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_1412ea3d0: throws std::length_error("vector<T> too long") via _Xlength_error; never returns.
#include "global_names.h"  // global names
extern "C" char DAT_141b58048[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);

extern "C" __declspec(noreturn) void sub_1412ea3d0(void) {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
