// name: BGSSaveLoadManager::DestroyMembers  // src: GUESS (confidence: medium) (calls one helper on six 8-byte fields in reverse offset order, typical of member teardown; the destr)

namespace {
// Struct_140614570_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140614570_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140614570_a1) == 0x30, "Struct_140614570_a1 layout");
}
extern "C" void BSFixedString_Release(void*);  // 140eb1100

extern "C" void sub_140614570(Struct_140614570_a1* entryStrings /* src: GUESS (medium) */) {
    typedef void (*fn_t)(char*);
    fn_t f = (fn_t)BSFixedString_Release;
    f((char*)&entryStrings->unk28);
    f((char*)&entryStrings->unk20);
    f((char*)&entryStrings->unk18);
    f((char*)&entryStrings->unk10);
    f((char*)&entryStrings->unk08);
    f((char*)entryStrings);
}
