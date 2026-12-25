// name: TESFile_SaveTwoStringsAndDwordPairs  // src: GUESS (confidence: low) (writes two strings then four 4-byte fields via BGSSaveGameBuffer helpers)
// Writes two strings and four 4-byte blocks from src into buf (sub_140932040).
#include "types/BGSSaveGameBuffer.h"
struct BGSSaveGameBuffer;

namespace {
// Struct_140932040_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140932040_src {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x8];           // 14  src: SHAPE (embedded object: address only)
    unsigned char unk1C[0x4];           // 1C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140932040_src) == 0x20, "Struct_140932040_src layout");
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00

typedef void (*Copy4Fn)(char* buf, const void* src, unsigned n, int extra);

// The four 4-byte blocks sit at byte offsets 0x10, 0x14, 0x18 and 0x1C of src.
extern "C" void sub_140932040(Struct_140932040_src* src /* src: GUESS (medium) */, BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    buf->SaveString(((char**)src)[0]);
    buf->SaveString(((char**)src)[1]);
    ((Copy4Fn)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, (char**)src + 2, 4u, 0);
    ((Copy4Fn)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &src->unk14, 4u, 0);
    ((Copy4Fn)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, (char**)src + 3, 4u, 0);
    ((Copy4Fn)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &src->unk1C, 4u, 0);
}
