// name: Show1stPerson_Execute  // src: EXE (script command table entry 14208d9a0 "Show1stPerson": its execute function)
// Camera first/third-person model mode toggle with TLS-gated debug print.
#include "types/NiAVObject.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCamera.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140374c80_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140374c80_state {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_140374c80_state) == 0xF8, "Struct_140374c80_state layout");
}

extern "C" PlayerCharacter* DAT_143230778;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" char* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

// PlayerCamera::ForceFirstPerson
// PlayerCamera::ForceThirdPerson
// ConsoleLog::PrintLine
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

namespace {
__forceinline bool dbgFlag() {
    char* tls = *((char**)__readgsqword(0x58) + g_tls_index);
    return tls[0x600] != 0;
}
}

extern "C" char sub_140374c80() {
    PlayerCharacter* camera = g_pPlayer;  // src: GUESS (low)
    if (((TESObjectREFR*)camera)->Is3rdPersonVisible()) {
        // flag bit 0 at +0xF4 selects the 1st-person body being shown
        NiAVObject* activeState = camera->Get3D1(0);  // src: GUESS (low)
        if (((char*)activeState)[0xf4] & 1) {
            PlayerCamera_pInstance->ForceFirstPerson();
            if (dbgFlag())
                ConsoleLog_PrintLine(g_pConsoleLog, "Normal 1st person mode.");
        } else {
            NiAVObject* altState = camera->Get3D1(true);  // src: GUESS (low)
            if ((((char*)altState)[0xf4] & 1) == 0) {
                Struct_140374c80_state* state = (Struct_140374c80_state*)((char* (*)(char*, bool))(*(PlayerCharacter_vtbl**)camera)->Get3D1)((char*)camera, true);  // src: GUESS (low)
                state->flags |= 1u;
                if (dbgFlag())
                    ConsoleLog_PrintLine(g_pConsoleLog, "Normal 3rd person mode.");
            } else {
                Struct_140374c80_state* state = (Struct_140374c80_state*)((char* (*)(char*, bool))(*(PlayerCharacter_vtbl**)camera)->Get3D1)((char*)camera, true);  // src: GUESS (low)
                state->flags &= ~1u;
                if (dbgFlag())
                    ConsoleLog_PrintLine(g_pConsoleLog, "Showing 1st and 3rd person models.");
            }
        }
    } else {
        PlayerCamera_pInstance->ForceThirdPerson();
        if (dbgFlag())
            ConsoleLog_PrintLine(g_pConsoleLog, "Showing 1st person model in 3rd person camera.");
    }
    return 1;
}
