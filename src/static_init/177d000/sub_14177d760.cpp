// name: Setting_sConfirmLoad_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae400 is the setting "sConfirmLoad")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae400[];

extern "C" void sub_14177d760() {
    DestroySetting<GameSettings>(sConfirmLoad_Setting);
}
