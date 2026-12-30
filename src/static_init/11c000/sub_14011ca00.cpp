// name: StaticInit_ProcessEntryAndAdvance  // src: GUESS (confidence: low) (calls callback on cursor at p+8, then advances cursor by fixed 0xf8 stride)
// sub_14011ca00 -- f(p->cursor); p->cursor += 0xf8 (e24b family H, tricks.md #7).

namespace {
// Struct_14011ca00_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011ca00_p {
    unsigned char _pad_0[0x8];
    void* last;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14011ca00_p) == 0x10, "Struct_14011ca00_p layout");
}
extern "C" void sub_8(void* obj);

extern "C" void sub_14011ca00(Struct_14011ca00_p* p) {
  sub_8(p->last);
  *(unsigned long long*)&p->last += 0xf8;
}
