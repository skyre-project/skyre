// name: bnet::Network::IsFlagDA21Set  // src: GUESS (confidence: medium) (returns true if *(getter()+0x1a70) is null, else whether byte at +0xda21 of it is nonzero)
// sub_141305ab0: returns true if *(getter()+0x1a70) is null, else whether byte at +0xda21 of it is nonzero

namespace {
// Struct_141305ab0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305ab0_q {
    unsigned char _pad_0[0xDA21];
    unsigned char unkDA21[0x7];  // DA21  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141305ab0_q) == 0xDA28, "Struct_141305ab0_q layout");
}
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0

extern "C" bool sub_141305ab0() {
    char* p = (char*)bnet_GetGlobalContext() + 0x1a70;
    Struct_141305ab0_q* q = (Struct_141305ab0_q*)*(void**)p;
    if (!q)
        return true;
    return *(char*)&q->unkDA21 != 0;
}
