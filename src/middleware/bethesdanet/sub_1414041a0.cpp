#include "global_names.h"
// name: std::vector::_Xlen_1414041a0  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_1414041a0: throws std::length_error via _Xlength_error with the "vector<T> too long" message.
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);
extern "C" char DAT_141b58048[];

extern "C" __declspec(noreturn) void sub_1414041a0() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
