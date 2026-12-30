// name: hkStringBuf::hkStringBuf  // src: HAVOK_SDK (between matched neighbours of the same object 0.925, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkStringBuf::hkStringBuf(char const *,char const *,char const *,char const *,char const *,char const *))

namespace {
// Struct_140aad470_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkStringBuf at the same offsets
struct Struct_140aad470_p {
    void* string;                        // 00
    int length;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
    char inlineText;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140aad470_p) == 0x18, "Struct_140aad470_p layout");
}
extern "C" void* hkStringBuf_appendJoin(void* self, const char* s0, const char* s1, const char* s2, long long s3, long long s4, long long s5);  // 140aae040

extern "C" void* sub_140aad470(Struct_140aad470_p* builder /* src: GUESS (medium) */, long long s0 /* name src: FO4_PDB */, long long s1 /* name src: FO4_PDB */, long long s2 /* name src: FO4_PDB */, long long s3 /* name src: FO4_PDB */, long long s4 /* name src: FO4_PDB */, long long s5 /* name src: FO4_PDB */) {
    Struct_140aad470_p* p = builder;
    p->length = 0;
    p->string = &p->inlineText;
    p->capacityAndFlags = 0x80000080u;
    p->inlineText = 0;
    ++p->length;
    hkStringBuf_appendJoin(builder, (const char*)s0, (const char*)s1, (const char*)s2, s3, s4, s5);
    return builder;
}
