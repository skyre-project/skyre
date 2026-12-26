// name: Setting_sDeathCameraEffect_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba030 is the setting "sDeathCameraEffect:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420ba030[];
extern "C" void dtor_1417a2ea0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b1420() throw(...) {
    AddSetting<IniSettings>(desc_1420ba030);
    atexit(dtor_1417a2ea0);
}
