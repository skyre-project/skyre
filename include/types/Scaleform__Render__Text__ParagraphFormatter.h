// Scaleform__Render__Text__ParagraphFormatter -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsscaleform/Scaleform__Render__Text__ParagraphFormatter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct Scaleform__Render__Text__ParagraphFormatter {
    SKD_METHOD long long FinalizeLine();                // sub_140e49670
    SKD_METHOD uint64_t Format(unsigned long long* paragraph /* src: GUESS (medium) */);                // sub_140e4a3c0
    SKD_METHOD float GetActualFontSize();               // sub_140e4c750
    SKD_METHOD bool HandleCustomWordWrap();             // sub_140e4df70
};
