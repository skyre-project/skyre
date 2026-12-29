// name: Setting_sOpen_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aed18 is the setting "sOpen")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aed18[];

extern "C" void sub_141783840() {
    DestroySetting<GameSettings>(sOpen_Setting);
}
