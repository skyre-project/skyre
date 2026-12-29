#include "global_names.h"
// name: std::vector::_Xlen_14142b810  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_14142b810: raises std::length_error("vector<bool> too long") via _Xlength_error (noreturn).
extern "C" char DAT_141b149d0[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char*);

extern "C" void sub_14142b810() {
    std_Xlength_error_a6ca9(str_vectorBoolTooLong);
}
