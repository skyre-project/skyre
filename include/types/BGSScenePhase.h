// BGSScenePhase -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSScenePhase.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESFile;  // classhdr: method type
struct BGSScene;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSScenePhase {
    SKD_METHOD char* Construct_1403adb30();             // sub_1403adb30
    SKD_METHOD bool Load(TESFile* file /* src: GUESS (medium) */); // sub_1403adbc0
    SKD_METHOD long long InitItem(BGSScene* arg /* src: GUESS (low) */); // sub_1403adc50
    SKD_METHOD char StartPhase(BGSScene* scene /* src: GUESS (medium) */, int mode /* src: GUESS (low) */); // sub_1403adcc0
    SKD_METHOD char EndPhase(BGSScene* scene /* src: GUESS (medium) */, int phaseIndex /* src: GUESS (low) */, char force /* src: GUESS (low) */); // sub_1403ade60
    static SKD_METHOD void* ScriptCallback(unsigned formID /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */); // sub_1403adff0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1403ae030
    SKD_METHOD void ClearData();                        // sub_1403adc90
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_1403ae090

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    void* completionConditions;               // 08  // src: FO4_PDB (confidence: high) BGSScenePhase::CompletionConditions (second condition list, loaded after the next-phase marker in Load)
    char active;                              // 10  // src: FO4_PDB (confidence: medium) (BGSScenePhase::bActive)
    char scriptEndRun;                        // 11  // src: FO4_PDB (confidence: medium) (BGSScenePhase::bScriptEndRun)
    bool runEnd;                              // 12  // src: FO4_PDB (confidence: medium) (BGSScenePhase::bRunEnd)
    unsigned char _pad_13[0x7];
};
static_assert(offsetof(BGSScenePhase, runEnd) == 0x12, "BGSScenePhase layout");
