// TESQuestStage -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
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

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint16_t dataWord;                        // 00  src: GUESS (confidence: low) (the name its methods used for it)
    char stageFlags;                          // 02  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_3[0x5];
    unsigned char logEntries[0x8];            // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(offsetof(TESQuestStage, logEntries) == 0x08, "TESQuestStage layout");
