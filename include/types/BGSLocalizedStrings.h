// BGSLocalizedStrings -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/tesforms/BGSLocalizedStrings.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct TESFile;
// a namespace in the original
struct LocalizedStringTable;  // classhdr: method type
struct BGSLocalizedStrings {
    static SKD_METHOD void Precache(TESFile* self);                         // sub_14020dee0
    static SKD_METHOD void KillSDM();                   // sub_14020dd20
    static SKD_METHOD LocalizedStringTable* GetOrCreateStringTable(clib::BSTScatterTable* map /* src: GUESS (medium) */, clib::BSFixedString* name /* src: GUESS (medium) */, const char* ext /* src: GUESS (medium) */, unsigned char cache /* src: GUESS (medium) */); // sub_1402102a0
};
