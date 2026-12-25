// name: _Xlength_error  // src: GUESS (confidence: high) (passes the "vector<T> too long" string to the noreturn throw helper, the MSVC STL length_error patte)
// sub_1405833e0: throws std::length_error via _Xlength_error("vector<T> too long").
#include "global_names.h"  // global names
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);
extern "C" char DAT_141b58048[];

extern "C" __declspec(noreturn) void sub_1405833e0() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
