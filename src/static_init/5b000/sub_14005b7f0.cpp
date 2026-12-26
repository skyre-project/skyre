// name: Setting_fMapMarkerMinFadeAlpha_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9618 is the setting "fMapMarkerMinFadeAlpha")
#include "types/SettingInit.h"
extern "C" char g_1420a9618[];
extern "C" void dtor_1417710f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005b7f0() throw(...) {
    AddSetting<GameSettings>(g_1420a9618);
    atexit(dtor_1417710f0);
}
