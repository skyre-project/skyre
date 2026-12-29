// name: MarketplaceDataProducer::GetCommandItem  // src: GUESS (confidence: medium) (Copies id, text and number out of the arguments; all callers are cases of MarketplaceDataProducer::HandleCommand)
// Copies a 0x14-byte record: dword key, BSString-like member at +8 filled via sub_14010d710, dword at +0x18.

namespace {
// Struct_140594780_strField: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140594780_strField {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140594780_strField) == 0xC, "Struct_140594780_strField layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710

extern "C" unsigned* sub_140594780(unsigned* dst /* src: GUESS (medium) */, unsigned** src /* src: GUESS (medium) */) {
    try {
        Struct_140594780_strField* strField = (Struct_140594780_strField*)(dst + 2);  // src: GUESS (medium) BSString member at +8
        *(unsigned long long*)strField = 0;  // zero the string header before the copy
        strField->unk08 = 0;
        *dst = **src;  // key dword
        BSString_Set_0d710(strField, *(const char**)((char*)*src + 8), 0);
        dst[6] = (*src)[4];  // dword at +0x18
    } catch (...) {
        throw;
    }
    return dst;  // src: GUESS (low)
}
