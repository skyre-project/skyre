// name: std::vector::_Xlen_14128a790  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_14128a790: raises std::length_error("vector<T> too long") via _Xlength_error (noreturn).
#include "global_names.h"  // global names
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* what);
extern "C" char DAT_141b58048[];

extern "C" __declspec(noreturn) void sub_14128a790() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
