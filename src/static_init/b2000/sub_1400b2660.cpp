// name: Setting_fOverShoulderHorsePosZ_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba328 is the setting "fOverShoulderHorsePosZ:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba328[];
extern "C" void dtor_1417a39a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b2660() throw(...) {
    AddSetting<IniSettings>(desc_1420ba328);
    atexit(dtor_1417a39a0);
}
