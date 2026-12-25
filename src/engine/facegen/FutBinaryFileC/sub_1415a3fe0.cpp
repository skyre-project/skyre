// name: _Xlength_error  // src: GUESS (confidence: high) (passes the "vector<T> too long" string to the throw helper, which is MSVC's standard _Xlength_error)
// sub_1415a3fe0: raises std::length_error("vector<T> too long") via _Xlength_error.
#include "global_names.h"  // global names
extern "C" char DAT_141b58048[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);

extern "C" __declspec(noreturn) void sub_1415a3fe0(void) {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
