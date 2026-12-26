// name: Setting_fRoomLightingTransitionDuration_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e7c0 is the setting "fRoomLightingTransitionDuration")
#include "types/SettingInit.h"
extern "C" char g_14209e7c0[];
extern "C" void dtor_14174e7f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140024c00() throw(...) {
    AddSetting<GameSettings>(g_14209e7c0);
    atexit(dtor_14174e7f0);
}
