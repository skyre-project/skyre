#include "global_names.h"
// name: std::vector::_Xlen_141274340  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_141274340: raises std::out_of_range("invalid array<T, N> subscript") (noreturn)
extern "C" char DAT_141acfa50[];
extern "C" __declspec(noreturn) void std_Xout_of_range(const char* msg);

extern "C" __declspec(noreturn) void sub_141274340(void) {
    std_Xout_of_range(str_invalidArrayTNSubscript);
}
