// name: Setting_f1stPitchOffsetMouseFollowSpeed_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba180 is the setting "f1stPitchOffsetMouseFollowSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba180[];
extern "C" void dtor_1417a2fe0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1610() throw(...) {
    AddSetting<IniSettings>(desc_1420ba180);
    atexit(dtor_1417a2fe0);
}
