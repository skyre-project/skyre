// name: hkOstream::operator<<  // src: LE_MAP (order: between 140aaf000 and 140aaf0d0, callees or strings agree)
// sub_140aaf030: format a short into a stack buffer, forward to sub_140aaf830 via a1+0x10, return a1

namespace {
// Struct_140aaf030_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkOstream, field names from there)
struct Struct_140aaf030_a1 {
    unsigned char _pad_0[0x10];
    void* writer;  // 10
};
static_assert(sizeof(Struct_140aaf030_a1) == 0x18, "Struct_140aaf030_a1 layout");
}
extern "C" int hkString_snprintf(char* buf, int n, const char* fmt, ...);  // 140aa57b0
extern "C" void hkOstream_write_hkStringBuf_const(void** p1, const char* p2);  // 140aaf830
extern "C" char str_1419bf190[];

extern "C" __int64 sub_140aaf030(Struct_140aaf030_a1* self /* src: GUESS (medium) */, short a2) {
    char Buffer[10040];
    hkString_snprintf(Buffer, 10024, str_1419bf190, (int)a2);
    hkOstream_write_hkStringBuf_const((void**)self->writer, Buffer);
    return (__int64)self;
}
