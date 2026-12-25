// name: std::vector::_Xlen_14139b8b0  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_14139b8b0: throws std::length_error via _Xlength_error("vector<T> too long").
#include "global_names.h"  // global names
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);
extern "C" char DAT_141b58048[];

extern "C" __declspec(noreturn) void sub_14139b8b0(void) {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
