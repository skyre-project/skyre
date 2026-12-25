// name: DropMe_Execute  // src: EXE (script command table entry 142081e70 "DropMe": its execute function)
// sub_14034d9b0: if either a3/a4 is null return true; else call a4->vt[0x2B0](a4,&buf,a3->[0x40],1,3,0,0,0,0), then sub_14074ad20(DAT_143230778,a3), return false.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
struct PlayerCharacter;

extern "C" void PlayerCharacter_CheckForQuestTargetUpdate(PlayerCharacter* self, TESObjectREFR* a);  // 14074ad20
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_14034d9b0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unused2 /* src: GUESS (low) */, TESObjectREFR* form /* src: GUESS (medium) */, TESObjectREFR* stream /* src: GUESS (low) */) {
    char buf;  // src: GUESS (low) output byte filled by the vtable call
    if (!form || !stream)
        return 1;
    stream->RemoveItem((unsigned int*)&buf, (TESForm*)(*(void**)&form->data.objectReference), 1, 3, 0ULL, 0ULL, 0ULL, 0ULL);
    PlayerCharacter_CheckForQuestTargetUpdate(g_pPlayer, form);
    return 0;
}
