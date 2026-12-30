// name: BGSSaveGameBuffer_SaveRecordFields  // src: GUESS (confidence: low) (writes a tag from the 64-bit field at +0x10, then four 32-bit fields via SaveDataEndian)
// Serializes four 32-bit fields of the object at a1 (plus one 64-bit field at +0x10) into buffer a2.

namespace {
// Struct_140148740_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140148740_a1 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned long long effectSetting;           // 10  src: GUESS (low)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140148740_a1) == 0x20, "Struct_140148740_a1 layout");
}
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00

extern "C" void sub_140148740(Struct_140148740_a1* object /* src: GUESS (low) */, char* saveBuf /* src: GUESS (low) */) {
    unsigned zero = 0;
    ((void (*)(char*, unsigned long long, unsigned))BGSSaveGameBuffer_SaveFormID_39b00)(
        saveBuf, object->effectSetting, zero);
    ((void (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)(
        saveBuf, object, 4, 4, zero);
    ((void (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)(
        saveBuf, (char*)&object->unk08, 4, 4, zero);
    ((void (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)(
        saveBuf, (char*)&object->unk04, 4, 4, zero);
    ((void (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)(
        saveBuf, (char*)&object->unk18, 4, 4, zero);
}
