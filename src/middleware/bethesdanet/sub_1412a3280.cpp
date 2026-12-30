// name: std::_Destroy_range_0x58_1412a3280  // src: GUESS (confidence: high) (frees the two blocks of each 0x58-byte element)
#include <stdint.h>

namespace {
// Struct_1412a3280_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a3280_a2 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412a3280_a2) == 0x48, "Struct_1412a3280_a2 layout");
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" __int64* sub_1412a3280(__int64 unusedArg /* src: GUESS (low) */, Struct_1412a3280_a2* begin /* src: GUESS (medium) */, __int64* end /* src: GUESS (medium) */) {
    __int64* result = end;
    if ((__int64*)begin != end) {
        char* b = (char*)&begin->unk40;
        do {
            FreeBlockAndNull((void**)(b + 0x10));
            FreeBlockAndNull((void**)b);
            FreeBlockAndNull((void**)(b - 0x38));
            b += 0x60;
            result = (__int64*)(b - 0x40);
        } while ((__int64*)(b - 0x40) != end);
    }
    return result;
}
