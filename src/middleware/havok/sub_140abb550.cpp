// name: operator<<(hkOstream &, hkSubString const &)  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkOstream & operator<<(hkOstream &,hkSubString const &))

namespace {
// Struct_140abb550_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140abb550_b {
    char* start;                        // 00  src: GUESS (medium)
    int end;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140abb550_b) == 0x10, "Struct_140abb550_b layout");
}
extern "C" void hkOstream_write_af340(char* a);  // 140aaf340

extern "C" char* sub_140abb550(char* a, Struct_140abb550_b* b) {
    ((void (*)(char*, char*, int))hkOstream_write_af340)(a, b->start, b->end - *(int*)b);
    return a;
}
