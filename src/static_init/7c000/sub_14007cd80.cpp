// name: Setting_sSpecularityFade_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae6e8 is the setting "sSpecularityFade")
#include "types/SettingInit.h"
extern "C" char desc_1420ae6e8[];
extern "C" void dtor_141787bc0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007cd80() throw(...) {
    AddSetting<GameSettings>(desc_1420ae6e8);
    atexit(dtor_141787bc0);
}
