// name: bnet::ServerTable::SetEndpoint  // src: GUESS (confidence: low) (index into 0x448-byte record array at a1, call helper chain, tail-call bnet::Endpoint::Set)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141384a30: index into 0x448-byte record array at a1, call helper chain, tail-call sub_141385380.

namespace {
// Struct_141384a30_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141384a30_v8 {
    unsigned char _pad_0[0x220];
    unsigned char unk220[0x8];  // 220  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141384a30_v8) == 0x228, "Struct_141384a30_v8 layout");
}
extern "C" unsigned long long bnet_StringLength(void* a);  // 14128eb90
extern "C" void FixedStringW_Assign_84e20(void* a, void* b, unsigned long long c);  // 141384e20
extern "C" long long bnet_Endpoint_Set(void* a, unsigned short b, unsigned int c, void* d);  // 141385380

extern "C" long long sub_141384a30(char* a1, int index /* src: GUESS (low) */, void* object /* src: GUESS (low) */, void* a4, unsigned short a5, unsigned int a6) {
    Struct_141384a30_v8* v8 = (Struct_141384a30_v8*)(a1 + 0x448LL * index);
    unsigned long long stringLength = bnet_StringLength(a4);
    FixedStringW_Assign_84e20(&v8->unk220, a4, stringLength + 1);
    return bnet_Endpoint_Set(object, a5, a6, v8);
}
