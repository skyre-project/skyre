// name: std::vector::_Destroy_all_14126e250  // src: GUESS (confidence: medium) (destroys the elements from first to last)
// sub_14126e250: forwards three qwords from a(*) to sub_1412650a0 and returns its result.
#include <windows.h>

extern "C" void* std_Destroy_range_650a0(void*, void*, void*);  // 1412650a0

extern "C" void* sub_14126e250(void** a) {
    try {
        return std_Destroy_range_650a0(a[0], a[1], a[2]);
    } catch (...) {
        throw;
    }
}
