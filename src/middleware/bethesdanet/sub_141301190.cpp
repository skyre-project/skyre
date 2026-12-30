// name: JsonWriter::BeginObject_AsMember  // src: GUESS (confidence: high) (calls JsonWriter::BeginMember(self), zero-inits a local int/byte, calls bnet::FixedVector::push_back(self+0x1020,&local), tail-calls bnet::FixedString::Append(self,"{ "))
// sub_141301190: calls sub_1413006c0(self), zero-inits a local int/byte, calls sub_1413013c0(self+0x1020,&local), tail-calls sub_141300740(self,"{ ").

namespace {
// Struct_141301190_self: a record only this function uses, as far as it is known; src: SHAPE (the class is JsonWriter, field names from there)
struct Struct_141301190_self {
    unsigned char _pad_0[0x1020];
    unsigned char open[0x8];  // 1020  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141301190_self) == 0x1028, "Struct_141301190_self layout");
}
extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" void bnet_FixedVector_push_back_013c0(void* a, void* b);  // 1413013c0
extern "C" char bnet_FixedString_Append_00740(void* self, const char* s);  // 141300740
extern "C" char DAT_141ae7024[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_141301190(Struct_141301190_self* self) {
    // splitlocal_fix: retail stack record rsp+0x30..0x35 {depth +0x0, flag +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v3[0x0 + 0x10];
    using slf_v3_t0 = int;
    slf_v3_t0& depth = *reinterpret_cast<slf_v3_t0*>(slf_v3 + 0x0 + 0x0);
    static_assert(sizeof(slf_v3_t0) <= 0x4, "splitlocal_fix: depth overruns its retail slot");
    using slf_v3_t1 = char;
    slf_v3_t1& flag = *reinterpret_cast<slf_v3_t1*>(slf_v3 + 0x0 + 0x4);
    static_assert(sizeof(slf_v3_t1) <= 0x1, "splitlocal_fix: flag overruns its retail slot");
    JsonWriter_BeginMember((char*)self);
    depth = 0;
    flag = 0;
    bnet_FixedVector_push_back_013c0(&self->open, &depth);
    return bnet_FixedString_Append_00740(self, DAT_141ae7024);
}
