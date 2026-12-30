// name: bnet::GetNetwork_B618_1413dd780  // src: GUESS (confidence: medium) (the part at +0xB618 of the library's network object)
// sub_1413dd780: returns *(qword*)(sub_1412fc5f0() + 0x1a70) + 0xb618

namespace {
// Struct_1413dd780_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413dd780_p {
    unsigned char _pad_0[0x1A70];
    unsigned long long network;  // 1A70  src: GUESS (low)
};
static_assert(sizeof(Struct_1413dd780_p) == 0x1A78, "Struct_1413dd780_p layout");
}
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0

extern "C" long long sub_1413dd780() {
    Struct_1413dd780_p* p = (Struct_1413dd780_p*)bnet_GetGlobalContext();
    return p->network + 0xb618;
}
