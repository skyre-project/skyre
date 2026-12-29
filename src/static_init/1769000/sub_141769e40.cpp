// name: Setting_fStaminaBashBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7bc0 is the setting "fStaminaBashBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7bc0[];

extern "C" void sub_141769e40() {
    DestroySetting<GameSettings>(fStaminaBashBase_Setting);
}
