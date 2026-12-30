// name: hkIstream::getline  // src: GUESS (confidence: medium) (skips blanks, then reads characters up to the delimiter or the end; returns their number or -1)
// sub_140c5a440: bounded byte-read loop from a stream until delimiter/EOF; NUL-terminates, returns count or -1.

namespace {
// Struct_140c5a440_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5a440_self {
    unsigned char _pad_0[0x10];
    void* stream;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5a440_self) == 0x18, "Struct_140c5a440_self layout");
}
extern "C" void hkIstream_eatwhite(void* p);  // 140c5a560
extern "C" int hkStreamReader_ReadByte(void* p);  // 140aa6080

extern "C" int sub_140c5a440(Struct_140c5a440_self* self, char* buf, int max, char delim) {
    long long lim = max;
    int n = 0;
    long long i = 0;
    hkIstream_eatwhite(self->stream);
    if (lim <= 0)
        return -1;
    for (;;) {
        int c = hkStreamReader_ReadByte(self->stream);
        if (c == -1 || c == (int)delim)
            break;
        buf[i] = (char)c;
        ++n;
        if (++i >= lim)
            return -1;
    }
    buf[n] = 0;
    return n;
}
