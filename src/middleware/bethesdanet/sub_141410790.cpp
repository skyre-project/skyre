// name: std::vector::_Destroy_all_141410790  // src: GUESS (confidence: medium) (destroys the elements from first to last)
// Forwards the three qword fields of *a (+0, +8, +0x10) to sub_14137bde0 and returns its result.
extern "C" void* std_Destroy_range_7bde0(void*, void*, void*);  // 14137bde0

extern "C" void* sub_141410790(void** a) {
    try {
        return std_Destroy_range_7bde0(a[0], a[1], a[2]);
    } catch (...) {
        throw;
    }
}
