// name: Setting_sAnimationCanNotUnequip_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac060 is the setting "sAnimationCanNotUnequip")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac060[];
extern "C" void dtor_14177c2c0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006ca80() throw(...) {
    AddSetting<GameSettings>(sAnimationCanNotUnequip_Setting);
    atexit(dtor_14177c2c0);
}
