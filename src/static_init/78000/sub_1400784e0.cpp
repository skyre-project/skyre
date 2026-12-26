// name: Setting_sRSMAge_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ade48 is the setting "sRSMAge")
#include "types/SettingInit.h"
extern "C" char DAT_1420ade48[];
extern "C" void dtor_1417847e0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400784e0() throw(...) {
    AddSetting<GameSettings>(DAT_1420ade48);
    atexit(dtor_1417847e0);
}
