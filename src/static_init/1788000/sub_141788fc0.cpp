// name: Setting_sYour_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abd60 is the setting "sYour")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abd60[];

extern "C" void sub_141788fc0() {
    DestroySetting<GameSettings>(sYour_Setting);
}
