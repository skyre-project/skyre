// name: Setting_sControllerOption_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac6c0 is the setting "sControllerOption")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac6c0[];

extern "C" void sub_14177dc10() {
    DestroySetting<GameSettings>(sControllerOption_Setting);
}
