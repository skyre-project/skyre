// name: BGSSaveLoadGlobalData::SaveLocationData  // src: LE_MAP (?SaveLocationData@BGSSaveLoadGlobalData@@KAXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Serializes engine state fields into the buffer at buf (sub_14061d490).
#include "types/TESWorldSpace.h"
#include "types/TES.h"
#include <windows.h>
#include "types/TESDataHandler.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include "types/BGSSaveGameBuffer.h"
#include "global_names.h"  // global names
struct BGSSaveGameBuffer;
struct TESForm;

namespace {
// Struct_14061d490_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061d490_DAT_143230778 {
    unsigned char _pad_0[0x54];
    int unk54;                          // 54
    int unk58;                          // 58
    int unk5C;                          // 5C
};
static_assert(sizeof(Struct_14061d490_DAT_143230778) == 0x60, "Struct_14061d490_DAT_143230778 layout");
}

// Opaque_14061d490_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14061d490_other;

extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" TESDataHandler* DAT_14219ded8;  // class: TESDataHandler (te: singleton (methods retail calls on it))
extern "C" TES* DAT_1432303b8;

// Actor::UpdateMountedPosition
extern "C" void PlayerCharacter_CheckBorderRegion(void* a, void* b);  // 1407544e0
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
// TESObjectREFR::GetWorldspace
// BGSSaveGameBuffer::SaveFormID
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* s, const TESForm* other, int flag);  // 140639b00
// BGSSaveGameBuffer::SaveDataEndian
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned int n, int n2, int flag);  // 140639f00
// Actor::IsOnFlyingMount
extern "C" bool Actor_IsOnFlyingMount(void* self);  // 1406abb10

extern "C" void sub_14061d490(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, Opaque_14061d490_other* other /* src: GUESS (low) */) {
    unsigned long long gridCellId;  // src: GUESS (low)
    TESWorldSpace* activeWorld;  // src: GUESS (medium)
    int engineSetting;  // src: GUESS (low)
    int gridY;  // src: GUESS (medium)
    int gridX;  // src: GUESS (medium)
    int coords[3];  // src: GUESS (low)
    bool isOnMount;  // src: GUESS (high)

    PlayerCharacter_CheckBorderRegion(g_pPlayer, other);
    engineSetting = (g_pTESDataHandler->nextID);
    BGSSaveGameBuffer_SaveDataEndian(buf, &engineSetting, 4, 4, 0);
    gridCellId = TES_GetWorldSpace((char*)(g_tes));
    BGSSaveGameBuffer_SaveFormID_39b00(buf, (const TESForm*)gridCellId, 0);
    gridX = g_tes->currentGridX;
    gridY = g_tes->currentGridY;
    BGSSaveGameBuffer_SaveDataEndian(buf, &gridX, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &gridY, 4, 4, 0);
    activeWorld = g_pPlayer->GetWorldSpace();
    // fall back to the cached worldspace slot when the lookup returns nothing
    if (!activeWorld)
        activeWorld = (TESWorldSpace*)(*(void**)&g_pPlayer->parentCell);
    BGSSaveGameBuffer_SaveFormID_39b00(buf, (const TESForm*)activeWorld, 0);
    coords[0] = ((Struct_14061d490_DAT_143230778*)g_pPlayer)->unk54;
    coords[1] = ((Struct_14061d490_DAT_143230778*)g_pPlayer)->unk58;
    coords[2] = ((Struct_14061d490_DAT_143230778*)g_pPlayer)->unk5C;
    BGSSaveGameBuffer_SaveDataEndian(buf, coords, 12, 4, 0);
    isOnMount = Actor_IsOnFlyingMount(g_pPlayer);
    BGSSaveGameBuffer_SaveDataEndian(buf, &isOnMount, 1, 1, 0);
}
