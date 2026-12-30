// name: Main_InitStartCell  // src: LE_MAP (?Main_InitStartCell@@YA_NAAPAVTESObjectCELL@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14065e0b0: resolves startup cell or worldspace grid coordinates and positions the player/camera
#include "types/TESObjectCELL.h"
#include "types/BGSStoryTeller.h"
#include "types/TESWorldSpace.h"
#include "types/TESForm.h"
#include "types/TESDataHandler.h"
#include "types/TES.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct TES;
struct TESForm;
struct TESObjectCELL;
struct TESWorldSpace;

namespace {
// Struct_14065e0b0_cell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14065e0b0_cell {
    unsigned char _pad_0[0x128];
    char* worldSpace;  // 128  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_14065e0b0_cell) == 0x130, "Struct_14065e0b0_cell layout");
}

namespace {
// Struct_14065e0b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14065e0b0_a1 {
    void* cell;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14065e0b0_a1) == 0x8, "Struct_14065e0b0_a1 layout");
}

typedef long long longlong;

extern "C" __declspec(dllimport) int atoi(const char* str);

extern "C" void TES_SetWorldSpace(TES* self, TESWorldSpace* cell, char reset);  // 1401a2620
struct BGSStoryTeller;
struct TESRace;
extern "C" void TES_ResumeMasterFileLoads();  // 1401a46a0
extern "C" TESRace* TESDataHandler_GetFormOfTypeAtIndex(void* container, unsigned char slotIndex, unsigned int entryIndex);  // 1401ba840
extern "C" longlong TESDataHandler_GetExtCellDataFromFileByEditorID(longlong self, char* editorID, int* cellX, int* cellY);  // 1401bb0c0
extern "C" void* TESDataHandler_SetMasterFileLargeBuffer(TESDataHandler* self, unsigned int updateFlags);  // 1401c21e0
extern "C" TESForm* TESForm_GetFormByEditorID(const char* name);  // 1401e5a30
extern "C" void GridCellArray_AttachAllLand3D(void* self);  // 140227510
extern "C" void TESObjectCELL_GetWorldXandY(TESObjectCELL* cell, void* x, void* y);  // 1402bc6d0
extern "C" void Main_DoBeforeNewOrLoad();  // 14065c000
extern "C" void HUDMenu_ShowHUD();  // 140935710

extern "C" float DAT_1417f6ba4;
extern "C" float DAT_1418215d8;
extern "C" char* DAT_1420b5b00;
extern "C" char* DAT_1420b5b18;
extern "C" char* DAT_1420b5b30;
extern "C" char* DAT_1420b5b48;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" BGSStoryTeller* DAT_1421a36e8;
extern "C" TES* DAT_1432303b8;
extern "C" unsigned char DAT_143230521;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};
}  // namespace

extern "C" bool sub_14065e0b0(Struct_14065e0b0_a1* result /* src: GUESS (low) */) {
    TES::CancelMasterFileLoads();
    bool flag = true;
    result->cell = nullptr;

    NiPoint3 pos;
    pos.x = NiPoint3_ZERO;
    pos.y = g_HighProcessData_ctor_float;
    pos.z = g_HighProcessData_ctor_float_2;

    const char* cellName = sStartingCell_General;
    size_t len = -1;
    do {
        ++len;
    } while (cellName[len] != 0);

    if (len != 0) {
        TESForm* cell = TESForm_GetFormByEditorID(cellName);  // src: GUESS (confidence: medium) (read off the code: cell -> TESForm)
        result->cell = cell;
        if (cell != nullptr) {
            goto found_cell;
        }
        int gridX = 0;
        int gridY = 0;
        longlong world = TESDataHandler_GetExtCellDataFromFileByEditorID((longlong)g_pTESDataHandler, sStartingCell_General, &gridX, &gridY);
        if (world != 0) {
            Main_DoBeforeNewOrLoad();
            Main_bGameSystemsShouldUpdate = 1;
            BGSStoryTeller_pInstance->RunStartUpQuests();
            TES_SetWorldSpace(g_tes, (TESWorldSpace*)world, 1);
            pos.x = (float)(gridX << 12) + kFloat_2048;
            pos.y = (float)(gridY << 12) + kFloat_2048;
            pos.z = 0.0f;
            g_tes->LeaveInterior(&pos.x);
            result->cell = g_pTESDataHandler->GetCellFromCellCoord(gridX, gridY, (TESWorldSpace*)world, 0);
            goto done;
        }
    } else {
        const char* xStr = sStartingCellX_General;
        size_t xLen = -1;
        do {
            ++xLen;
        } while (xStr[xLen] != 0);
        if (xLen == 0) {
            goto done;
        }

        const char* yStr = sStartingCellY_General;
        size_t yLen = -1;
        do {
            ++yLen;
        } while (yStr[yLen] != 0);
        if (yLen == 0) {
            goto done;
        }

        int gridX = atoi(xStr);
        int gridY = atoi(yStr);
        TESWorldSpace* world = (TESWorldSpace*)TESDataHandler_GetFormOfTypeAtIndex(g_pTESDataHandler, 0x47, 0);  // src: GUESS (confidence: medium) (read off the code: world -> TESWorldSpace)
        TESDataHandler* dh = g_pTESDataHandler;
        char* targetWorldName = sStartingWorld_General;

        uint32_t count = dh->formArrays[71].size;
        void** it = count ? (void**)dh->formArrays[71].data : nullptr;
        for (;;) {
            void** end = count ? ((void**)dh->formArrays[71].data + count) : nullptr;
            if (it == end) {
                break;
            }
            void* entry = *it;
            const char* (*getEditorID)(void*) = ((const char* (*)(void*))(*(const TESForm_vtbl**)entry)->GetFormEditorID);  // class: GUESS (confidence: medium) (read, not recorded)
            if (getEditorID(entry) == targetWorldName) {
                count = dh->formArrays[71].size;
                it = count ? ((void**)dh->formArrays[71].data + count) : nullptr;
            } else {
                count = dh->formArrays[71].size;
                ++it;
            }
        }

        if (world != nullptr) {
            char* cell = (char*)world->LoadCell(gridX, gridY);
            result->cell = cell;
            if (cell == nullptr) {
                result->cell = g_pTESDataHandler->GetCellFromCellCoord(gridX, gridY, world, 1);
            }
        }
    }

    flag = true;

found_cell:
    if (result->cell != nullptr) {
        Main_DoBeforeNewOrLoad();
        Main_bGameSystemsShouldUpdate = 1;
        if (result->cell != nullptr) {
            HUDMenu_ShowHUD();
            Struct_14065e0b0_cell* cell = (Struct_14065e0b0_cell*)result->cell;
            if ((*(char*)&((TESObjectCELL*)cell)->cellFlags & 1) != 0) {
                g_tes->LoadInterior((TESObjectCELL*)cell, &pos.x);
            } else {
                TES_SetWorldSpace(g_tes, (TESWorldSpace*)cell->worldSpace, 1);
                TESObjectCELL_GetWorldXandY((TESObjectCELL*)result->cell, &pos.x, &pos.y);
                pos.x = pos.x + kFloat_2048_copy2;
                pos.z = 0.0f;
                pos.y = pos.y + kFloat_2048_copy2;
                g_tes->LeaveInterior(&pos.x);
            }
            flag = false;
        }
        TESDataHandler_SetMasterFileLargeBuffer(g_pTESDataHandler, 0xFFFFFFFFu);
        if (flag) {
            g_tes->InitGridCells((Struct_1401a0450*)&pos.x, 1);
            GridCellArray_AttachAllLand3D(g_tes->gridCells);
        }
    }

done:
    TES_ResumeMasterFileLoads();
    return result->cell == nullptr;
}
