// name: Setting_sRSMAge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ade48 is the setting "sRSMAge")
#include "types/SettingInit.h"
extern "C" char DAT_1420ade48[];

extern "C" void sub_1417847e0() {
    DestroySetting<GameSettings>(DAT_1420ade48);
}
