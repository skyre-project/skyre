// name: Setting_sCantEquipPowerArmor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac048 is the setting "sCantEquipPowerArmor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac048[];
extern "C" void dtor_14177ce00();
extern "C" int atexit(void (*)());

extern "C" void sub_14006da40() throw(...) {
    AddSetting<GameSettings>(sCantEquipPowerArmor_Setting);
    atexit(dtor_14177ce00);
}
