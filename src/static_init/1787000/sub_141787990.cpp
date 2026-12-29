// name: Setting_sSortMethod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad578 is the setting "sSortMethod")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad578[];

extern "C" void sub_141787990() {
    DestroySetting<GameSettings>(sSortMethod_Setting);
}
