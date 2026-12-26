// name: Setting_sArmor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afea0 is the setting "sArmor")
#include "types/SettingInit.h"
extern "C" char DAT_1420afea0[];
extern "C" void dtor_14177c400();
extern "C" int atexit(void (*)());

extern "C" void sub_14006cc40() throw(...) {
    AddSetting<GameSettings>(DAT_1420afea0);
    atexit(dtor_14177c400);
}
