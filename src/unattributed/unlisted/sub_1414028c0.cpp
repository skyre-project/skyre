// name: std::_Destroy_range_wrapper  // src: GUESS (confidence: medium) (thin wrapper that forwards its three arguments to sub_1413f4370, which destroys the range [first, last) of 0x2B40-byte elements)
// sub_1414028c0: forwards a destroy-range request to sub_1413f4370, passing the range first and then last, followed by v.

extern "C" void std_Destroy_range_f4370(char* first /* src: GUESS (high) */, char* last /* src: GUESS (high) */, char** v /* src: GUESS (high) */);  // 1413f4370

extern "C" void sub_1414028c0(char** v /* src: GUESS (high) */, char* first /* src: GUESS (high) */, char* last /* src: GUESS (high) */) {
    std_Destroy_range_f4370(first, last, v);
}
