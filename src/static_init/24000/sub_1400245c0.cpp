// name: Setting_fDaytimeColorExtension_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e598 is the setting "fDaytimeColorExtension")
#include "types/SettingInit.h"
extern "C" char g_14209e598[];
extern "C" void dtor_14174e410();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400245c0() throw(...) {
    AddSetting<GameSettings>(g_14209e598);
    atexit(dtor_14174e410);
}
