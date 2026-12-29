// name: Setting_sFood_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aec88 is the setting "sFood")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aec88[];

extern "C" void sub_14177f5b0() {
    DestroySetting<GameSettings>(sFood_Setting);
}
