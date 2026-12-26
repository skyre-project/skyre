// name: Setting_fTweenCamRotClosingSpeed_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba748 is the setting "fTweenCamRotClosingSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba748[];
extern "C" void dtor_1417a4630();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b3a30() throw(...) {
    AddSetting<IniSettings>(desc_1420ba748);
    atexit(dtor_1417a4630);
}
