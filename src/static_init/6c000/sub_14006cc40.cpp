// name: Setting_sArmor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afea0 is the setting "sArmor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afea0[];
extern "C" void dtor_14177c400();
extern "C" int atexit(void (*)());

extern "C" void sub_14006cc40() throw(...) {
    AddSetting<GameSettings>(sArmor_Setting);
    atexit(dtor_14177c400);
}
