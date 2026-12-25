// name: std::vector::_Destroy_all_14126e150  // src: GUESS (confidence: medium) (destroys the elements from first to last)
// Forwards the three pointer fields of *a (+0x0, +0x8, +0x10) to sub_141264e70 and returns its result.
#include <windows.h>
extern "C" void std_Destroy_range_64e70(void*, void*, void*);  // 141264e70
extern "C" void sub_14126e150(void** a) {
    try {
        std_Destroy_range_64e70(a[0], a[1], a[2]);
    } catch (...) {
        throw;
    }
}
