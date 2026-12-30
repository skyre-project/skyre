// Crime -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/actors/Crime.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_1407b6cb0;  // classhdr: method type
struct TESObjectWEAP;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Crime {
    // known in part: the members the code of this repository uses
    int unk00;                          // 00
    unsigned char unk04[0x4];           // 04  src: SHAPE (its address only)
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
    void* objectStolen;                 // 18  src: GUESS (confidence: low) (named from its use)
    unsigned char unk20[0x8];           // 20  src: SHAPE (its address only)
    void* witnessHandles;               // 28  // src: GUESS (confidence: medium) (array of handles of actors who know about the crime)
    unsigned char _pad_30[0x8];
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
    void* ownership;                    // 40  src: GUESS (confidence: low) (named from its use)
    unsigned char unk48[0x4];           // 48  src: SHAPE (its address only)
    char unk4C;                         // 4C
    unsigned char _pad_4D[0x3];
    unsigned char unk50[0x4];           // 50  src: SHAPE (its address only)
    float unk54;                        // 54
    unsigned char unk58[0x8];           // 58  src: SHAPE (its address only)
    unsigned long long crimeFaction;    // 60  src: GUESS (confidence: low) (named from its use)
    char unk68;                         // 68
    unsigned char _pad_69[0x1];
    unsigned short unk6A;               // 6A
    unsigned int witnessLock;           // 6C  // src: GUESS (confidence: medium) (taken around every access to the knowing actors)
    SKD_METHOD Struct_1407b6cb0* Construct_1407b6cb0(); // sub_1407b6cb0
    SKD_METHOD unsigned* Construct_1407b6d60(unsigned id /* src: GUESS (medium) record id */, unsigned* criminalHandle /* src: GUESS (low) first identity source */, unsigned* victimHandle /* src: GUESS (low) second identity source */, TESObjectWEAP* stolenObject /* src: GUESS (low) stored pointer */, unsigned crimeKind /* src: GUESS (low) stored dword */, void* ownerRecord /* src: GUESS (low) stored pointer */); // sub_1407b6d60
    SKD_METHOD bool DoesActorKnowaboutCrime(int* key /* src: GUESS (high) */); // sub_1407b7180
    SKD_METHOD void AddtoActorKnowList(unsigned* value /* src: GUESS (medium) */); // sub_1407b7210
    SKD_METHOD void ClearActorKnowList();               // sub_1407b73d0
    SKD_METHOD unsigned char ShouldCrimeBeRemoved();    // sub_1407b7550
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf);   // sub_1407b7830
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* loadBuf /* src: GUESS (high) */); // sub_1407b7ad0
    SKD_METHOD int CalculateValueofStolenItem();        // sub_1407b7de0
    SKD_METHOD void Destruct_1407b6e80();               // sub_1407b6e80
    SKD_METHOD void RemoveActorKnowList(int* key /* src: GUESS (medium) */); // sub_1407b72f0
    SKD_METHOD bool IsCrimeViolent_b7810();                   // sub_1407b7810
};
