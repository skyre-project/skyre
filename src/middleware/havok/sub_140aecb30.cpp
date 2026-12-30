// name: hkbGeneratorOutput_ComputeSize  // src: GUESS (confidence: medium) (the bytes that the tracks of a descriptor table need: data in 16-byte steps, valid masks and header)
// sub_140aecb30 -- total byte size of a Havok-style descriptor array (16-byte aligned slabs per element + header).

namespace {
// Struct_140aecb30_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aecb30_p {
    unsigned char _pad_0[0x4];
    unsigned char trackFlags[0x8];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    short boneCapacity;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140aecb30_p) == 0xE, "Struct_140aecb30_p layout");
}
extern "C" int hkbGeneratorOutput_GetMaskSize(int);  // 140aedb60
extern "C" int sub_140aecb30(unsigned n, Struct_140aecb30_p* p) {
    int s = 0;
    unsigned long long k = n;
    if (0 < (int)n) {
        unsigned char* q = (unsigned char*)&p->trackFlags;
        do {
            s = s + (((int)*(short*)(q - 2) * (int)*(short*)(q - 4) + 0xfu) & 0xfffffff0u);
            if ((*q & 6) != 0) s = s + (((int)*(short*)(q - 4) + 0xfu) & 0xfffffff0u);
            q += 6;
            k = k - 1;
        } while (k != 0);
    }
    if (2 < (int)n) {
        int r = hkbGeneratorOutput_GetMaskSize(p->boneCapacity);
        s = s + r;
    }
    return (n + 1) * 0x10 + s;
}
