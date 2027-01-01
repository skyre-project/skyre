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
    unsigned int refCount;              // 00  // src: FO4_PDB (confidence: high) Crime::iRefCount
    unsigned int crimeType;             // 04  // src: FO4_PDB (confidence: high) Crime::ecrime (kind of crime, decides the bounty and who helps)
    unsigned int crimeTargetHandle;     // 08  // src: FO4_PDB (confidence: high) Crime::hCrimetarget
    unsigned int criminalHandle;        // 0C  // src: FO4_PDB (confidence: high) Crime::hCriminal
    char reported;                      // 10  // src: FO4_PDB (confidence: high) Crime::breported
    unsigned char _pad_11[0x7];
    void* objectStolen;                 // 18  src: GUESS (confidence: low) (named from its use)
    unsigned int numberStolen;          // 20  // src: FO4_PDB (confidence: high) Crime::iNumberstolen
    unsigned char _pad_24[0x4];
    void* witnessHandles;               // 28  // src: GUESS (confidence: medium) (array of handles of actors who know about the crime)
    unsigned int witnessCapacity;       // 30  // src: FO4_PDB (confidence: high) Crime::pActorsknowofCrime (an array: memory, capacity, size)
    unsigned char _pad_34[0x4];
    unsigned int witnessCount;          // 38  // src: FO4_PDB (confidence: high) Crime::pActorsknowofCrime
    unsigned char _pad_3C[0x4];
    void* ownership;                    // 40  src: GUESS (confidence: low) (named from its use)
    unsigned int crimeNumber;           // 48  // src: FO4_PDB (confidence: high) Crime::iCrimeNumber
    char guardResponded;                // 4C  // src: FO4_PDB (confidence: high) Crime::bguardrespond
    unsigned char _pad_4D[0x3];
    unsigned int crimeStamp;            // 50  // src: FO4_PDB (confidence: high) Crime::iCrimeStamp
    float crimeTimeStamp;               // 54  // src: FO4_PDB (confidence: high) Crime::fCrimeTimeStamp
    unsigned int crimeGoldAdded;        // 58  // src: FO4_PDB (confidence: high) Crime::iCrimeGoldAdded
    unsigned char _pad_5C[0x4];
    unsigned long long crimeFaction;    // 60  src: GUESS (confidence: low) (named from its use)
    char cannotRemove;                  // 68  // src: FO4_PDB (confidence: high) Crime::bCanNotRemove
    unsigned char _pad_69[0x1];
    unsigned short numberComments;      // 6A  // src: FO4_PDB (confidence: high) Crime::iNumberComments
    unsigned int witnessLock;           // 6C  // src: GUESS (confidence: medium) (taken around every access to the knowing actors)
    SKD_METHOD Struct_1407b6cb0* Construct_1407b6cb0(); // sub_1407b6cb0
    __declspec(noinline) unsigned* Construct_1407b6d60(unsigned id /* src: GUESS (medium) record id */, unsigned* criminalHandle /* src: GUESS (low) first identity source */, unsigned* victimHandle /* src: GUESS (low) second identity source */, TESObjectWEAP* stolenObject /* src: GUESS (low) stored pointer */, unsigned crimeKind /* src: GUESS (low) stored dword */, void* ownerRecord /* src: GUESS (low) stored pointer */); // sub_1407b6d60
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
