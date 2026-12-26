// name: Setting_fLowStaminaTutorialPercentage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa3c8 is the setting "fLowStaminaTutorialPercentage")
#include "types/SettingInit.h"
extern "C" char g_1420aa3c8[];
extern "C" void dtor_141771050();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005b6f0() throw(...) {
    AddSetting<GameSettings>(g_1420aa3c8);
    atexit(dtor_141771050);
}
