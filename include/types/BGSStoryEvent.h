// BGSStoryEvent -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSStoryEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct QuestAliasLoadContext;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSStoryEvent {
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* loadBuf /* src: GUESS (medium) */); // sub_140532c50
    SKD_METHOD QuestAliasLoadContext* Construct_140532790(int* src /* src: GUESS (medium) */); // sub_140532790
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* saveBuffer /* src: GUESS (medium) */);    // sub_140532a80
};
