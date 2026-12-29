// name: Setting_iClassPriest_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9930 is the setting "iClassPriest")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9930[];

extern "C" void sub_141775790() {
    DestroySetting<GameSettings>(iClassPriest_Setting);
}
