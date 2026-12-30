// name: PlacementMode_Exit  // src: GUESS (confidence: medium) (drops held ref at cursor trace, pops stack, restores saved angles, refreshes HUD)
// sub_140654030: leave-targeting/placement mode: drop the held placed reference (if any) at the cursor trace
// position, pop the top of a stack and restore its saved camera angles, then refresh the HUD/UI state.
#include "types/NiNode.h"
#include "types/PlayerCamera.h"
#include "types/Struct_140352f10.h"
#include "types/IOManager.h"
#include "types/BGSSaveLoadFileEntry.h"
#include "types/TESForm.h"
#include "types/BSSceneGraph.h"
#include "types/Main.h"
#include "types/TES.h"
#include <windows.h>
#include "types/SceneGraph.h"
#include "types/BGSLocation.h"
#include "types/BSTEventSource.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_140654030_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140654030_ret {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
};
}

namespace {
// Struct_140654030_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140654030_target {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0xE7];
    unsigned long long refOwner;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_140654030_target) == 0x130, "Struct_140654030_target layout");
}

namespace {
// Struct_140654030_stack: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140654030_stack {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int stackCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140654030_stack) == 0x18, "Struct_140654030_stack layout");
}

struct PlaceRequest {
    unsigned long long refOwner;        // +0x00
    unsigned long long refTarget;       // +0x08
    float pos[3];                       // +0x10
    float rot[3];                       // +0x1c
    unsigned long long zero0;           // +0x28
    unsigned long long zero1;           // +0x30
    int idA;                            // +0x38
    int idB;                            // +0x3c
    unsigned short flags;               // +0x40
    unsigned char enabled;              // +0x42
};

extern "C" bool Main_InitStartCell(long long* out);  // 14065e0b0
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int id);  // 140154440
extern "C" Struct_140352f10* SendUIMessage_6eb60(char* obj, int a, char b);  // 14116eb60
extern "C" void TESObjectCELL_GetCOCPlacementInfo(char* ref, float* a, float* b, char c);  // 1402c35c0
extern "C" long long* GridCellArray_Get(char* a, unsigned b, unsigned c);  // 140227120
extern "C" long long PlayerCharacter_RequestPositionPlayer(char* a, PlaceRequest* req);  // 140743e50
extern "C" long long PlayerCharacter_HandlePositionPlayerRequest(char* a);  // 140743090
extern "C" long long TESObjectCELL_AddReference_d6f80(char* ref, char* a, unsigned char flag);  // 1402d6f80
extern "C" long long TESObjectREFR_RefreshInventoryScripts(char* a);  // 1402e7400
extern "C" long long sub_1406247a0(char* a);
extern "C" long long BGSSaveLoadManager_WriteSaveFile(char* a, int* id);  // 1406236e0
extern "C" long long* BGSSaveLoadManager_GetSaveFileList(char* a);  // 1406239f0
extern "C" char BGSSaveLoadFileEntry_IsCorrupt(char* ref);  // 140614900
extern "C" long long AppResourceCaching_Pause(void);  // 14063bf40
extern "C" void Main_DoBeforeNewOrLoad(void);  // 14065c000
extern "C" long long BGSSaveLoadManager_PostLoadEntryRequest(char* a, BGSSaveLoadFileEntry* ref);  // 140625a10
extern "C" unsigned long long TES_ShowLoadingMenu(char freeze, BGSLocation* arg, unsigned char arg3, char flag4);  // 1401a6540
extern "C" void*** BSStreamSystemUtility_QInstance(void);  // 14159de50
extern "C" char MainMenu_OpenMainMenu(long long a);  // 14095a8f0
extern "C" long long UI_ProcessMessages(char* a);  // 141169d20
extern "C" void* TESDataHandler_SetMasterFileLargeBuffer(char* a, unsigned b);  // 1401c21e0
extern "C" unsigned MoviePlayer_WaitForSequenceToEnd(char* a);  // 1411b2650
extern "C" void MoviePlayer_Play(char* a, void* b, long long c, long long d, int e, int f, int g, int h, int i, int j);  // 1411b3b50
extern "C" void sub_140eb7490(void);
extern "C" void* BSTSingletonImplicit_StageEventSource_QInstance(void);  // 140662e10
extern "C" int BSTEventSource_MainStatus_StageEvent_Notify(BSTEventSource* a, int* b);  // 1406629f0

extern "C" SceneGraph* DAT_143230740;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" TES* DAT_1432303b8;
extern "C" char* DAT_143230778;
extern "C" IOManager* DAT_14331f570;
extern "C" char* DAT_143223e60;
extern "C" Main* DAT_143230530;
extern "C" char* DAT_14219ded8;
extern "C" char* DAT_14219e5c0;
extern "C" char* DAT_1433508d0;
extern "C" void* DAT_1420b5740;
extern "C" int DAT_142079eb0;
extern "C" int DAT_14219e55c;
extern "C" float DAT_14331c458[3];
extern "C" char DAT_143230521;
extern "C" float DAT_1420baf14;
extern "C" float DAT_1420baf18;
extern "C" int DAT_1420baf10;

extern "C" int sub_140654030(char popStack /* src: GUESS (medium) */) {
    long long heldRefRaw = 0;  // src: GUESS (medium) out-param of sub_14065e0b0
    char modeActive = Main_InitStartCell(&heldRefRaw);  // src: GUESS (medium) true while placement mode is on
    NiNode* topStackEntry;  // src: GUESS (low)
    if (Main_spWorldRoot->children.freeIdx)
        topStackEntry = (NiNode*)*(long long*)Main_spWorldRoot->children.data;
    else
        topStackEntry = 0;
    PlayerCamera_pInstance->SetCameraRoot(topStackEntry);

    if (!modeActive) {
        SendUIMessage_6eb60((char*)&g_pInterfaceStrings->loadWaitSpinner, 3, 1);
        Struct_140654030_target* target = (Struct_140654030_target*)heldRefRaw;  // src: GUESS (medium) held ref, else trace hit
        float cursorPos[3];  // src: GUESS (medium) trace position
        float cursorRot[3];  // src: GUESS (medium) trace normal/rotation
        cursorPos[0] = NiPoint3_ZERO[0];
        cursorPos[1] = NiPoint3_ZERO[1];
        cursorPos[2] = NiPoint3_ZERO[2];
        cursorRot[0] = NiPoint3_ZERO[0];
        cursorRot[1] = NiPoint3_ZERO[1];
        cursorRot[2] = NiPoint3_ZERO[2];
        if (target == 0) {
            // no held ref: fall back to interior cell, then to the exterior grid centre
            target = (Struct_140654030_target*)*(char**)&g_tes->interiorCell;
            if (target == 0) {
                unsigned halfGrid = (unsigned)uGridsToLoad_General >> 1;  // src: GUESS (medium) grid centre index
                target = (Struct_140654030_target*)*GridCellArray_Get((char*)g_tes->gridCells, halfGrid, halfGrid);
            }
        }
        bool traceHit = false;  // src: GUESS (medium) set when a target was found
        if (target) {
            TESObjectCELL_GetCOCPlacementInfo((char*)target, cursorPos, cursorRot, 1);
            traceHit = (target != 0);
        }
        if (traceHit) {
            if ((char*)target != (char*)BGSDefaultObjectManager_GetDefaultObject(0xAC)) {
                PlaceRequest req;
                char ownedByPlayer = target->cellFlags & 1;  // src: GUESS (low) ownership flag bit
                req.pos[0] = cursorPos[0];
                req.pos[1] = cursorPos[1];
                req.pos[2] = cursorPos[2];
                req.rot[0] = cursorRot[0];
                req.rot[1] = cursorRot[1];
                req.rot[2] = cursorRot[2];
                req.zero0 = 0;
                req.zero1 = 0;
                req.idA = BSUntypedPointerHandle_16_10_hNull;
                req.idB = BSUntypedPointerHandle_16_10_hNull;
                req.flags = 0x100;
                req.enabled = 1;
                if (ownedByPlayer)
                    req.refOwner = 0;
                else
                    req.refOwner = target->refOwner;
                req.refTarget = ownedByPlayer ? (unsigned long long)target : 0;
                PlayerCharacter_RequestPositionPlayer(g_pPlayer, &req);
                PlayerCharacter_HandlePositionPlayerRequest(g_pPlayer);
                goto LABEL_19;
            }
        } else {
            target = (Struct_140654030_target*)BGSDefaultObjectManager_GetDefaultObject(0xAC);
            if (!target)
                goto LABEL_19;
        }
        if (target->cellFlags & 1) {
            g_tes->LoadInterior((TESObjectCELL*)target, cursorPos);
            TESObjectCELL_AddReference_d6f80((char*)target, g_pPlayer, 0);
            pIOManager->LoadQueuedPriority(5);
        }
    LABEL_19:
        TESObjectREFR_RefreshInventoryScripts(g_pPlayer);
    }

    if (popStack && modeActive && pSaveLoadManager) {
        if (!sub_1406247a0(pSaveLoadManager)) {
            heldRefRaw = 0xFFFFFFFFLL;
            BGSSaveLoadManager_WriteSaveFile(pSaveLoadManager, (int*)&heldRefRaw);
        }
        Struct_140654030_stack* stack = (Struct_140654030_stack*)BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager);  // src: GUESS (medium) stack object
        int stackCount = stack->stackCount;  // src: GUESS (medium) entry count
        if (stackCount) {
            BGSSaveLoadFileEntry* savedRef = (BGSSaveLoadFileEntry*)((char**)stack->entries)[(unsigned)(stackCount - 1)];  // src: GUESS (medium) top entry
            if (savedRef) {
                if (!BGSSaveLoadFileEntry_IsCorrupt((char*)savedRef)) {
                    AppResourceCaching_Pause();
                    Main_DoBeforeNewOrLoad();
                    Main_bGameSystemsShouldUpdate = 1;
                    SendUIMessage_6eb60((char*)&g_pInterfaceStrings->loadWaitSpinner, 3, 1);
                    TES_ShowLoadingMenu(0, 0, 0, 1);
                    savedRef->PopulateFileEntryData();
                    float savedAngleX = savedRef->currentExperience;  // src: GUESS (medium) saved camera angle
                    float savedAngleY = savedRef->requiredExperience;  // src: GUESS (medium) saved camera angle
                    savedRef->PopulateFileEntryData();
                    int savedId = savedRef->characterLevel;  // src: GUESS (low) saved id
                    g_noCreationsDownloadedCallback_Run_float = savedAngleX;
                    g_noCreationsDownloadedCallback_Run_float_2 = savedAngleY;
                    g_noCreationsDownloadedCallback_Run_int = savedId;
                    BGSSaveLoadManager_PostLoadEntryRequest(pSaveLoadManager, savedRef);
                    modeActive = 0;
                }
            }
        }
    }
    *(unsigned char*)&appMain->onIdle = 1;
    sub_140eb7490();
    if (modeActive) {
        TESDataHandler_SetMasterFileLargeBuffer(g_pTESDataHandler, 0xFFFFFFFFu);
        if (((Struct_140654030_ret*)(BSStreamSystemUtility_QInstance()))->unk08) {
            MainMenu_OpenMainMenu(1);
            UI_ProcessMessages(UI_pInstance);
            SendUIMessage_6eb60((char*)&g_pInterfaceStrings->loadWaitSpinner, 3, 1);
        }
        TES_ShowLoadingMenu(0, 0, 0, 1);
        MoviePlayer_WaitForSequenceToEnd(pMoviePlayer);
        MoviePlayer_Play(pMoviePlayer, sMainMenuMovieIntro_General, 1, 1, 0, 0, 0, 0, 1, 1);
    } else {
        MoviePlayer_WaitForSequenceToEnd(pMoviePlayer);
    }
    int flagValue = 1;  // src: GUESS (low) passed by address to the HUD refresh
    BSTEventSource* hudState = (BSTEventSource*)BSTSingletonImplicit_StageEventSource_QInstance();  // src: GUESS (low) HUD/UI state object
    return BSTEventSource_MainStatus_StageEvent_Notify(hudState, &flagValue);
}
