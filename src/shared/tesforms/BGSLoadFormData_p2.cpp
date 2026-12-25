// BGSLoadFormData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLoadFormData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSLoadFormData.cpp.
#include "types/BGSLoadFormData.h"
#include "types/NiBinaryStream.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/NiFile.h"
#include <stdint.h>
namespace {
// Struct_1406373a0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406373a0_dst {
    int formID;                         // 00  // src: FO4_PDB (confidence: medium) (BGSLoadFormData::iFormID)
    unsigned char dataSize[0x4];        // 04  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BGSLoadFormData::uiDataSize)
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    int unk18;                          // 18
    unsigned char _pad_1C[0x6];
    unsigned char unk22;                // 22
    unsigned char unk23;                // 23
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1406373a0_dst) == 0x28, "Struct_1406373a0_dst layout");
}
#pragma pack(push, 1)
namespace {
struct Rec9 {
    short w0;
    char b2;
    int d3;
    short w7;
};
}
#pragma pack(pop)
extern "C" unsigned int BGSSaveLoadGame_GetCurrentMinorVersion(void* a);
extern "C" unsigned int LoadGameSizeFromFile(void* a, void* b, int c);
extern "C" unsigned int BGSNumericIDIndex_func(void* p);
extern "C" char* DAT_143223e18;
namespace {
// Struct_140637460_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140637460_a1 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_140637460_a1) == 0x8, "Struct_140637460_a1 layout");
}
extern "C" uint32_t DAT_141a41404;

// sub_1406373a0  name: BGSLoadFormData::LoadHeader  // src: FO4_PDB (order: between 140637370 and 140637490; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 149, here 184)
// sub_1406373a0: fills 9-byte record via a2 callback, decodes into a1 struct, conditionally calls 614290.
unsigned int BGSLoadFormData::LoadHeader(NiBinaryStream* src /* src: GUESS (low) */) {
    SKD_FN(1406373a0);
    Struct_1406373a0_dst* dst /* src: GUESS (low) */ = (Struct_1406373a0_dst*)this;
    Rec9 rec;  // src: GUESS (medium)
    int one = 1;  // src: GUESS (medium)
    unsigned int shift;  // src: GUESS (medium)
    unsigned int result;  // src: GUESS (medium)
    unsigned char hi;  // src: GUESS (medium)
    unsigned char lo;  // src: GUESS (medium)
    int numericId;  // src: GUESS (medium)
    rec.w0 = 0;
    rec.b2 = 0;
    rec.d3 = 0;
    rec.w7 = 0;
    // src callback reads 9 bytes into rec and returns a count added to src+8
    src->_absoluteCurrentPos += (((unsigned int (*)(void*, void*, unsigned int, void*, unsigned int))src->_readFn))(src, &rec, 9, &one, 1);
    numericId = BGSNumericIDIndex_func(&rec);
    hi = ((unsigned char*)&rec)[8];
    dst->formID = numericId;
    dst->unk18 = rec.d3;
    lo = rec.w7;
    dst->unk23 = hi;
    shift = lo >> 6;  // upper two bits of the low byte select the helper's count
    dst->unk22 = lo;
    LoadGameSizeFromFile(src, &dst->dataSize, shift);
    result = BGSSaveLoadGame_GetCurrentMinorVersion(pSaveLoadGame);
    if ((unsigned char)result >= 0x33u)
        return LoadGameSizeFromFile(src, &dst->unk08, shift);
    return result;
}

// sub_140637460  name: BGSLoadFormData::SkipData  // src: FO4_PDB (order: between 140637370 and 140637490; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 21, here 29)
// sub_140637460: advances stream/object a2 via vfunc +0x30 by (*(uint32_t*)(a1 + 4) - a3) when non-zero
void BGSLoadFormData::SkipData(NiFile* file, uint32_t bytesRead /* src: GUESS (medium) */) {
    SKD_FN(140637460);
    const Struct_140637460_a1* a1 = (const Struct_140637460_a1*)this;
    uint32_t diff = (const uint32_t)a1->unk04 - bytesRead;
    if (diff) {
        file->seek_6(diff, kInt32_1);
    }
}
