// name: std::vector::_Xlen_140a7fa20  // src: GUESS (confidence: high) (raises std::length_error("vector<T> too long") via _Xlength_error; never returns)
// sub_140a7fa20: raises std::length_error("vector<T> too long") via _Xlength_error; never returns.
#include "global_names.h"  // global names
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* what);
extern "C" char DAT_141b58048[];

extern "C" __declspec(noreturn) void sub_140a7fa20() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
    __assume(0);
}
