// name: std::_Destroy_range<0xC0>  // src: GUESS (confidence: high) (destroys each 0xC0-byte element)
#include <windows.h>

extern "C" void* bnet_RecordC0_delete(void* p, int flags);  // 14126ff30

extern "C" void* sub_141402b80(void* unusedArg /* src: GUESS (low) */, char* a2, char* last /* src: GUESS (high) */) {
    void* result;
    if (a2 != last) {
        char* p = a2;
        do {
            if (p)
                result = bnet_RecordC0_delete(p, 0);
            p += 0xc0;
        } while (p != last);
    }
    return result;
}
