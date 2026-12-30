// name: bnet::ServerAddress::SetHost  // src: GUESS (confidence: low) (computes length via bnet::StringLength, calls FixedStringW::Assign on a4+0x220, then tail-calls bnet::ServerAddress::Set)
// sub_141385100: computes length via sub_14128eb90, calls sub_141384e20 on a4+0x220, then tail-calls sub_1413851e0.

namespace {
// Struct_141385100_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141385100_a4 {
    unsigned char _pad_0[0x220];
    unsigned char hostName[0x8];  // 220  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141385100_a4) == 0x228, "Struct_141385100_a4 layout");
}
extern "C" __int64 bnet_StringLength(void* p);  // 14128eb90
extern "C" void FixedStringW_Assign_84e20(void* dst, void* src, unsigned long long);  // 141384e20
extern "C" __int64 bnet_ServerAddress_Set(void* address, unsigned short port, void* self);  // 1413851e0

extern "C" __int64 sub_141385100(void* object /* src: GUESS (low) */, void* hostText /* src: GUESS (medium) */, unsigned short port /* src: GUESS (medium) */, Struct_141385100_a4* addressText /* src: GUESS (medium) */) {
    unsigned __int64 n = bnet_StringLength(hostText);
    FixedStringW_Assign_84e20(&addressText->hostName, hostText, n + 1);
    return bnet_ServerAddress_Set(object, port, addressText);
}
