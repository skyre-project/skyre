// name: std::vector::_Xlen_140a7fa00  // src: GUESS (confidence: high) (noreturn thunk that raises std::length_error("vector<T> too long") via _Xlength_error)
// sub_140a7fa00: noreturn thunk that raises std::length_error("vector<T> too long") via _Xlength_error.
#include "global_names.h"  // global names
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);
extern "C" char DAT_141b58048[];

extern "C" void sub_140a7fa00() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
