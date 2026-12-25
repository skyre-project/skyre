// name: Papyrus_Game_DisablePlayerControls  // src: EXE (Papyrus native registration "Game"."DisablePlayerControls")
// sub_140a23ee0: builds a flag mask from bool args, calls helpers, updates global byte DAT_143258ec4.
#include "types/ControlMap.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct ControlMap;
struct PlayerControls;
extern "C" void MovementHandlerAgentPlayerControls_SetEnabled(void* a, void* b);  // 1407ae150
extern "C" void sub_1407ae890(void* a);
extern "C" void sub_14095f780(void* a);
extern "C" ControlMap* DAT_1431a5690;
extern "C" PlayerControls* DAT_1431a5698;
extern "C" char* DAT_1431dfd78;
extern "C" char DAT_143258ec4;

extern "C" long long sub_140a23ee0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, char* arg2 /* src: GUESS (low) */, char* arg3 /* src: GUESS (low) */, char wantA /* src: GUESS (medium) */, char wantB /* src: GUESS (medium) */, char markIndex /* src: GUESS (low) */, char wantC /* src: GUESS (medium) */, char wantD /* src: GUESS (medium) */, char wantE /* src: GUESS (medium) */, char resetList /* src: GUESS (medium) */, char forceState /* src: GUESS (medium) */, int index /* src: GUESS (low) */) {
    // Each bool arg toggles one bit of the display mask; the base bit is set when wantA is set.
    unsigned flags /* src: GUESS (medium) */ = (wantA ? 0x401u : 0u) | 0x40u;
    if (!wantB)
        flags = wantA ? 0x401u : 0u;
    unsigned flagsB /* src: GUESS (medium) */ = flags | 2u;
    if (!wantC)
        flagsB = flags;
    unsigned flagsC /* src: GUESS (medium) */ = flagsB | 0x80u;
    if (!wantD)
        flagsC = flagsB;
    unsigned mask /* src: GUESS (medium) */ = flagsC | 0x100u;
    if (!wantE)
        mask = flagsC;
    ControlMap_pInstance->SetUserEventEnabled(mask, false, true);
    if (wantA)
        sub_1407ae890(PlayerControls_pInstance);
    if (markIndex)
        *(char*)((long long)PlayerControls_pInstance + (long long)index + 0x4c) = 1;
    if (wantE)
        sub_14095f780(g_pMenuControls);
    if (resetList)
        MovementHandlerAgentPlayerControls_SetEnabled(PlayerControls_pInstance, 0);
    // Global state byte: starts from its current value, forced to 1 when requested.
    s64 state /* src: GUESS (medium) */ = (unsigned char)JournalMenu_bTabsDisabled;
    if (forceState)
        state = 1;
    JournalMenu_bTabsDisabled = state;
    return state;  // src: GUESS (low)
}
