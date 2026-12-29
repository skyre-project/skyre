// name: Setting_sApparel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad6b0 is the setting "sApparel")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad6b0[];

extern "C" void sub_14177c360() {
    DestroySetting<GameSettings>(sApparel_Setting);
}
