// name: std::vector::_Xlen_14146e0d0  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_14146e0d0: std::_Xlength_error("vector<T> too long") (noreturn)
#include "global_names.h"  // global names
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* what);
extern "C" char DAT_141b58048[];

extern "C" __declspec(noreturn) void sub_14146e0d0() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
