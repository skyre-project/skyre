// name: Setting_fSunXExtreme_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e958 is the setting "fSunXExtreme")
#include "types/SettingInit.h"
extern "C" char g_14209e958[];
extern "C" void dtor_14174f030();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025920() throw(...) {
    AddSetting<GameSettings>(g_14209e958);
    atexit(dtor_14174f030);
}
