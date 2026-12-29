// name: Setting_sWhite_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae580 is the setting "sWhite")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae580[];

extern "C" void sub_141788d90() {
    DestroySetting<GameSettings>(sWhite_Setting);
}
