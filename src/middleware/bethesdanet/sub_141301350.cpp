// name: std::vector::_Xlen_141301350  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_141301350: calls _Xlength_error("vector<T> too long") (never returns); trailing int3 pad.
#include <windows.h>
#include "global_names.h"  // global names
#include <intrin.h>
extern "C" char DAT_141b58048[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);
extern "C" __declspec(noreturn) void sub_141301350(void) {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
