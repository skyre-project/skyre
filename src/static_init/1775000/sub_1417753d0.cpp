// name: Setting_iClassAssassin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9888 is the setting "iClassAssassin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9888[];

extern "C" void sub_1417753d0() {
    DestroySetting<GameSettings>(iClassAssassin_Setting);
}
