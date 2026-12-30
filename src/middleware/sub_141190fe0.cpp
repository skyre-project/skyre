// name: GHeapFreeBin::GHeapFreeBin  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.865; declared GHeapFreeBin::GHeapFreeBin(void))
// Zero-initialises three 0x200-byte buffers and four qword slots in a 0x620-byte object; returns this.

namespace {
// Struct_141190fe0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141190fe0_self {
    unsigned long long unk00;           // 00
    unsigned char unk08[0x200];         // 08  src: SHAPE (embedded object: address only)
    unsigned long long unk208;          // 208
    unsigned char unk210[0x200];        // 210  src: SHAPE (embedded object: address only)
    unsigned long long unk410;          // 410
    unsigned char unk418[0x200];        // 418  src: SHAPE (embedded object: address only)
    unsigned long long unk618;          // 618
};
static_assert(sizeof(Struct_141190fe0_self) == 0x620, "Struct_141190fe0_self layout");
}
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8

extern "C" void* sub_141190fe0(Struct_141190fe0_self* bin /* src: GUESS (medium) */) {
    Struct_141190fe0_self* self = bin;
    self->unk00 = 0;
    crt_memset(&self->unk08, 0, 0x200);
    self->unk208 = 0;
    crt_memset(&self->unk210, 0, 0x200);
    self->unk410 = 0;
    crt_memset(&self->unk418, 0, 0x200);
    self->unk618 = 0;
    return self;
}
