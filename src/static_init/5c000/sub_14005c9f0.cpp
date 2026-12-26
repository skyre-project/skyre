// name: Setting_fPerkHeavyArmorJourneymanDamageMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8a90 is the setting "fPerkHeavyArmorJourneymanDamageMult")
#include "types/SettingInit.h"
extern "C" char g_1420a8a90[];
extern "C" void dtor_141771c30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005c9f0() throw(...) {
    AddSetting<GameSettings>(g_1420a8a90);
    atexit(dtor_141771c30);
}
