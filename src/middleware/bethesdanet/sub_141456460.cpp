// name: std::vector::_Xlen_141456460  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_141456460: throws std::length_error via _Xlength_error("vector<T> too long").
#include <windows.h>
#include "global_names.h"  // global names

extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);
extern "C" char DAT_141b58048[];

extern "C" __declspec(noreturn) void sub_141456460() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
