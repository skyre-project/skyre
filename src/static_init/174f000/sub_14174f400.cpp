// name: Setting_fAIAwareofPlayerTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a02f0 is the setting "fAIAwareofPlayerTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a02f0[];

extern "C" void sub_14174f400() {
    DestroySetting<GameSettings>(fAIAwareofPlayerTimer_Setting);
}
