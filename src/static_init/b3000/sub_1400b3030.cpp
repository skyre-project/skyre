// name: Setting_fCollisionRecoveryMinDist_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba6b8 is the setting "fCollisionRecoveryMinDist:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba6b8[];
extern "C" void dtor_1417a3ff0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b3030() throw(...) {
    AddSetting<IniSettings>(desc_1420ba6b8);
    atexit(dtor_1417a3ff0);
}
