// name: JsonWriter::BeginArray  // src: GUESS (confidence: high) (stores {1,0} on stack, calls bnet::FixedVector::push_back(this+0x1020, &local), then tail-calls bnet::FixedString::Append(this, "[ "))
// sub_141300d00: stores {1,0} on stack, calls sub_1413013c0(this+0x1020, &local), then tail-calls sub_141300740(this, "[ ").

namespace {
// Struct_141300d00_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is JsonWriter, field names from there)
struct Struct_141300d00_a1 {
    unsigned char _pad_0[0x1020];
    unsigned char open[0x8];  // 1020  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141300d00_a1) == 0x1028, "Struct_141300d00_a1 layout");
}
struct sub_141300d00_loc {
    int v;
    char c;
};
extern "C" void bnet_FixedVector_push_back_013c0(void* self, int* p);  // 1413013c0
extern "C" char bnet_FixedString_Append_00740(void* self, const char* s);  // 141300740
extern "C" char DAT_1419b6820[];
extern "C" char sub_141300d00(Struct_141300d00_a1* a1) {
    sub_141300d00_loc loc;
    loc.v = 1;
    loc.c = 0;
    bnet_FixedVector_push_back_013c0(&a1->open, &loc.v);
    return bnet_FixedString_Append_00740(a1, DAT_1419b6820);
}
