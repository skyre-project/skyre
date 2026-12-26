// name: Setting_sSneakHidden_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adcf8 is the setting "sSneakHidden")
#include "types/SettingInit.h"
extern "C" char desc_1420adcf8[];
extern "C" void dtor_141787940();
extern "C" int atexit(void (*)());

extern "C" void sub_14007ca00() throw(...) {
    AddSetting<GameSettings>(desc_1420adcf8);
    atexit(dtor_141787940);
}
