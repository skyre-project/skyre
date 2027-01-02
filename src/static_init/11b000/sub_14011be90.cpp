// name: StaticInit_InvokeAndAdvance  // src: GUESS (confidence: low) (calls a function on the cursor at p+8, then advances the cursor by 0x20 bytes)
// sub_14011be90 -- f(p->cursor); p->cursor += 0x20 (e24b family H, tricks.md #7).

namespace {
// Struct_14011be90_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011be90_p {
    unsigned char _pad_0[0x8];
    void* last;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14011be90_p) == 0x10, "Struct_14011be90_p layout");
}
extern "C" void* std_string_ctor_0cbc0(void* self, const void* source);  // 14010cbc0: copy constructor: std::string

extern "C" void sub_14011be90(Struct_14011be90_p* p, const void* source /* src: GUESS (medium) */) {
  std_string_ctor_0cbc0(p->last, source);
  *(unsigned long long*)&p->last += 0x20;
}
