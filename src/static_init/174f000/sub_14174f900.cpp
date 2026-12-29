// name: Setting_fAIExteriorSpectatorDetection_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a01b8 is the setting "fAIExteriorSpectatorDetection")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a01b8[];

extern "C" void sub_14174f900() {
    DestroySetting<GameSettings>(fAIExteriorSpectatorDetection_Setting);
}
