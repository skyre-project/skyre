// name: Setting_fPerkLightArmorJourneymanDamageMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8aa8 is the setting "fPerkLightArmorJourneymanDamageMult")
#include "types/SettingInit.h"
extern "C" char g_1420a8aa8[];
extern "C" void dtor_141771dc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005cc70() throw(...) {
    AddSetting<GameSettings>(g_1420a8aa8);
    atexit(dtor_141771dc0);
}
