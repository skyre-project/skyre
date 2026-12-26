// name: Setting_sBack_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abd00 is the setting "sBack")
#include "types/SettingInit.h"
extern "C" char DAT_1420abd00[];

extern "C" void sub_14177c860() {
    DestroySetting<GameSettings>(DAT_1420abd00);
}
