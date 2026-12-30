// name: std::_Destroy_range_0x58_1412f46b0  // src: GUESS (confidence: high) (frees the two blocks of each 0x58-byte element)
// sub_1412f46b0: for each 0x58-byte record in [a2,a3), release sub-objects at +0x48 and +0x38.
#include <windows.h>

namespace {
// Struct_1412f46b0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f46b0_a2 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412f46b0_a2) == 0x40, "Struct_1412f46b0_a2 layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void sub_1412f46b0(void* unusedArg /* src: GUESS (low) */, Struct_1412f46b0_a2* begin /* src: GUESS (medium) */, char* end /* src: GUESS (medium) */) {
    if ((char*)begin != end) {
        char* p = (char*)&begin->unk38;
        do {
            FreeBlockAndNull((void**)(p + 0x10));
            FreeBlockAndNull((void**)p);
            p += 0x58;
        } while (p - 0x38 != end);
    }
}
