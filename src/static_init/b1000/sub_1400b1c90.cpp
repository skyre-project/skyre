// name: Setting_fFirstPersonSittingRotationSpeed_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba060 is the setting "fFirstPersonSittingRotationSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba060[];
extern "C" void dtor_1417a33f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1c90() throw(...) {
    AddSetting<IniSettings>(desc_1420ba060);
    atexit(dtor_1417a33f0);
}
