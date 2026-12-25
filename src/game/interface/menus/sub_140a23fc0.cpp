// name: Papyrus_Game_EnablePlayerControls  // src: EXE (Papyrus native registration "Game"."EnablePlayerControls")
// sub_140a23fc0: builds a flag mask from stack bool args, calls sub_140cefaa0, conditionally clears a per-slot byte and calls sub_1407ae150, then updates a global flag byte.
#include "types/ControlMap.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct ControlMap;
extern "C" void MovementHandlerAgentPlayerControls_SetEnabled(void* a, void* b);  // 1407ae150
extern "C" ControlMap* DAT_1431a5690;
extern "C" long long DAT_1431a5698;
extern "C" unsigned char DAT_143258ec4;

extern "C" long long sub_140a23fc0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, s64 unused2 /* src: GUESS (low) */, s64 unused3 /* src: GUESS (low) */, char flag400 /* src: GUESS (medium) */, char flag40 /* src: GUESS (medium) */, char clearSlot /* src: GUESS (medium) */, char flag2 /* src: GUESS (medium) */, char flag80 /* src: GUESS (medium) */, char flag100 /* src: GUESS (medium) */, char callClear /* src: GUESS (medium) */, char clearGlobal /* src: GUESS (medium) */, int slotIndex /* src: GUESS (medium) */) {
    // mask bits are built in order 0x400|0x40, 0x2, 0x80, 0x100
    unsigned flags = (flag400 != 0 ? 0x401u : 0u) | 0x40u;  // src: GUESS (medium)
    if (!flag40)
        flags = flag400 != 0 ? 0x401u : 0u;
    unsigned mask2 = flags | 2u;  // src: GUESS (medium)
    if (!flag2)
        mask2 = flags;
    unsigned mask3 = mask2 | 0x80u;  // src: GUESS (medium)
    if (!flag80)
        mask3 = mask2;
    unsigned mask4 = mask3 | 0x100u;  // src: GUESS (medium)
    if (!flag100)
        mask4 = mask3;
    ControlMap_pInstance->SetUserEventEnabled(mask4, true, true);
    if (clearSlot)
        *((char*)(long long)slotIndex + PlayerControls_pInstance + 0x4c) = 0;
    if (callClear)
        MovementHandlerAgentPlayerControls_SetEnabled((char*)PlayerControls_pInstance, (char*)1);
    unsigned char result = JournalMenu_bTabsDisabled;  // src: GUESS (medium)
    if (clearGlobal)
        result = 0;
    JournalMenu_bTabsDisabled = result;
    return result;
}
