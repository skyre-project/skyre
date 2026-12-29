// name: Setting_sTake_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aed78 is the setting "sTake")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aed78[];

extern "C" void sub_141788200() {
    DestroySetting<GameSettings>(sTake_Setting);
}
