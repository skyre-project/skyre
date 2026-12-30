// name: WorldCameraMode::ReturnWorldToNormal  // src: GUESS (confidence: high) (shows the terrain nodes again and takes the map world's terrain manager out of map mode; undo of SwitchWorldToLOD)
// sub_1409a0ba0: walk global list at DAT_143230778+0x638 releasing entries, then finalize selected object.
#include "types/TESWorldSpace.h"
#include "types/BGSTerrainNode.h"
#include "types/BGSTerrainManager.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct BGSTerrainNode;
struct TESWorldSpace;

namespace {
// Struct_1409a0ba0_secondaryObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a0ba0_secondaryObj {
    unsigned char _pad_0[0x10];
    char* secondaryPayload;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409a0ba0_secondaryObj) == 0x18, "Struct_1409a0ba0_secondaryObj layout");
}
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" char* DAT_143203348;
extern "C" char* DAT_1432303b8;

extern "C" char* WorldCameraMode_DetermineMapWorld();  // 1409a08d0
extern "C" char* TESWorldSpace_GetTerrainManager(char* a);  // 14030db20
extern "C" long long BGSTerrainNode_Show(BGSTerrainNode* a, unsigned char b);  // 140519810
extern "C" TESWorldSpace* TESWorldSpace_GetParentWorldSimple(TESWorldSpace* a);  // 14030e090
extern "C" long long sub_1409a0e60(char* globalObj /* src: GUESS (low) (global passed as first arg) */,
                                   char* outFlag /* src: GUESS (low) (out-parameter, set by callee) */,
                                   char* mode /* src: GUESS (low) (passed as 0) */);
extern "C" void BGSTerrainManager_SetMapMode(BGSTerrainManager* target /* src: GUESS (medium) (object whose flag is set) */, int d, char c);  // 140516e40
extern "C" long long sub_1405171f0(BGSTerrainManager* a);

extern "C" long long sub_1409a0ba0(char releaseMode /* src: GUESS (low) (only passed through as the 'c' arg below) */) {
    TESWorldSpace* selectedObj = (TESWorldSpace*)WorldCameraMode_DetermineMapWorld();  // src: GUESS (medium) (compared against list entries, finalized at end)
    TESWorldSpace* listEntry = g_pPlayer->cachedWorldSpace;  // src: GUESS (high) (list cursor walked by next-link call)
    while (listEntry) {
        if (listEntry == selectedObj || !TESWorldSpace_GetTerrainManager((char*)listEntry))
            break;
        BGSTerrainNode* entryPayload = (BGSTerrainNode*)*(char**)(TESWorldSpace_GetTerrainManager((char*)listEntry) + 0x10);  // src: GUESS (medium) (payload released per entry)
        if (entryPayload)
            BGSTerrainNode_Show(entryPayload, true);
        listEntry = TESWorldSpace_GetParentWorldSimple(listEntry);
    }
    Struct_1409a0ba0_secondaryObj* secondaryObj = (Struct_1409a0ba0_secondaryObj*)BGSTerrainManager_pActiveManager;  // src: GUESS (low) (second global, released if not the selected object)
    if (secondaryObj) {
        if (selectedObj) {
            if ((char*)secondaryObj != TESWorldSpace_GetTerrainManager((char*)selectedObj)) {
                BGSTerrainNode* secondaryPayload = (BGSTerrainNode*)secondaryObj->secondaryPayload;  // src: GUESS (low) (payload of secondaryObj)
                if (secondaryPayload)
                    BGSTerrainNode_Show(secondaryPayload, true);
            }
        }
    }
    char outFlag = 0;  // src: GUESS (low) (out-parameter for the call below)
    long long callResult = sub_1409a0e60(g_tes, &outFlag, 0);  // src: GUESS (low) (call result, returned when nothing is finalized)
    if (selectedObj) {
        callResult = (long long)TESWorldSpace_GetTerrainManager((char*)selectedObj);  // src: GUESS (low) (reused as the finalize check)
        if (callResult) {
            BGSTerrainManager* finalizeTarget = (BGSTerrainManager*)TESWorldSpace_GetTerrainManager((char*)selectedObj);  // src: GUESS (medium) (object finalized below)
            BGSTerrainManager_SetMapMode(finalizeTarget, 0, releaseMode);
            return sub_1405171f0(finalizeTarget);
        }
    }
    return callResult;  // src: GUESS (low) (result of the last call)
}
