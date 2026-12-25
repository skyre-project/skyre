// name: std::vector::_Destroy_all_14139f8e0  // src: GUESS (confidence: medium) (destroys the elements from first to last)
// sub_14139f8e0: forwards three qwords of a context struct to sub_14139ea80 and returns its result.
extern "C" void* std_Destroy_range_0x88_9ea80(void*, void*, void*);  // 14139ea80

extern "C" void* sub_14139f8e0(void** a) {
    try {
        return std_Destroy_range_0x88_9ea80(a[0], a[1], a[2]);
    } catch (...) {
        throw;
    }
}
