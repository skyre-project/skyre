// name: bnet::ServerTable::SetHost  // src: GUESS (confidence: low) (index into 0x448-byte records, store string at +0x220 with its length, tail-call bnet::ServerAddress::Set)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413849d0: index into 0x448-byte records, store string at +0x220 with its length, tail-call sub_1413851e0.

namespace {
// Struct_1413849d0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413849d0_v6 {
    unsigned char _pad_0[0x220];
    unsigned char hostName[0x8];  // 220  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413849d0_v6) == 0x228, "Struct_1413849d0_v6 layout");
}
extern "C" unsigned __int64 bnet_StringLength(void* a);  // 14128eb90
extern "C" void FixedStringW_Assign_84e20(void* dst, void* src, unsigned long long);  // 141384e20
extern "C" __int64 bnet_ServerAddress_Set(void* a, unsigned short w, void* rec);  // 1413851e0

extern "C" __int64 sub_1413849d0(char* serverList /* src: GUESS (medium) */, int index /* src: GUESS (low) */, void* object /* src: GUESS (low) */, void* str /* src: GUESS (medium) */, unsigned short port /* src: GUESS (medium) */) {
    Struct_1413849d0_v6* server = (Struct_1413849d0_v6*)(serverList + 0x448LL * index);
    unsigned __int64 stringLength = bnet_StringLength(str);
    FixedStringW_Assign_84e20(&server->hostName, str, stringLength + 1);
    return bnet_ServerAddress_Set(object, port, server);
}
