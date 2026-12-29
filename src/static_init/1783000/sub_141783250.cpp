// name: Setting_sNoWaitInCell_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af330 is the setting "sNoWaitInCell")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af330[];

extern "C" void sub_141783250() {
    DestroySetting<GameSettings>(sNoWaitInCell_Setting);
}
