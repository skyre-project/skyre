// name: ThrowVectorLengthError  // src: GUESS (confidence: medium) (noreturn wrapper passing the "vector<T> too long" string to _Xlength_error)
// sub_141033c30: throws std::length_error("vector<T> too long") via _Xlength_error; never returns.
#include "global_names.h"  // global names
extern "C" char DAT_141b58048[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char*);

extern "C" __declspec(noreturn) void sub_141033c30() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
