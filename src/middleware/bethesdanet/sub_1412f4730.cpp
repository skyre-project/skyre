// name: std::_Destroy_range<0x38>_1412f4730  // src: GUESS (confidence: high) (for each 0x38-byte element in [a2, a3), call BSPlatform::StringRecord38::~StringRecord38(elem))
// sub_1412f4730: for each 0x38-byte element in [a2, a3), call sub_1412f4280(elem).
#include <windows.h>
extern "C" void BSPlatform_StringRecord38_dtor(void* p);  // 1412f4280
extern "C" void sub_1412f4730(void* unusedArg /* src: GUESS (low) */, char* begin /* src: GUESS (medium) */, char* end /* src: GUESS (medium) */) {
    if (begin != end) {
        char* v = begin;
        do {
            BSPlatform_StringRecord38_dtor(v);
            v += 0x38;
        } while (v != end);
    }
}
