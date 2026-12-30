// name: ReverseArray  // src: GUESS (confidence: low) (reverses 0x18-byte elements in place via swap; data at +8, count at +0x18, no named callers)
// sub_1408e71a0: reverse an array of 0x18-byte elements in place (data at +8, count at +0x18), swapping through a stack temp.

namespace {
// Struct_1408e71a0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e71a0_arr {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408e71a0_arr) == 0x20, "Struct_1408e71a0_arr layout");
}
extern "C" void MemSwapViaTemp(void* dst /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */, void* tmp /* src: GUESS (medium) */, unsigned int n);  // 140ce0f40

extern "C" void sub_1408e71a0(Struct_1408e71a0_arr* arr /* src: GUESS (medium) */) {
    unsigned count = arr->count;  // src: GUESS (medium)
    if (count > 1) {
        unsigned lo = 0;  // src: GUESS (high)
        unsigned hi = count - 1;  // src: GUESS (high)
        if (hi) {
            char elemTemp[0x28];  // src: GUESS (medium)
            do {
                // swap elements lo and hi through the stack temp
                MemSwapViaTemp((char*)arr->entries + 0x18 * lo,
                               (char*)arr->entries + 0x18 * hi,
                               elemTemp, 0x18u);
                lo = lo + 1;
                hi = hi - 1;
            } while (lo < hi);
        }
    }
}
