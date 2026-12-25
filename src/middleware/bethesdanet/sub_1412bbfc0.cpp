// name: std::vector::_Destroy_all_1412bbfc0  // src: GUESS (confidence: medium) (destroys the elements from first to last)
#include <windows.h>

extern "C" void* std_Destroy_range_bb990(void* a, void* b, void* c);  // 1412bb990

extern "C" void* sub_1412bbfc0(void** p) {
    try {
        return std_Destroy_range_bb990(p[0], p[1], p[2]);
    } catch (...) {
        throw;
    }
}
