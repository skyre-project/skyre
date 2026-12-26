// name: Setting_fFreeCameraRunSpeed_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba220 is the setting "fFreeCameraRunSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba220[];
extern "C" void dtor_1417a34a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1dd0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba220);
    atexit(dtor_1417a34a0);
}
