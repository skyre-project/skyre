// name: std::vector::_Xlen_141404320  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_141404320: noreturn stub that calls std::_Xlength_error("vector<T> too long") via DAT_141b58048.
#include "global_names.h"  // global names
extern "C" char DAT_141b58048[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);

extern "C" __declspec(noreturn) void sub_141404320(void) {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
