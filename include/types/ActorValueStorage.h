// ActorValueStorage -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/actors/ActorValueStorage.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct ActorValueStorage {
    SKD_METHOD void ClearBaseValues();                  // sub_1406e3430
    SKD_METHOD char* GetModifiers(char key /* src: GUESS (medium) */); // sub_1406e3500
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* ctx /* src: GUESS (low) */); // sub_1406e3d00
    SKD_METHOD void* Construct_1406e2b60();             // sub_1406e2b60
    SKD_METHOD float GetBaseActorValue(char key /* src: GUESS (medium) */); // sub_1406e2d40
    SKD_METHOD bool GetBaseValueAt(char index /* src: GUESS (medium) */, float* outValue /* src: GUESS (high) */); // sub_1406e2de0
    SKD_METHOD long long DestroySubobjects();           // sub_1406e2bc0
    SKD_METHOD void CopyFourByteArray(void* other__p);  // sub_1406e2c00
    SKD_METHOD void RemoveValue(char id /* src: GUESS (medium) */); // sub_1406e3120
    SKD_METHOD char* FindOrInsertValueRecord(char byteArg /* src: GUESS (medium) */); // sub_1406e3590
    SKD_METHOD void RemoveSortedByteKeyEntry(char keyByte /* src: GUESS (medium) */); // sub_1406e3860
    SKD_METHOD void ClearData();                        // sub_1406e3dc0
};
