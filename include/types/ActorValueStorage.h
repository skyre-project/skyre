// ActorValueStorage -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/actors/ActorValueStorage.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct ActorValueStorage {
    SKD_METHOD void ClearBaseValues();                  // sub_1406e3430
    SKD_METHOD char* GetModifiers(char key /* src: GUESS (medium) */); // sub_1406e3500
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* ctx /* src: GUESS (low) */); // sub_1406e3d00
    __declspec(noinline) void* Construct_1406e2b60();             // sub_1406e2b60
    SKD_METHOD float GetBaseActorValue(char key /* src: GUESS (medium) */); // sub_1406e2d40
    SKD_METHOD bool GetBaseValueAt(char index /* src: GUESS (medium) */, float* outValue /* src: GUESS (high) */); // sub_1406e2de0
    SKD_METHOD long long DestroySubobjects();           // sub_1406e2bc0
    SKD_METHOD void CopyFourByteArray(void* other__p);  // sub_1406e2c00
    SKD_METHOD void RemoveValue(char id /* src: GUESS (medium) */); // sub_1406e3120
    SKD_METHOD char* FindOrInsertValueRecord(char byteArg /* src: GUESS (medium) */); // sub_1406e3590
    SKD_METHOD void RemoveSortedByteKeyEntry(char keyByte /* src: GUESS (medium) */); // sub_1406e3860
    SKD_METHOD void ClearData();                        // sub_1406e3dc0

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    void* keyCursor;                          // 00  src: GUESS (confidence: low) (the name its methods used for it)
    void* baseValues;                         // 08  // src: GUESS (confidence: medium) (array of base values, freed when they are cleared)
    void* unk10;                              // 10  src: SHAPE (as its methods read it)
    void* modifiers;                          // 18  // src: GUESS (confidence: medium) (array of modifier entries looked up by the value key)
};
static_assert(offsetof(ActorValueStorage, keyCursor) == 0x00, "ActorValueStorage layout");
static_assert(offsetof(ActorValueStorage, baseValues) == 0x08, "ActorValueStorage layout");
static_assert(offsetof(ActorValueStorage, unk10) == 0x10, "ActorValueStorage layout");
static_assert(offsetof(ActorValueStorage, modifiers) == 0x18, "ActorValueStorage layout");
