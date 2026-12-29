// name: std::vector::_Xlen_14135aef0  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_14135aef0: noreturn stub raising std::length_error("vector<T> too long") via _Xlength_error.
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_141b58048[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);
extern "C" __declspec(noreturn) void sub_14135aef0() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
