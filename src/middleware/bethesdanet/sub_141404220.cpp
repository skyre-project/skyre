// name: std::vector::_Xlen_141404220  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// Throws std::length_error("vector<T> too long") via retail _Xlength_error.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);
extern "C" char DAT_141b58048[];

extern "C" __declspec(noreturn) void sub_141404220() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
