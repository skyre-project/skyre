// name: GHeapListLBin::GHeapListLBin_141191080  // src: GUESS (confidence: low) (clears a number and a table of 0x200 bytes behind it and returns the object)

namespace {
// Struct_141191080_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141191080_a1 {
    unsigned long long unk00;           // 00
    unsigned char bins[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141191080_a1) == 0x10, "Struct_141191080_a1 layout");
}
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" void* sub_141191080(Struct_141191080_a1* bin /* src: GUESS (low) */) {
    bin->unk00 = 0;
    crt_memset(&bin->bins, 0, 0x200);
    return bin;
}
