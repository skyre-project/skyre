#include "global_names.h"
// name: std::deque::_Xlen_140a7f980  // src: GUESS (confidence: high) (raises std::_Xlength_error("deque<T> too long"); never returns)
// sub_140a7f980: raises std::_Xlength_error("deque<T> too long"); never returns.
extern "C" char DAT_1419b6960[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);

extern "C" __declspec(noreturn) void sub_140a7f980(void) {
    std_Xlength_error_a6ca9(str_dequeTTooLong);
}
