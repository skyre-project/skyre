// name: std::vector::_Xlen_141459c20  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_141459c20: raises std::length_error("vector<T> too long") via _Xlength_error (never returns).
#include "global_names.h"  // global names
extern "C" char DAT_141b58048[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);

extern "C" __declspec(noreturn) void sub_141459c20() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
