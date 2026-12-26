// name: Setting_fTweenCamRotSpeed_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba730 is the setting "fTweenCamRotSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba730[];
extern "C" void dtor_1417a4680();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b3ab0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba730);
    atexit(dtor_1417a4680);
}
