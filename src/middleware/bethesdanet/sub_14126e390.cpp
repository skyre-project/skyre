// name: std::vector::_Destroy_all_14126e390  // src: GUESS (confidence: medium) (destroys the elements from first to last)
// sub_14126e390: forwards (p[0], p[1], p[2]) to sub_1412651b0 and returns its result.
extern "C" void* std_Destroy_range_0x1C8(void* a, void* b, void* c);  // 1412651b0

extern "C" void* sub_14126e390(void** p) {
    try {
        return std_Destroy_range_0x1C8(p[0], p[1], p[2]);
    } catch (...) {
        throw;
    }
}
