#include "global_names.h"
// name: std::deque::_Xlen  // src: GUESS (confidence: high) (throws the length error with the text "deque<T> too long")
extern "C" char DAT_1419b6960[];
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);

extern "C" __declspec(noreturn) void sub_140a7f960(void) {
    std_Xlength_error_a6ca9(str_dequeTTooLong);
}
