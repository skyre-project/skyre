// name: Setting_f1stPitchOffsetMouseMaxLag_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba198 is the setting "f1stPitchOffsetMouseMaxLag:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba198[];
extern "C" void dtor_1417a3030();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1690() throw(...) {
    AddSetting<IniSettings>(desc_1420ba198);
    atexit(dtor_1417a3030);
}
