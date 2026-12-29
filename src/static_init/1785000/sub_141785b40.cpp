// name: Setting_sRSMTone_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ade78 is the setting "sRSMTone")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ade78[];

extern "C" void sub_141785b40() {
    DestroySetting<GameSettings>(sRSMTone_Setting);
}
