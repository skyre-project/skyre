// name: Setting_sJewelry_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afc48 is the setting "sJewelry")
#include "types/SettingInit.h"
extern "C" char DAT_1420afc48[];
extern "C" void dtor_141780b40();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073000() throw(...) {
    AddSetting<GameSettings>(DAT_1420afc48);
    crt_atexit(dtor_141780b40);
}
