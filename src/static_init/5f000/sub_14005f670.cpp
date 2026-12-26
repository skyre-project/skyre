// name: Setting_fRumbleHitStrength_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9810 is the setting "fRumbleHitStrength")
#include "types/SettingInit.h"
extern "C" char g_1420a9810[];
extern "C" void dtor_141773800();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005f670() throw(...) {
    AddSetting<GameSettings>(g_1420a9810);
    atexit(dtor_141773800);
}
