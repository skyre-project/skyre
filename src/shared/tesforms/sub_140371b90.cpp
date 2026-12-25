// name: CenterOnExterior_Execute  // src: EXE (script command table entry 14208def0 "CenterOnExterior": its execute function)
// Lookup via sub_140344ca0 + cached-object resolution, then dispatch to sub_140742df0; returns 1 on success.
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/PlayerCharacter.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" void TES_CancelMasterFileLoads(void);  // 1401a4670
extern "C" void TES_ResumeMasterFileLoads();  // 1401a46a0
#include <stdint.h>
#include "global_names.h"  // global names
struct TESDataHandler;
struct TESObjectCELL;
struct TESWorldSpace;
struct TESRace;
extern "C" TESObjectCELL* TESDataHandler_NewCell_bab60(TESDataHandler* unused, void* form, unsigned int x, unsigned int y, TESWorldSpace* owner);  // 1401bab60
extern "C" TESRace* TESDataHandler_GetFormOfTypeAtIndex(void* container, unsigned char slotIndex, unsigned int entryIndex);  // 1401ba840
extern "C" char* TESWorldSpace_LoadCell(char* self, unsigned x, unsigned y);  // 14030d0e0
extern "C" char* DAT_1432303b8;
extern "C" char* DAT_14219ded8;
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_140371b90(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* argA3 /* src: GUESS (low) */, TESObjectREFR* argA4 /* src: GUESS (low) */, Script* scriptPtr /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* flagUnused /* src: GUESS (low) */, unsigned* outOffset /* src: GUESS (low) */) {
    unsigned coords[2];  // src: GUESS (low) [1]=x, [0]=y
    TESWorldSpace* worldSpace;  // src: GUESS (medium) resolved from cached object
    TESObjectCELL* loadedCell;  // src: GUESS (medium) result of cell load
    coords[1] = 0;
    coords[0] = 0;
    if (!Script_ParseParameters((char*)self, (char*)data, outOffset, argA3, (long long)argA4, scriptPtr, (long long)ctx, &coords[1], &coords[0]))
        return 0;
    worldSpace = (TESWorldSpace*)TES_GetWorldSpace(g_tes);
    if (!worldSpace) {
        // No cached worldspace: fall back to a form lookup (type 0x47).
        worldSpace = (TESWorldSpace*)TESDataHandler_GetFormOfTypeAtIndex(g_pTESDataHandler, 0x47, 0);
        if (!worldSpace)
            return 0;
    }
    ((void (*)(char*))TES_CancelMasterFileLoads)(g_tes);
    loadedCell = (TESObjectCELL*)worldSpace->LookupFormByID((short)coords[1], (short)coords[0]);
    if (!loadedCell) {
        // Cell not yet loaded: load it through the worldspace, then create it if still missing.
        loadedCell = (TESObjectCELL*)TESWorldSpace_LoadCell((char*)worldSpace, coords[1], coords[0]);
        if (!loadedCell)
            loadedCell = TESDataHandler_NewCell_bab60((TESDataHandler*)g_pTESDataHandler, 0, coords[1], coords[0], worldSpace);
    }
    ((void (*)(char*))TES_ResumeMasterFileLoads)(g_tes);
    if (loadedCell)
        g_pPlayer->CenterOnCell(0, (char*)loadedCell);
    return 1;
}
