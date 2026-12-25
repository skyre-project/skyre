// Scaleform__Render__Text__Paragraph -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscaleform/Scaleform__Render__Text__Paragraph.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_140e426f0;  // classhdr: method type
struct StyledTextContextRecord;  // classhdr: method type
struct Scaleform__Render__Text__Paragraph {
    SKD_METHOD long long Paragraph(Struct_140e426f0* src /* src: GUESS (medium) */, StyledTextContextRecord* mgr /* src: GUESS (medium) */); // sub_140e3b390

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    uint64_t unk08;                          // 08
    uint64_t unk10;                          // 10
    void* unk18;                             // 18
    void* unk20;                             // 20
    uint64_t unk28;                          // 28
    uint64_t unk30;                          // 30
    uint64_t unk38;                          // 38
    int32_t unk40;                           // 40
    uint16_t unk44;                          // 44
};
static_assert(offsetof(Scaleform__Render__Text__Paragraph, unk44) == 0x44, "Scaleform__Render__Text__Paragraph layout");
