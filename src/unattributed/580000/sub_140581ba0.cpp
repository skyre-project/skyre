// name: ProcessBoolFlagOpcode  // src: GUESS (confidence: low) (switch on opcode 0x22..0x25 reading a bool from *args, then calling a setter and tail-calling a resu)
// sub_140581ba0: switch on a1 (0x22..0x25) dispatching bool-from-*a2 into sub_14095b0d0/sub_140623d90, then tail-calls sub_140581b00.
#include "global_names.h"  // global names

namespace {
// Struct_140581ba0_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140581ba0_args {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140581ba0_args) == 0x8, "Struct_140581ba0_args layout");
}

extern "C" unsigned int GetSetting_bCheckForMissingContentOnStartup_Gameplay();  // 140623d80
extern "C" void SetSetting_bCheckForMissingContentOnStartup_Gameplay(unsigned char a);  // 140623d90
extern "C" void SetMenuMusicEnabled(char enable);  // 14095b0d0
extern "C" void BSPlatform_DispatchBoolEvent(char a, unsigned int b);  // 140581b00
extern "C" unsigned char DAT_1420b4298;

extern "C" void sub_140581ba0(int opcode /* src: GUESS (low) */, Struct_140581ba0_args* args /* src: GUESS (low) */) {
    // Opcodes 0x22..0x25 are handled by a subtract-and-test chain.
    opcode -= 0x22;
    if (opcode == 0)
        goto L8;
    opcode -= 1;
    if (opcode == 0) {
        bMusicOn_CreationsMenu = *(unsigned char*)args->unk00 != 0;
        SetMenuMusicEnabled(bMusicOn_CreationsMenu);
        goto L8;
    }
    opcode -= 1;
    if (opcode == 0)
        goto L26;
    if (opcode != 1)
        return;
    {
        unsigned char flag = *(unsigned char*)args->unk00 != 0;  // src: GUESS (low)
        SetSetting_bCheckForMissingContentOnStartup_Gameplay(flag);
    }
L26: {
    unsigned char result = GetSetting_bCheckForMissingContentOnStartup_Gameplay();  // src: GUESS (low)
    BSPlatform_DispatchBoolEvent(result, 0x12);
}
    return;
L8:
    BSPlatform_DispatchBoolEvent(bMusicOn_CreationsMenu, 0x11);
}
