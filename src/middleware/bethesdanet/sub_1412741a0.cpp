#include "global_names.h"
// name: std::vector::_Xlen_1412741a0  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_1412741a0: raises std::length_error("vector<T> too long") via _Xlength_error (noreturn).
extern "C" char DAT_141b58048[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);

extern "C" void __declspec(noreturn) sub_1412741a0(void) {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
