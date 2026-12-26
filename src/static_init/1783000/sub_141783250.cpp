// name: Setting_sNoWaitInCell_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af330 is the setting "sNoWaitInCell")
#include "types/SettingInit.h"
extern "C" char DAT_1420af330[];

extern "C" void sub_141783250() {
    DestroySetting<GameSettings>(DAT_1420af330);
}
