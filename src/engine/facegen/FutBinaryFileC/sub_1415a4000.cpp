// name: _Xlength_error  // src: GUESS (confidence: medium) (Passes the "vector<T> too long" string to a noreturn throw; this is the MSVC STL length_error helper)
// sub_1415a4000: throws std::length_error via _Xlength_error("vector<T> too long").
#include "global_names.h"  // global names
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);
extern "C" char DAT_141b58048[];

extern "C" void sub_1415a4000(void) {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
