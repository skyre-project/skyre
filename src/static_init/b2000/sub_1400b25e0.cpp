// name: Setting_fOverShoulderHorsePosX_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba310 is the setting "fOverShoulderHorsePosX:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba310[];
extern "C" void dtor_1417a3950();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b25e0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba310);
    atexit(dtor_1417a3950);
}
