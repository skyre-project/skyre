// name: TESForm::SaveSerializedFields  // src: GUESS (confidence: low) (writes fields at +0x10..+0x44 into BGSSaveGameBuffer via WriteString/SaveDataEndian; owning class un)
// Serializes a1's fields (+0x10..+0x44) into buf via sub_140639f00/sub_140639b90/sub_14017ad80 calls.
#include "types/BGSSaveGameBuffer.h"

namespace {
// Struct_14018c770_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018c770_src {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x4];           // 10  src: SHAPE (embedded object: address only)
    int refHandle;                          // 14  src: GUESS (medium)
    char* unk18;                        // 18
    char* unk20;                        // 20
    unsigned char unk28[0xC];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk34[0xC];           // 34  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x4];           // 40  src: SHAPE (embedded object: address only)
    unsigned char unk44[0x4];           // 44  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14018c770_src) == 0x48, "Struct_14018c770_src layout");
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, ...);  // 140639f00
extern "C" void BGSSaveGameBuffer_SaveString(BGSSaveGameBuffer* buf, const char* s, ...);  // 140639b90
extern "C" void BGSSaveGameBuffer_WriteRefHandle(BGSSaveGameBuffer* buf, const void* p, int flag);  // 14017ad80

extern "C" void sub_14018c770(Struct_14018c770_src* src /* src: GUESS (medium) */, BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    int fieldAt14;  // src: GUESS (low) (field at +0x14, passed by pointer)
    BGSSaveGameBuffer_SaveDataEndian(buf, &src->unk10, 4, 4, 0);
    fieldAt14 = src->refHandle;
    BGSSaveGameBuffer_WriteRefHandle(buf, &fieldAt14, 0);
    BGSSaveGameBuffer_SaveString(buf, src->unk18, 0);
    BGSSaveGameBuffer_SaveString(buf, src->unk20, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &src->unk28, 0xC, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &src->unk34, 0xC, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &src->unk40, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &src->unk44, 4, 4, 0);
}
