// name: Setting_fOverShoulderPosZ_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba610 is the setting "fOverShoulderPosZ:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba610[];
extern "C" void dtor_1417a4360();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b35b0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba610);
    atexit(dtor_1417a4360);
}
