// name: hkXmlTagfileWriter_FlushStream  // src: GUESS (confidence: low) (calls slot 3 of the stream writer at +0x10 and returns the second argument)
// sub_140cc0700: calls virtual slot 3 on this->+0x10, then returns a2.

namespace {
// Struct_140cc0700_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc0700_a1 {
    unsigned char _pad_0[0x10];
    void* stream;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140cc0700_a1) == 0x18, "Struct_140cc0700_a1 layout");
}
extern "C" long long sub_140cc0700(Struct_140cc0700_a1* wrapper /* src: GUESS (low) */, long long passValue /* src: GUESS (low) */) {
    void* inner = wrapper->stream;
    (*(void (**)(void*))(*(char**)inner + 0x18))(inner);
    return passValue;
}
