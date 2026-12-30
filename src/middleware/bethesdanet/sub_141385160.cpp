// name: bnet::ServerAddress::SetEndpoint  // src: GUESS (confidence: low) (computes v = bnet::StringLength(a2); FixedStringW::Assign(a5+0x220, a2, v+1); tail-calls bnet::Endpoint::Set(a1, a3, a4, a5))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141385160: computes v = sub_14128eb90(a2); sub_141384e20(a5+0x220, a2, v+1); tail-calls sub_141385380(a1, a3, a4, a5).

namespace {
// Struct_141385160_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141385160_a5 {
    unsigned char _pad_0[0x220];
    unsigned char hostName[0x8];  // 220  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141385160_a5) == 0x228, "Struct_141385160_a5 layout");
}
extern "C" long long bnet_Endpoint_Set(long long address, unsigned short port, unsigned int kind, long long endpoint);  // 141385380
extern "C" unsigned long long bnet_StringLength(long long str);  // 14128eb90
extern "C" void FixedStringW_Assign_84e20(void* dst, long long text, unsigned long long n);  // 141384e20

extern "C" long long sub_141385160(long long address /* src: GUESS (medium) */, long long hostText /* src: GUESS (medium) */, unsigned short port /* src: GUESS (medium) */, unsigned int kind /* src: GUESS (medium) */, Struct_141385160_a5* endpoint /* src: GUESS (medium) */) {
    unsigned long long stringLength = bnet_StringLength(hostText);
    FixedStringW_Assign_84e20(&endpoint->hostName, hostText, stringLength + 1);
    return bnet_Endpoint_Set(address, port, kind, (long long)endpoint);
}
