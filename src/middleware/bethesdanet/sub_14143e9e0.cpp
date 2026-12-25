// name: std::vector::_Xlen_14143e9e0  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_14143e9e0: raises std::length_error("vector<T> too long") via _Xlength_error (noreturn).
#include "global_names.h"  // global names
extern "C" char DAT_141b58048[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char*);

extern "C" void __declspec(noreturn) sub_14143e9e0() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
