// name: std::vector::_Xlen_141404280  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_141404280: raises std::_Xlength_error("vector<T> too long") (noreturn thunk).
#include "global_names.h"  // global names
extern "C" char DAT_141b58048[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char*);

extern "C" void sub_141404280() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
