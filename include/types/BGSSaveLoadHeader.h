// BGSSaveLoadHeader -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bscore/generic/BGSSaveLoadHeader.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSSaveDataSystemUtilityFile;  // classhdr: method type
struct BGSSaveLoadFileEntry;  // classhdr: method type
struct BGSSaveLoadHeader {
    static SKD_METHOD unsigned int SaveHeader(BSSaveDataSystemUtilityFile* saveFile /* src: GUESS (medium) */); // sub_14061e9e0
    static SKD_METHOD void LoadHeaderData(BSSaveDataSystemUtilityFile* src /* src: GUESS (medium) */, BGSSaveLoadFileEntry* dst /* src: GUESS (medium) */); // sub_14061ee40
};
