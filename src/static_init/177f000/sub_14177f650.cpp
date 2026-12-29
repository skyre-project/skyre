// name: Setting_sFor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abd18 is the setting "sFor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abd18[];

extern "C" void sub_14177f650() {
    DestroySetting<GameSettings>(sFor_Setting);
}
