// name: std::vector::_Xlen_1414121c0  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// Throws std::length_error("vector<T> too long") via _Xlength_error; does not return.
#include "global_names.h"  // global names
extern "C" char DAT_141b58048[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char*);

extern "C" void sub_1414121c0() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
