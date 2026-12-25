// name: std::vector::_Xlen_1414041e0  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_1414041e0: noreturn stub, calls _Xlength_error("vector<T> too long")
#include "global_names.h"  // global names
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);
extern "C" char DAT_141b58048[];

extern "C" __declspec(noreturn) void sub_1414041e0() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
