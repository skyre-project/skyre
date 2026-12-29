// name: Setting_fAIExteriorSpectatorDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a01d0 is the setting "fAIExteriorSpectatorDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a01d0[];

extern "C" void sub_14174f950() {
    DestroySetting<GameSettings>(fAIExteriorSpectatorDistance_Setting);
}
