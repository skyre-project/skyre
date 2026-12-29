// name: Setting_sActionPointsCrouch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0bf0 is the setting "sActionPointsCrouch")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0bf0[];

extern "C" void sub_14178ab30() {
    DestroySetting<GameSettings>(sActionPointsCrouch_Setting);
}
