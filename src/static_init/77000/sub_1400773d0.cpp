// name: Setting_sPCControlsTriggerPrefix_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b01b8 is the setting "sPCControlsTriggerPrefix")
#include "types/SettingInit.h"
extern "C" char DAT_1420b01b8[];
extern "C" void dtor_141783bb0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400773d0() throw(...) {
    AddSetting<GameSettings>(DAT_1420b01b8);
    crt_atexit(dtor_141783bb0);
}
