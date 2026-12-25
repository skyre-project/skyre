// name: std::vector::_Xlen_1414041c0  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// Raises std::length_error("vector<T> too long") via _Xlength_error.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141b58048[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char*);
extern "C" __declspec(noreturn) void sub_1414041c0() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
