// name: Setting_fAIShoutMinAimSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0698 is the setting "fAIShoutMinAimSeconds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0698[];

extern "C" void sub_1417507b0() {
    DestroySetting<GameSettings>(fAIShoutMinAimSeconds_Setting);
}
