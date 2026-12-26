// name: Setting_iClassWitchhunter_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9a38 is the setting "iClassWitchhunter")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9a38[];

extern "C" void sub_1417759c0() {
    DestroySetting<GameSettings>(DAT_1420a9a38);
}
