// name: std::vector::_Xlen_14143b360  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
#include "global_names.h"  // global names
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);
extern "C" char DAT_141b58048[];

extern "C" void sub_14143b360() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
