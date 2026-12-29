// name: Setting_fSandBoxExtraDialogueRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a08f0 is the setting "fSandBoxExtraDialogueRange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a08f0[];

extern "C" void sub_141754ae0() {
    DestroySetting<GameSettings>(fSandBoxExtraDialogueRange_Setting);
}
