// name: Setting_sSneakDetected_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420add10 is the setting "sSneakDetected")
#include "types/SettingInit.h"
extern "C" char desc_1420add10[];
extern "C" void dtor_1417878f0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c990() throw(...) {
    AddSetting<GameSettings>(desc_1420add10);
    atexit(dtor_1417878f0);
}
