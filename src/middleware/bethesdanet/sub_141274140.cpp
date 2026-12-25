// name: std::vector::_Xlen_141274140  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_141274140: raises std::length_error via _Xlength_error("vector<T> too long").
#include "global_names.h"  // global names
extern "C" char DAT_141b58048[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char*);

extern "C" void sub_141274140() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
