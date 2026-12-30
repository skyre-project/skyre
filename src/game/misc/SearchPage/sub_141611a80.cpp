// name: SearchPage::ResetSearchText  // src: GUESS (confidence: low) (clears the string at +0x68 and a flag at +0xA1 only when a lookup on its data succeeds)
// sub_141611a80: if sub_1415cfa00(string data) succeeds, zero the string's size/first byte and clear flag at +0xA1.
#include "types/Struct_1415cfa00.h"

namespace {
// Struct_141611a80_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141611a80_v1 {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141611a80_v1) == 0x38, "Struct_141611a80_v1 layout");
}
extern "C" void* FindMarketplaceCategory(const char* p);  // 1415cfa00

extern "C" Struct_1415cfa00* sub_141611a80(char* a1) {
    Struct_141611a80_v1* unk00 = (Struct_141611a80_v1*)(a1 + 0x68);
    char* cursor = (char*)unk00;  // src: GUESS (confidence: low)
    if (!(unk00->capacity < 0x10))
        cursor = unk00->next;
    Struct_1415cfa00* result = (Struct_1415cfa00*)FindMarketplaceCategory(cursor);
    if (result) {
        unk00->unk30 = 0;
        bool cf = unk00->capacity < 0x10;
        unk00->length = 0;
        if (!cf)
            unk00 = (Struct_141611a80_v1*)unk00->next;
        *(char*)unk00 = 0;
        a1[0xA1] = 0;
    }
    return result;
}
