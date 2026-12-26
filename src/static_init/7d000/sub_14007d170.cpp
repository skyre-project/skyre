// name: Setting_sStealHorse_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acd80 is the setting "sStealHorse")
#include "types/SettingInit.h"
extern "C" char desc_1420acd80[];
extern "C" void dtor_141787e90();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d170() throw(...) {
    AddSetting<GameSettings>(desc_1420acd80);
    atexit(dtor_141787e90);
}
