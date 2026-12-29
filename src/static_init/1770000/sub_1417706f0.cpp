// name: Setting_fJumpFallHeightExponentNPC_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a88c8 is the setting "fJumpFallHeightExponentNPC")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a88c8[];

extern "C" void sub_1417706f0() {
    DestroySetting<GameSettings>(fJumpFallHeightExponentNPC_Setting);
}
