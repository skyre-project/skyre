// name: Setting_sPrevious_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae5b0 is the setting "sPrevious")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae5b0[];

extern "C" void sub_1417843d0() {
    DestroySetting<GameSettings>(sPrevious_Setting);
}
