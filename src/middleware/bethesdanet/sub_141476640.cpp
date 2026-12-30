// name: bnet::GetNetwork_B618_141476640  // src: GUESS (confidence: medium) (the part at +0xB618 of the library's network object)
// sub_141476640: returns *(u64*)(sub_1412fc5f0() + 0x1A70) + 0xB618

namespace {
// Struct_141476640_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141476640_p {
    unsigned char _pad_0[0x1A70];
    unsigned long long network;  // 1A70  src: GUESS (low)
};
static_assert(sizeof(Struct_141476640_p) == 0x1A78, "Struct_141476640_p layout");
}
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0

extern "C" unsigned long long sub_141476640() {
    Struct_141476640_p* p = (Struct_141476640_p*)bnet_GetGlobalContext();
    return p->network + 0xb618ULL;
}
