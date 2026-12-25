// TESQuestStage -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/TESQuestStage.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESFile;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct TESQuestStage {
    SKD_METHOD void Load(TESFile* self /* src: GUESS (high) */); // sub_1403e1640
    SKD_METHOD bool HasJournalEntry();                  // sub_1403e1970
    SKD_METHOD unsigned char SetDone(TESForm* form /* src: GUESS (medium) */, unsigned char handlerArg /* src: GUESS (low) */); // sub_1403e19b0
};
