// name: std::vector::_Xlen_14139b850  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_14139b850: noreturn stub raising std::length_error("vector<T> too long") via _Xlength_error.
#include "global_names.h"  // global names
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);
extern "C" char DAT_141b58048[];

extern "C" void sub_14139b850() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
