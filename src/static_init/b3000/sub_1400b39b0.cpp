// name: Setting_fTweenCamRotAngle_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba718 is the setting "fTweenCamRotAngle:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba718[];
extern "C" void dtor_1417a45e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b39b0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba718);
    atexit(dtor_1417a45e0);
}
