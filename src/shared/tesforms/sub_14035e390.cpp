// name: PlayBink_Execute  // src: EXE (script command table entry 1420840d0 "PlayBink": its execute function)
// sub_14035e390: calls sub_140344ca0 to fill a 520-byte buffer; on success, runs sub_1411b3b50 under sub_140fc7090/sub_140fc70d0 and returns 1.
#include "types/BGSMoviePlayer.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names

struct BGSMoviePlayer;
struct IOManager;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void IOManager_Pause(IOManager* self);  // 140fc7090
extern "C" void IOManager_Resume(IOManager* self);  // 140fc70d0
extern "C" IOManager* DAT_14331f570;
extern "C" BGSMoviePlayer* DAT_1433508d0;

extern "C" char sub_14035e390(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    int flag6c;  // src: GUESS (low)
    int flag64;  // src: GUESS (low)
    int flag60;  // src: GUESS (low)
    int flag68;  // src: GUESS (low)
    char buf[520];  // src: GUESS (medium)  // filled by sub_140344ca0
    flag6c = 0;
    flag64 = 1;
    flag60 = 1;
    flag68 = 1;
    // Script::ParseParameters fills buf and the four flags by pointer.
    bool result = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, buf, &flag6c, &flag64, &flag60, &flag68);
    if (result) {
        // IOManager::Pause
        IOManager_Pause(pIOManager);
        // BGSMoviePlayer::PlayMovie
        pMoviePlayer->PlayMovie((__int64)buf, flag6c != 0, 0, 0, 0, flag68 != 0, 0, flag64 != 0, flag60 != 0);
        // IOManager::Resume
        IOManager_Resume(pIOManager);
        return 1;
    }
    return result;
}
