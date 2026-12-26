// name: Setting_sRSMTone_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ade78 is the setting "sRSMTone")
#include "types/SettingInit.h"
extern "C" char DAT_1420ade78[];

extern "C" void sub_141785b40() {
    DestroySetting<GameSettings>(DAT_1420ade78);
}
