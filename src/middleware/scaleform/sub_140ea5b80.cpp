#include "global_names.h"
// name: std::_Xlength_error_140ea5b80  // src: GUESS (confidence: medium) (throws the length error with the text "string too long")
// sub_140ea5b80: std::_Xlength_error("string too long") (noreturn stub)
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);
extern "C" char DAT_141a412f8[];

extern "C" __declspec(noreturn) void sub_140ea5b80() {
    std_Xlength_error_a6ca9(str_stringTooLong);
}
