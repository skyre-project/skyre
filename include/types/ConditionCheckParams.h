// ConditionCheckParams -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/ConditionCheckParams.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESPackage;  // classhdr: method type
struct Actor;  // classhdr: method type
struct ConditionCheckParams {
    // known in part: the members the code of this repository uses
    void* actionRef;                    // 00  // src: FO4_PDB (confidence: high) ConditionCheckParams::pActionRef
    void* targetRef;                    // 08  // src: FO4_PDB (confidence: high) ConditionCheckParams::pTargetRef
    void* scopeQuest;                   // 10  // src: FO4_PDB (confidence: high) ConditionCheckParams::pScopeQuest
    void* scopeEvent;                   // 18  // src: FO4_PDB (confidence: high) ConditionCheckParams::pScopeEvent
    void* scopeActor;                   // 20  // src: FO4_PDB (confidence: medium) ConditionCheckParams::pScopeActor
    bool displayFailure;                // 28  // src: FO4_PDB (confidence: low) ConditionCheckParams::bOutDispFailure (the only bool there; further back in Fallout 4)
    unsigned char _pad_29[0x7];
    void* runningPackageData;           // 30  // src: FO4_PDB (confidence: high) ConditionCheckParams::pRunningPackageData
    unsigned char _pad_38[0x8];
    void* searchTimer;                  // 40  // src: GUESS (confidence: medium) (holds the timer pair of start and time budget)
    unsigned long long unk48;           // 48
    unsigned int resumeRefID;           // 50  // src: GUESS (confidence: medium) (form ID looked up to continue the search at that reference)
    unsigned char _pad_54[0x4];
    char* resumeRef;                    // 58  // src: GUESS (confidence: medium) (reference found from the resume form ID)
    unsigned int unk60;                 // 60
    unsigned char unk64;                // 64
    unsigned char _pad_65[0x3];
    void* refHandles;                   // 68  // src: GUESS (confidence: medium) (array of handles resolved one by one to references)
    unsigned char _pad_70[0x8];
    unsigned int refHandleCount;        // 78  // src: GUESS (confidence: medium) (loop limit over the handle array)
    unsigned char _pad_7C[0x4];
    char* unloadedRefs;                 // 80  // src: GUESS (confidence: medium) (second candidate array, holds the unloaded references)
    unsigned char _pad_88[0x8];
    unsigned int unloadedRefCount;      // 90  // src: GUESS (confidence: medium) (added to the handle count, cleared with the unloaded array)
    unsigned char _pad_94[0x4];
    char* unk98;                        // 98
    unsigned char unkA0;                // A0
    unsigned char searchStageFlags[0x2]; // A1  src: SHAPE (its address only)  // src: GUESS (confidence: low) (two bytes: unloaded search done and wide search, set together)
    unsigned char unkA3;                // A3
    SKD_METHOD void InitFromForm(TESPackage* apScopeForm /* name src: FO4_PDB */); // sub_1404a6710
    SKD_METHOD ConditionCheckParams* Construct_1404a6660(Actor* first /* src: GUESS (low) */, Actor* second /* src: GUESS (low) */, TESPackage* package /* src: GUESS (medium) */); // sub_1404a6660
    SKD_METHOD char* Construct_1404a6630();             // sub_1404a6630
};
