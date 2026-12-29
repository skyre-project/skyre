// name: Setting_iClassKnight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a98b8 is the setting "iClassKnight")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a98b8[];

extern "C" void sub_141775600() {
    DestroySetting<GameSettings>(iClassKnight_Setting);
}
