// name: Setting_sSoulGem_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aff18 is the setting "sSoulGem")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aff18[];

extern "C" void sub_141787a30() {
    DestroySetting<GameSettings>(sSoulGem_Setting);
}
