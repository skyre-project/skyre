// name: GFxTextFormat::IsHTMLFontTagSame  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.774; declared bool GFxTextFormat::IsHTMLFontTagSame(GFxTextFormat const &)const)
// sub_140dffa50: record equality predicate (name via stricmp or flags/id/float fields)
#include "types/GString__DataDesc.h"
#include "types/GFxTextFormat.h"
#include <windows.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140dffa50_bytesA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dffa50_bytesA {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x20];
    unsigned long long unk30;           // 30
    int unk38;                          // 38
    short unk3C;                        // 3C
    unsigned short unk3E;               // 3E
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x1];
    unsigned short unk42;  // 42
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140dffa50_bytesA) == 0x48, "Struct_140dffa50_bytesA layout");
}

namespace {
// Struct_140dffa50_bytesB: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dffa50_bytesB {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x20];
    unsigned long long unk30;           // 30
    int unk38;                          // 38
    short unk3C;                        // 3C
    unsigned short unk3E;               // 3E
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x1];
    unsigned short unk42;  // 42
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140dffa50_bytesB) == 0x48, "Struct_140dffa50_bytesB layout");
}

extern "C" void GString_CompareNoCase();  // 140cfe2f0

extern "C" bool sub_140dffa50(GFxTextFormat* recA /* src: GUESS (medium) */, GFxTextFormat* recB /* src: GUESS (medium) */) {
    GFxTextFormat* bytesA = recA;  // src: GUESS (medium)
    GFxTextFormat* bytesB = recB;  // src: GUESS (medium)
    bool equal = false;  // src: GUESS (high)
    // both records carry flag bit 2 at 0x42 and the same name string (after the refcount tag bits)
    if (((*(unsigned char*)&bytesA->PresentMask >> 2) & 1) && ((*(unsigned char*)&bytesB->PresentMask >> 2) & 1) &&
        !((int (*)(const char*, const char*))GString_CompareNoCase)(
            ((GString__DataDesc*)(bytesA->FontList_pData & ~3ULL))->Data,
            ((GString__DataDesc*)(bytesB->FontList_pData & ~3ULL))->Data)) {
        goto fields;
    }
    // fallback: flag 0x800 at 0x42 on both plus equal 64-bit key at 0x30
    if (((bytesA->PresentMask & 0x800) != 0) &&
        ((bytesB->PresentMask & 0x800) != 0) &&
        (unsigned long long)bytesA->pFontHandle == (unsigned long long)bytesB->pFontHandle) {
        goto fields;
    }
    return equal;  // src: GUESS (low)
fields: {
    int bDword = bytesB->Color;  // src: GUESS (low)
    int aDword = bytesA->Color;  // src: GUESS (low)
    // low 24 bits and high byte of the packed id must match, then the two scaled 16-bit values
    if (((aDword ^ bDword) & 0xFFFFFF) == 0 &&
        (unsigned char)(aDword >> 24) == (unsigned char)(bDword >> 24) &&
        (float)(bytesA->FontSize) / 20.0f == (float)(bytesB->FontSize) / 20.0f &&
        ((bytesA->FormatFlags ^ bytesB->FormatFlags) & 8) == 0 &&
        (float)((short)bytesA->LetterSpacing) / 20.0f == (float)((short)bytesB->LetterSpacing) / 20.0f) {
        equal = true;
    }
}
    return equal;  // src: GUESS (low)
}
