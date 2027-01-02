// name: StaticInit_CallAndAdvanceCursor  // src: GUESS (confidence: low) (copies an object to *p+8, then advances that cursor by 0x170 stride)
// sub_14011cbc0 -- f(p->cursor); p->cursor += 0x170 (e24b family H, tricks.md #7).

namespace {
// Struct_14011cbc0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011cbc0_p {
    unsigned char _pad_0[0x8];
    void* last;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14011cbc0_p) == 0x10, "Struct_14011cbc0_p layout");
}
extern "C" void* MarketplaceContent_ctor(void* self, const void* source);  // 14011e4b0: copy constructor: MarketplaceContent

extern "C" void sub_14011cbc0(Struct_14011cbc0_p* p, const void* source /* src: GUESS (medium) */) {
  MarketplaceContent_ctor(p->last, source);
  *(unsigned long long*)&p->last += 0x170;
}
