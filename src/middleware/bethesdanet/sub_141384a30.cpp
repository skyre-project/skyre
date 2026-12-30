// name: bnet::ServerTable::SetEndpoint  // src: GUESS (confidence: low) (index into 0x448-byte record array at a1, call helper chain, tail-call bnet::Endpoint::Set)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141384a30: index into 0x448-byte record array at a1, call helper chain, tail-call sub_141385380.

namespace {
// Struct_141384a30_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141384a30_v8 {
    unsigned char _pad_0[0x220];
    unsigned char hostName[0x8];  // 220  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141384a30_v8) == 0x228, "Struct_141384a30_v8 layout");
}
extern "C" unsigned long long bnet_StringLength(void* a);  // 14128eb90
extern "C" void FixedStringW_Assign_84e20(void* a, void* b, unsigned long long c);  // 141384e20
extern "C" long long bnet_Endpoint_Set(void* a, unsigned short b, unsigned int c, void* d);  // 141385380

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141384a30(char* endpointTable /* src: GUESS (medium) */, int index /* src: GUESS (low) */, void* object /* src: GUESS (low) */, void* str /* src: GUESS (medium) */, unsigned short port /* src: GUESS (medium) */, unsigned int kind /* src: GUESS (medium) */) {
    Struct_141384a30_v8* endpoint = (Struct_141384a30_v8*)(endpointTable + 0x448LL * index);
    unsigned long long stringLength = bnet_StringLength(str);
    FixedStringW_Assign_84e20(&endpoint->hostName, str, stringLength + 1);
    return bnet_Endpoint_Set(object, port, kind, endpoint);
}
