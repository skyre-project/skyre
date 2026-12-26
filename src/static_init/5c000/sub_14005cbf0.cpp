// name: Setting_fPerkLightArmorExpertSpeedMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8a48 is the setting "fPerkLightArmorExpertSpeedMult")
#include "types/SettingInit.h"
extern "C" char g_1420a8a48[];
extern "C" void dtor_141771d70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005cbf0() throw(...) {
    AddSetting<GameSettings>(g_1420a8a48);
    atexit(dtor_141771d70);
}
