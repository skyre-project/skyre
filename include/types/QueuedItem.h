// QueuedItem -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/QueuedItem.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Actor;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct QueuedItem {
    SKD_METHOD char QueueFiles(Actor* actor /* src: GUESS (medium) */); // sub_140734400
    SKD_METHOD char InitLoadGame(void* owner__p);       // sub_140734690
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* archive /* src: GUESS (medium) */); // sub_1407346c0
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */); // sub_140734790
};
