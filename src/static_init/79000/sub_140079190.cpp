// name: Setting_sRSMEyes_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae250 is the setting "sRSMEyes")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae250[];
extern "C" void dtor_1417850f0();
extern "C" int atexit(void (*)());

extern "C" void sub_140079190() throw(...) {
    AddSetting<GameSettings>(DAT_1420ae250);
    atexit(dtor_1417850f0);
}
