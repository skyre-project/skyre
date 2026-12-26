// name: Setting_iMapMarkerFadeStartDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a85b0 is the setting "iMapMarkerFadeStartDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a85b0[];
extern "C" void dtor_141776000();
extern "C" int atexit(void (*)());

extern "C" void sub_1400633a0() throw(...) {
    AddSetting<GameSettings>(DAT_1420a85b0);
    atexit(dtor_141776000);
}
