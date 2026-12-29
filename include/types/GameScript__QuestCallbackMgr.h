// GameScript__QuestCallbackMgr -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/script/GameScript__QuestCallbackMgr.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct GameScript__QuestCallbackMgr {
    SKD_METHOD long long WaitForQuestStage(int key /* src: GUESS (medium) */, unsigned int stageIndex /* src: GUESS (low) */, unsigned int callbackFlags /* src: GUESS (low) */, unsigned long long callbackKey /* src: GUESS (low) */); // sub_1409c6480
};
