// name: SaveHavokSnapshot_Execute  // src: EXE (script command table entry 1420922c0 "SaveHavokSnapshot": its execute function)
// Parses snapshot params, saves a Havok snapshot of the player's world, reports failures.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectCELL.h"
#include "types/bhkWorld.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void HavokFileStreambufWriter_ctor(void* self, void* params);  // 1403fddc0
extern "C" void HavokFileStreambufWriter_dtor_fde80(void* self);  // 1403fde80
extern "C" char* hkpHavokSnapshot_save_97e50(char* result, void* world, void* writer, int options, void* targetLayout, unsigned char saveContactPoints);  // 140b97e50

namespace {
struct SnapGuard {
    char d[32];
    SnapGuard(char* p) { HavokFileStreambufWriter_ctor(d, p); }
    ~SnapGuard() { HavokFileStreambufWriter_dtor_fde80(d); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_14037a5a0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* a7, unsigned* aruiOffset /* name src: FO4_PDB */) {
    // splitlocal_fix: retail stack record rsp+0x50..0x58 {snapshotName +0x0, snapshotFlag +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v14[0x0 + 0x10];
    using slf_v14_t0 = char;
    slf_v14_t0& snapshotName = *reinterpret_cast<slf_v14_t0*>(slf_v14 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v14_t0) <= 0x4, "splitlocal_fix: v14 overruns its retail slot");
    using slf_v14_t1 = int;
    slf_v14_t1& snapshotFlag = *reinterpret_cast<slf_v14_t1*>(slf_v14 + 0x0 + 0x4);  // src: GUESS (low)
    static_assert(sizeof(slf_v14_t1) <= 0x4, "splitlocal_fix: snapshotFlag overruns its retail slot");
    char snapshotPath[280];  // src: GUESS (medium)
    snapshotPath[0] = 0;
    snapshotFlag = 1;
    // retail +0x12..+0x40: two outputs, stack slots 3/4 = snapshotPath (rsp+0x80), &snapshotFlag (rsp+0x54)
    if (!Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, aruiOffset, reference, (long long)apContainer, apScript, (long long)apScriptLocals, snapshotPath, &snapshotFlag)) {
        ConsoleLog_PrintLine(g_pConsoleLog, "Could not parse parameters");
        return false;
    }
    TESObjectCELL* cell = g_pPlayer->parentCell;  // src: GUESS (high)
    bhkWorld* world = 0;  // src: GUESS (medium)
    ahkpWorld* havokWorld = 0;  // src: GUESS (medium)
    if (!cell || (world = cell->GetbhkWorld()) == 0 ||
        (havokWorld = world->GetWorld2()) == 0) {
        ConsoleLog_PrintLine(g_pConsoleLog, "Unable to get players current Havok world. Snapshot not created!");
        return false;
    }
    SnapGuard g(snapshotPath);
    char* snapshotStatus = hkpHavokSnapshot_save_97e50(&snapshotName, havokWorld, g.d, snapshotFlag == 0, 0, false);  // src: GUESS (medium)
    bool snapshotOk = *snapshotStatus != 0;  // src: GUESS (low)
    if (!*snapshotStatus)
        ConsoleLog_PrintLine(g_pConsoleLog, "Problems encountered when saving Havok snapshot.");
    return snapshotOk;  // src: GUESS (low)
}
