// name: bnet::Network::IsFlagDA20Set  // src: GUESS (confidence: medium) (true if the object at [sub_1412fc5f0()+0x1a70] is null or its byte at +0xda20 is nonzero)
// sub_141305ae0: true if the object at [sub_1412fc5f0()+0x1a70] is null or its byte at +0xda20 is nonzero

namespace {
// Struct_141305ae0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305ae0_p {
    unsigned char _pad_0[0xDA20];
    unsigned char unkDA20[0x8];  // DA20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141305ae0_p) == 0xDA28, "Struct_141305ae0_p layout");
}
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_141305ae0() {
    char* managerSlot = (char*)bnet_GetGlobalContext() + 0x1a70;
    Struct_141305ae0_p* p = (Struct_141305ae0_p*)*(void**)managerSlot;
    if (!p) return true;
    return *(char*)&p->unkDA20 != 0;
}
