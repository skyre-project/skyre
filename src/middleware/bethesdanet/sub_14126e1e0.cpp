// name: std::vector::_Destroy_all_14126e1e0  // src: GUESS (confidence: medium) (destroys the elements from first to last)
// sub_14126e1e0: tail-forwards a 3-field record (rcx+0,+8,+0x10) to sub_141264fd0 inside an EH scope.
extern "C" void* std_Destroy_range_0x910(void*, void*, void*);  // 141264fd0

extern "C" void* sub_14126e1e0(void** self /* src: GUESS (medium) */) {
    try {
        return std_Destroy_range_0x910(self[0], self[1], self[2]);
    } catch (...) {
        throw;
    }
}
