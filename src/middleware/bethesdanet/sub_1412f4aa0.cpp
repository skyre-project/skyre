// name: std::_Uninitialized_move<0x38>  // src: GUESS (confidence: high) (Uninitialized copy loop of 0x38-byte elements via BSPlatform::StringRecord38::StringRecord38_Move)
// Uninitialized copy loop of 0x38-byte elements via sub_1412f4070
#include <stdint.h>

extern "C" bool sub_1412f4070(void* self, char* a2, char* a3);

namespace {
struct Backout {
    char* first;
    char* cur;
    void* alloc;
    ~Backout() {}
};
}  // namespace

extern "C" char* sub_1412f4aa0(void* object /* src: GUESS (low) */, char* a2, char* a3, char* dest /* src: GUESS (medium) */) {
    Backout b{dest, dest, object};
    for (char* i = a2; i != a3; i += 0x38) {
        sub_1412f4070(object, b.cur, i);
        b.cur += 0x38;
    }
    return b.cur;
}
