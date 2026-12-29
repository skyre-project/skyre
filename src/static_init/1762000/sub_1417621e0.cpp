// name: Setting_fArrowMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a64f8 is the setting "fArrowMaxDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a64f8[];

extern "C" void sub_1417621e0() {
    DestroySetting<GameSettings>(fArrowMaxDistance_Setting);
}
