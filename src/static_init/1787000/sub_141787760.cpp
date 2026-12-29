// name: Setting_sSmithingConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afe40 is the setting "sSmithingConfirm")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afe40[];

extern "C" void sub_141787760() {
    DestroySetting<GameSettings>(sSmithingConfirm_Setting);
}
