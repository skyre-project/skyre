// name: Setting_iClassBard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9900 is the setting "iClassBard")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9900[];
extern "C" void dtor_141775470();
extern "C" int atexit(void (*)());

extern "C" void sub_140062370() throw(...) {
    AddSetting<GameSettings>(DAT_1420a9900);
    atexit(dtor_141775470);
}
