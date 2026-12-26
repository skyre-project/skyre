// name: Setting_sChemsWornOff_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac990 is the setting "sChemsWornOff")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac990[];
extern "C" void dtor_14177d350();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e1b0() throw(...) {
    AddSetting<GameSettings>(DAT_1420ac990);
    atexit(dtor_14177d350);
}
