// name: Setting_fReEquipArmorTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0530 is the setting "fReEquipArmorTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0530[];

extern "C" void sub_1417548b0() {
    DestroySetting<GameSettings>(fReEquipArmorTime_Setting);
}
