// name: Setting_fAuroraFadeOutStart_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e808 is the setting "fAuroraFadeOutStart")
#include "types/SettingInit.h"
extern "C" char g_14209e808[];
extern "C" void dtor_14174e610();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400248e0() throw(...) {
    AddSetting<GameSettings>(g_14209e808);
    atexit(dtor_14174e610);
}
