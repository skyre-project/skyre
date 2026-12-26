// name: Setting_sMouseSensitivity_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae328 is the setting "sMouseSensitivity")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae328[];
extern "C" void dtor_1417821c0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074f80() throw(...) {
    AddSetting<GameSettings>(DAT_1420ae328);
    crt_atexit(dtor_1417821c0);
}
