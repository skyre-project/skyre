// name: Setting_sHide_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afc18 is the setting "sHide")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afc18[];

extern "C" void sub_1417805a0() {
    DestroySetting<GameSettings>(sHide_Setting);
}
