// name: std::vector::_Xlen_1412ea390  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_1412ea390: noreturn stub that raises std::length_error("vector<T> too long").
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);

extern "C" __declspec(noreturn) void sub_1412ea390(void) {
    std_Xlength_error_a6ca9("vector<T> too long");
}
