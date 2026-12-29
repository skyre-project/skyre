// name: bnet::_impl::JsonBuilder::Push  // src: FO4_PDB (bnet::_impl::JsonBuilder::Push, obj ?, exact hash of the masked bytes, unique on both sides)
// sub_141301110: calls sub_1413006c0(a1), selects a2 target pointer, tail-calls sub_141300740(a1, target).

namespace {
// Struct_141301110_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141301110_a2 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141301110_a2) == 0x28, "Struct_141301110_a2 layout");
}
extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" char bnet_FixedString_Append_00740(char* self, long long v);  // 141300740

extern "C" char sub_141301110(char* object /* src: GUESS (low) */, Struct_141301110_a2* json /* src: GUESS (low) */) {
    JsonWriter_BeginMember(object);
    long long v = json->unk00;
    if (json->unk10 == json->unk00)
        v = (long long)&json->unk20;
    return bnet_FixedString_Append_00740(object, v);
}
