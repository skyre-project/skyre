// name: std::vector::_Xlen_14128a750  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_14128a750: throws std::length_error("vector<T> too long") via _Xlength_error (noreturn).
#include "global_names.h"  // global names
extern "C" char DAT_141b58048[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);

extern "C" void sub_14128a750() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
