// Scaleform__Render__Text__StyledText -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscaleform/Scaleform__Render__Text__StyledText.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct ScaleformStyledTextRecord;  // classhdr: method type
struct Struct_140dfd750;  // classhdr: method type
struct Struct_140d403b0;  // classhdr: method type
struct BSTask;  // classhdr: method type
struct Scaleform__Render__Text__StyledText {
    SKD_METHOD ScaleformStyledTextRecord* AppendNewParagraph(Struct_140dfd750* initData /* src: GUESS (low) */); // sub_140e3c150
    SKD_METHOD long long AppendString(unsigned short* text /* src: GUESS (high) */, unsigned long long textLen /* src: GUESS (high) */, int noCrLfPairing /* src: GUESS (low) */, Struct_140d403b0* format /* src: GUESS (medium) */, long long paraFormat /* src: GUESS (medium) */); // sub_140e3c730
    SKD_METHOD unsigned long long* CopyStyledText(BSTask* dest /* src: GUESS (medium) */, uint64_t startPos /* src: GUESS (medium) */, uint64_t endPos /* src: GUESS (medium) */); // sub_140e3dc20

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    unsigned char _pad_8[0x8];
    int64_t unk10;                           // 10
    int64_t unk18;                           // 18
    int64_t unk20;                           // 20
    unsigned char _pad_28[0x18];
    char unk40;                              // 40
};
static_assert(offsetof(Scaleform__Render__Text__StyledText, unk40) == 0x40, "Scaleform__Render__Text__StyledText layout");
