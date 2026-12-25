// name: std::vector::_Xlen_141274240  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_141274240: std::_Xlength_error("vector<T> too long") - noreturn throw helper.
#include "global_names.h"  // global names
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);
extern "C" char DAT_141b58048[];

extern "C" void sub_141274240(void) {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
