// name: Setting_sConfirmSave_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae418 is the setting "sConfirmSave")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae418[];

extern "C" void sub_14177d8a0() {
    DestroySetting<GameSettings>(sConfirmSave_Setting);
}
