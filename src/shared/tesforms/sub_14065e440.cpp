// name: Main_InitPlayerStart  // src: LE_MAP (?Main_InitPlayerStart@@YAXPAVTESObjectCELL@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14065e440: positions or teleports player / reference to target cell or exterior coordinates
#include "types/TESObjectCELL.h"
#include "types/IOManager.h"
#include "types/TESForm.h"
#include "types/TES.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct GridCellArray;
struct NiPoint3;
struct PlayerCharacter;

namespace {
// Struct_14065e440_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14065e440_ref {
    unsigned char _pad_0[0x40];
    unsigned char flags;  // 40  src: GUESS (low)
    unsigned char _pad_41[0xE7];
    void* worldSpace;  // 128  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_14065e440_ref) == 0x130, "Struct_14065e440_ref layout");
}

namespace {
// Struct_14065e440_cellPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14065e440_cellPtr {
    void* ref;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14065e440_cellPtr) == 0x8, "Struct_14065e440_cellPtr layout");
}

extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" unsigned long long GridCellArray_Get(GridCellArray* a, void* b, void* c);  // 140227120
struct TESLevItem;
struct TESObjectCELL;
struct TESObjectREFR;
extern "C" void TESObjectCELL_GetCOCPlacementInfo(TESObjectCELL* self, NiPoint3* pos, NiPoint3* rot, bool flag);  // 1402c35c0
extern "C" void TESObjectREFR_RefreshInventoryScripts(TESObjectREFR* self, void* unusedParam2, TESLevItem* unusedParam3, void* unusedParam4);  // 1402e7400
extern "C" bool PlayerCharacter_HandlePositionPlayerRequest(PlayerCharacter* a);  // 140743090
extern "C" unsigned int PlayerCharacter_RequestPositionPlayer(void* a, void* b);  // 140743e50

extern "C" unsigned int DAT_142079eb0;
extern "C" unsigned int DAT_14219e55c;
extern "C" TES* DAT_1432303b8;
extern "C" char* DAT_143230778;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" IOManager* DAT_14331f570;

namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};

struct MoveData {
    void* f00;
    void* f08;
    Vec3 pos;
    Vec3 rot;
    void* f28;
    void* f30;
    unsigned int f38;
    unsigned int f3c;
    unsigned short f40;
    unsigned char f42;
};
}

extern "C" void sub_14065e440(char* target /* src: GUESS (medium) */) {
    Struct_14065e440_ref* ref = (Struct_14065e440_ref*)target;  // src: GUESS (medium) resolved object pointer, null means exterior fallback
    Vec3 pos;  // src: GUESS (medium) destination position
    Vec3 rot;  // src: GUESS (medium) destination rotation
    MoveData data;  // src: GUESS (medium) move request block

    float z = g_HighProcessData_ctor_float_2;  // src: GUESS (low) default z component
    float y = g_HighProcessData_ctor_float;  // src: GUESS (low) default y component
    float x = NiPoint3_ZERO;  // src: GUESS (low) default x component

    pos.x = x;
    pos.y = y;
    pos.z = z;
    rot.x = x;
    rot.y = y;
    rot.z = z;

    if (!target) {
        TES* tes = g_tes;  // src: GUESS (medium) world singleton
        ref = (Struct_14065e440_ref*)tes->interiorCell;
        if (!ref) {
            unsigned int halfGrid = uGridsToLoad_General >> 1;  // src: GUESS (low) half of grid size
            Struct_14065e440_cellPtr* cellPtr = (Struct_14065e440_cellPtr*)GridCellArray_Get(  // src: GUESS (low) grid cell lookup result
                tes->gridCells,
                (char*)(uintptr_t)halfGrid,
                (char*)(uintptr_t)halfGrid);
            ref = (Struct_14065e440_ref*)cellPtr->ref;
            if (!ref)
                goto fallback;
        }
    }

    TESObjectCELL_GetCOCPlacementInfo((TESObjectCELL*)ref, (NiPoint3*)&pos.x, (NiPoint3*)&rot.x, true);
    if (!ref) {
    fallback:
        ref = (Struct_14065e440_ref*)BGSDefaultObjectManager_GetDefaultObject(0xac);
        if (!ref)
            goto done;
    } else if ((char*)ref != (char*)BGSDefaultObjectManager_GetDefaultObject(0xac)) {
        unsigned int h = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low) default form id
        unsigned char flags = ref->flags;
        data.rot.x = rot.x;
        data.rot.y = rot.y;
        data.rot.z = rot.z;
        data.pos.x = pos.x;
        data.pos.y = pos.y;
        data.pos.z = pos.z;
        data.f28 = 0;
        data.f30 = 0;
        data.f38 = h;
        data.f3c = h;
        data.f40 = 0x100;
        data.f42 = 1;
        bool isInterior = (flags & 1) != 0;  // src: GUESS (medium) flag bit 0 = interior cell
        data.f00 = isInterior ? 0 : ref->worldSpace;
        data.f08 = isInterior ? (char*)ref : 0;
        PlayerCharacter_RequestPositionPlayer(g_pPlayer, &data);
        PlayerCharacter_HandlePositionPlayerRequest((PlayerCharacter*)g_pPlayer);
        goto done;
    }

    if ((ref->flags & 1) != 0) {
        g_tes->LoadInterior((TESObjectCELL*)ref, (float*)&pos);
        ((TESObjectCELL*)ref)->AddReference((TESObjectREFR*)g_pPlayer, 0);
        pIOManager->LoadQueuedPriority(5);
    }

done:
    TESObjectREFR_RefreshInventoryScripts((TESObjectREFR*)g_pPlayer, 0, 0, 0);
}
