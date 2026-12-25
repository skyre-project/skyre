// name: std::vector::_Xlen_141348e80  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_141348e80: raises std::length_error("vector<T> too long") via _Xlength_error (noreturn)
#include "global_names.h"  // global names
extern "C" char DAT_141b58048[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* what);

extern "C" void sub_141348e80(void) {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
