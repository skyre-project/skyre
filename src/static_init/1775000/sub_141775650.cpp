// name: Setting_iClassMage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a98e8 is the setting "iClassMage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a98e8[];

extern "C" void sub_141775650() {
    DestroySetting<GameSettings>(iClassMage_Setting);
}
