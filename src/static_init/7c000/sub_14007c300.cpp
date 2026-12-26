// name: Setting_sShadowFade_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae6b8 is the setting "sShadowFade")
#include "types/SettingInit.h"
extern "C" char desc_1420ae6b8[];
extern "C" void dtor_141787440();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c300() throw(...) {
    AddSetting<GameSettings>(desc_1420ae6b8);
    atexit(dtor_141787440);
}
