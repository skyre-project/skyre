// name: std::vector::_Xlen_141456480  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_141456480: throws std::length_error via _Xlength_error("vector<T> too long") (noreturn)
#include "global_names.h"  // global names
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);
extern "C" char DAT_141b58048[];

extern "C" void sub_141456480() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
    __assume(0);
}
