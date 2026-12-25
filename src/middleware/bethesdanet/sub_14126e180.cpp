// name: std::vector::_Destroy_all_14126e180  // src: GUESS (confidence: medium) (destroys the elements from first to last)
extern "C" void* std_Destroy_range_64ee0(void*, void*, void*);  // 141264ee0
extern "C" void* sub_14126e180(void** p) {
    try {
        return std_Destroy_range_64ee0(p[0], p[1], p[2]);
    } catch (...) { throw; }
}
