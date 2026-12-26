// name: Setting_sKnownEffects_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac8b8 is the setting "sKnownEffects")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac8b8[];
extern "C" void dtor_141780dc0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073380() throw(...) {
    AddSetting<GameSettings>(DAT_1420ac8b8);
    crt_atexit(dtor_141780dc0);
}
