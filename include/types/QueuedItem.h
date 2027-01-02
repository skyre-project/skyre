// QueuedItem -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/shared/tesforms/QueuedItem.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESBoundObject;
struct Actor;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct QueuedItem {
    SKD_METHOD char QueueFiles(Actor* actor /* src: GUESS (medium) */); // sub_140734400
    SKD_METHOD char InitLoadGame(void* owner__p);       // sub_140734690
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* archive /* src: GUESS (medium) */); // sub_1407346c0
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */); // sub_140734790

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    TESBoundObject* baseForm;                 // 08  src: GUESS (low)  // type src: COMMONLIB
    unsigned long long extraList;             // 10  src: GUESS (low)
    void* count;                              // 18  src: GUESS (low)
    void* equipSlot;                          // 20  src: GUESS (medium)
    unsigned char _pad_28[0x9];
    unsigned char unk31[0x1];                 // 31
    unsigned char unk32[0x1];                 // 32
    unsigned char unk33[0x5];                 // 33
    int64_t handles;                          // 38  src: GUESS (confidence: low) (the name its methods used for it)
    char unk40;                               // 40  src: SHAPE (as its methods read it)
    unsigned char _pad_41[0x7];
};
static_assert(offsetof(QueuedItem, unk40) == 0x40, "QueuedItem layout");
