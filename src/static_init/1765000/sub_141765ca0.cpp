// name: Setting_fCreatureDefaultTurningSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a68d0 is the setting "fCreatureDefaultTurningSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a68d0[];

extern "C" void sub_141765ca0() {
    DestroySetting<GameSettings>(fCreatureDefaultTurningSpeed_Setting);
}
