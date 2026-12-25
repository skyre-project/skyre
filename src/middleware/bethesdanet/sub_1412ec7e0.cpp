// name: std::vector::_Xlen_1412ec7e0  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_1412ec7e0: throws std::length_error("vector<T> too long") via _Xlength_error (noreturn).
#include "global_names.h"  // global names
extern "C" char DAT_141b58048[];
extern "C" void std_Xlength_error_a6ca9(void*);  // 1415a6ca9

extern "C" void sub_1412ec7e0() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
    __assume(0);
}
