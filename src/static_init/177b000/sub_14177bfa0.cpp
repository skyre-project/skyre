// name: Setting_sAlchemy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b00e0 is the setting "sAlchemy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b00e0[];

extern "C" void sub_14177bfa0() {
    DestroySetting<GameSettings>(sAlchemy_Setting);
}
