// name: Setting_sAnimationCanNotEquipArmor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aca08 is the setting "sAnimationCanNotEquipArmor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aca08[];
extern "C" void dtor_14177c220();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c9a0() throw(...) {
    AddSetting<GameSettings>(sAnimationCanNotEquipArmor_Setting);
    atexit(dtor_14177c220);
}
