// name: bnet::_impl::JsonBuilder::Push  // src: FO4_PDB (bnet::_impl::JsonBuilder::Push, obj ?, exact hash of the masked bytes, unique on both sides)
// sub_141301110: calls sub_1413006c0(a1), selects a2 target pointer, tail-calls sub_141300740(a1, target).

namespace {
// Struct_141301110_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141301110_a2 {
    long long bufferStart;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long bufferEnd;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141301110_a2) == 0x28, "Struct_141301110_a2 layout");
}
extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" char bnet_FixedString_Append_00740(char* self, long long v);  // 141300740

extern "C" char sub_141301110(char* object /* src: GUESS (low) */, Struct_141301110_a2* json /* src: GUESS (low) */) {
    JsonWriter_BeginMember(object);
    long long v = json->bufferStart;
    if (json->bufferEnd == json->bufferStart)
        v = (long long)&json->inlineBuffer;
    return bnet_FixedString_Append_00740(object, v);
}
