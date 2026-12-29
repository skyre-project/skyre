// name: Setting_sAutoLoading_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac510 is the setting "sAutoLoading")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac510[];

extern "C" void sub_14177c6d0() {
    DestroySetting<GameSettings>(sAutoLoading_Setting);
}
