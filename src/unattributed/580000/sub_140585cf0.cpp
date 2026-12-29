#include "global_names.h"
// name: ThrowVectorTooLongError  // src: GUESS (confidence: medium) (single call to _Xlength_error with the "vector<T> too long" string)
// sub_140585cf0: throws std::length_error via _Xlength_error("vector<T> too long")
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);
extern "C" char DAT_141b58048[];

extern "C" void sub_140585cf0() {
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
