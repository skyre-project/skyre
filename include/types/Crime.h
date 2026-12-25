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
    SKD_METHOD Struct_1407b6cb0* Construct_1407b6cb0(); // sub_1407b6cb0
    SKD_METHOD unsigned* Construct_1407b6d60(unsigned id /* src: GUESS (medium) record id */, unsigned* p3 /* src: GUESS (low) first identity source */, unsigned* p4 /* src: GUESS (low) second identity source */, TESObjectWEAP* p5 /* src: GUESS (low) stored pointer */, unsigned p6 /* src: GUESS (low) stored dword */, void* p7 /* src: GUESS (low) stored pointer */); // sub_1407b6d60
    SKD_METHOD bool DoesActorKnowaboutCrime(int* key /* src: GUESS (high) */); // sub_1407b7180
    SKD_METHOD void AddtoActorKnowList(unsigned* value /* src: GUESS (medium) */); // sub_1407b7210
    SKD_METHOD void ClearActorKnowList();               // sub_1407b73d0
    SKD_METHOD unsigned char ShouldCrimeBeRemoved();    // sub_1407b7550
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf);   // sub_1407b7830
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* loadBuf /* src: GUESS (high) */); // sub_1407b7ad0
    SKD_METHOD int CalculateValueofStolenItem();        // sub_1407b7de0
    SKD_METHOD void Destruct_1407b6e80();               // sub_1407b6e80
    SKD_METHOD void RemoveActorKnowList(int* key /* src: GUESS (medium) */); // sub_1407b72f0
    SKD_METHOD bool IsCrimeViolent();                   // sub_1407b7810
};
