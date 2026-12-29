// name: Setting_sBack_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abd00 is the setting "sBack")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abd00[];

extern "C" void sub_14177c860() {
    DestroySetting<GameSettings>(sBack_Setting);
}
