// name: Setting_sPlayerLeavingBorderRegion_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acc18 is the setting "sPlayerLeavingBorderRegion")
#include "types/SettingInit.h"
extern "C" char DAT_1420acc18[];
extern "C" void dtor_141783f20();
extern "C" int atexit(void (*)());

extern "C" void sub_1400778a0() throw(...) {
    AddSetting<GameSettings>(DAT_1420acc18);
    atexit(dtor_141783f20);
}
