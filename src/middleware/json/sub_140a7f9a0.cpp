#include "global_names.h"
// name: std::deque::_Xlen_140a7f9a0  // src: GUESS (confidence: high) (Throws std::length_error("deque<T> too long") via _Xlength_error; never returns)
// Throws std::length_error("deque<T> too long") via _Xlength_error; never returns.
extern "C" char DAT_1419b6960[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);

extern "C" __declspec(noreturn) void sub_140a7f9a0() {
    std_Xlength_error_a6ca9(str_dequeTTooLong);
}
