// name: Setting_fShockCoreColorB_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab610 is the setting "fShockCoreColorB")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab610[];

extern "C" void sub_141779840() {
    DestroySetting<GameSettings>(fShockCoreColorB_Setting);
}
