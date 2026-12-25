// name: std::vector::_Xlen_1414564e0  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_1414564e0: raises std::length_error via _Xlength_error("vector<T> too long").
#include "global_names.h"  // global names
extern "C" char DAT_141b58048[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* what);

extern "C" __declspec(noreturn) void sub_1414564e0() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
