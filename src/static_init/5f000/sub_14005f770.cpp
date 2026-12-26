// name: Setting_fRumblePainStrength_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9750 is the setting "fRumblePainStrength")
#include "types/SettingInit.h"
extern "C" char g_1420a9750[];
extern "C" void dtor_1417738a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005f770() throw(...) {
    AddSetting<GameSettings>(g_1420a9750);
    atexit(dtor_1417738a0);
}
