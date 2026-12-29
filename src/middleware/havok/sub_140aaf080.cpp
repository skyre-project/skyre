// name: hkOstream::operator<<  // src: LE_MAP (order: between 140aaf000 and 140aaf0d0, callees or strings agree)
// sub_140aaf080: format word into 10 KB stack buffer, pass to sub_140aaf830 with obj->+0x10, return obj.

namespace {
// Struct_140aaf080_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkOstream, field names from there)
struct Struct_140aaf080_a1 {
    unsigned char _pad_0[0x10];
    void* writer;  // 10
};
static_assert(sizeof(Struct_140aaf080_a1) == 0x18, "Struct_140aaf080_a1 layout");
}
extern "C" int hkString_snprintf(char* buf, int n, const char* fmt, ...);  // 140aa57b0
extern "C" void hkOstream_write_hkStringBuf_const(void** p1, const char* p2);  // 140aaf830
extern "C" char DAT_1419bf194[];

extern "C" __int64 sub_140aaf080(Struct_140aaf080_a1* a1, unsigned short w) {
    char Buffer[10040];
    hkString_snprintf(Buffer, 10040, DAT_1419bf194, w);
    hkOstream_write_hkStringBuf_const((void**)a1->writer, Buffer);
    return (__int64)a1;
}
