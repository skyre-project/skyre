// name: Setting_sActivate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aed60 is the setting "sActivate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aed60[];

extern "C" void sub_14177bbe0() {
    DestroySetting<GameSettings>(sActivate_Setting);
}
