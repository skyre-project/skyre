// name: std::vector::_Xlen_141318c60  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_141318c60: throws std::length_error("vector<T> too long") via _Xlength_error (noreturn).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b58048[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* what);

extern "C" __declspec(noreturn) void sub_141318c60(void) {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
