// name: GHeapFreeBin::Reset  // src: SCALEFORM_SDK (called from a matched function 0.880; declared void GHeapFreeBin::Reset(void))
// Zeroes a 0x618-byte record: header qword, three 0x200-byte buffers with qword terminators.

namespace {
// Struct_141192360_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141192360_a {
    long long unk00;                    // 00
    unsigned char unk08[0x200];         // 08  src: SHAPE (embedded object: address only)
    long long unk208;                   // 208
    unsigned char unk210[0x200];        // 210  src: SHAPE (embedded object: address only)
    long long unk410;                   // 410
    unsigned char unk418[0x200];        // 418  src: SHAPE (embedded object: address only)
    long long unk618;                   // 618
};
static_assert(sizeof(Struct_141192360_a) == 0x620, "Struct_141192360_a layout");
}
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" void* sub_141192360(Struct_141192360_a* p) {
    Struct_141192360_a* a = p;
    a->unk00 = 0;
    crt_memset(&a->unk08, 0, 0x200);
    a->unk208 = 0;
    crt_memset(&a->unk210, 0, 0x200);
    a->unk410 = 0;
    void* r = crt_memset(&a->unk418, 0, 0x200);
    a->unk618 = 0;
    return r;
}
