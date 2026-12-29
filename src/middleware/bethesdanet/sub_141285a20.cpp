#include "global_names.h"
// name: std::vector::_Xlen_141285a20  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_141285a20: throws std::length_error("vector<T> too long") via _Xlength_error.
extern "C" [[noreturn]] void std_Xlength_error_a6ca9(const char* msg);  // 1415a6ca9
extern "C" char DAT_141b58048[];

extern "C" [[noreturn]] void sub_141285a20(void) {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
