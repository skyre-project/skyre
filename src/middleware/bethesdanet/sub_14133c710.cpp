// name: std::vector::_Xlen_14133c710  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_14133c710: throws std::length_error via _Xlength_error("vector<T> too long"); never returns.
#include "global_names.h"  // global names
extern "C" char DAT_141b58048[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char*);

extern "C" void sub_14133c710(void) {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
