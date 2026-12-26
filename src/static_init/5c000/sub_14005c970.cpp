// name: Setting_fPerkHeavyArmorExpertSpeedMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8a18 is the setting "fPerkHeavyArmorExpertSpeedMult")
#include "types/SettingInit.h"
extern "C" char g_1420a8a18[];
extern "C" void dtor_141771be0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005c970() throw(...) {
    AddSetting<GameSettings>(g_1420a8a18);
    atexit(dtor_141771be0);
}
