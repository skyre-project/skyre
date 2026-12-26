// name: Setting_fLowMagickaTutorialPercentage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa3b0 is the setting "fLowMagickaTutorialPercentage")
#include "types/SettingInit.h"
extern "C" char g_1420aa3b0[];
extern "C" void dtor_141771000();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005b670() throw(...) {
    AddSetting<GameSettings>(g_1420aa3b0);
    atexit(dtor_141771000);
}
