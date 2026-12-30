// name: std::vector::_Destroy_all_14126e1b0  // src: GUESS (confidence: medium) (destroys the elements from first to last)
#include <windows.h>
extern "C" void std_Destroy_range_64f50(void*, void*, void*);  // 141264f50
extern "C" void sub_14126e1b0(void** self /* src: GUESS (medium) */) {
    try {
        std_Destroy_range_64f50(self[0], self[1], self[2]);
    } catch (...) { throw; }
}
