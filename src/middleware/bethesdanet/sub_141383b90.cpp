// name: bnet::ServerTable::SetPort  // src: GUESS (confidence: low) (set per-element word/dword fields at +0x920/+0x924 and mark flag +0x928 once)
// sub_141383b90: set per-element word/dword fields at +0x920/+0x924 and mark flag +0x928 once.

namespace {
// Struct_141383b90_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141383b90_d {
    unsigned char _pad_0[0x920];
    unsigned short unk920;  // 920
    unsigned char _pad_922[0x2];
    unsigned int unk924;                // 924
    unsigned char hasValue[0x8];          // 928  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141383b90_d) == 0x930, "Struct_141383b90_d layout");
}

namespace {
// Struct_141383b90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141383b90_self {
    unsigned char _pad_0[0x930];
    unsigned char unk930[0x8];  // 930  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141383b90_self) == 0x938, "Struct_141383b90_self layout");
}
extern "C" void bnet_FixedString_ctor_837b0(void* obj, void* arg);  // 1413837b0

extern "C" unsigned int sub_141383b90(Struct_141383b90_self* self, int idx, void* p, unsigned short w, unsigned int v) {
    Struct_141383b90_d* d = &((Struct_141383b90_d*)self)[idx];
    bnet_FixedString_ctor_837b0(d, p);
    d->unk920 = w;
    bool zf = (*(char*)&d->hasValue == 0);
    d->unk924 = v;
    if (zf)
        *(char*)&d->hasValue = 1;
    return v;
}
