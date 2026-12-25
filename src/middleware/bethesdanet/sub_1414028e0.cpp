// name: DestroyRange  // src: GUESS (confidence: medium) (std::_Destroy_range shape: allocator plus [first, last) forwarded to the element destroy loop)
// sub_1414028e0: destroys the elements in [first, last) by handing the range (and the allocator) to the destroy loop.

extern "C" void std_Destroy_range_0x60_f43f0(void* first, void* last, void* alloc);  // 1413f43f0

extern "C" void sub_1414028e0(void* alloc /* src: GUESS (medium) */, void* first /* src: GUESS (high) */, void* last /* src: GUESS (high) */) {
    std_Destroy_range_0x60_f43f0(first, last, alloc);
}
