// name: std::vector::_Xlen_140a7f9e0  // src: GUESS (confidence: high) (throws std::length_error via _Xlength_error("vector<T> too long"); never returns)
// sub_140a7f9e0: throws std::length_error via _Xlength_error("vector<T> too long"); never returns.
#include "global_names.h"  // global names
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);
extern "C" char DAT_141b58048[];

extern "C" __declspec(noreturn) void sub_140a7f9e0() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
