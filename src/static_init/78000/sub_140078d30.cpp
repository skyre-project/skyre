// name: Setting_sRSMDirt_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af198 is the setting "sRSMDirt")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMDirt[];
extern "C" void dtor_141784dd0();
extern "C" int atexit(void (*)());

extern "C" void sub_140078d30() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMDirt);
    atexit(dtor_141784dd0);
}
