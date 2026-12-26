// name: Setting_fCollisionRecoverySpeed_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba6a0 is the setting "fCollisionRecoverySpeed:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba6a0[];
extern "C" void dtor_1417a4040();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b30b0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba6a0);
    atexit(dtor_1417a4040);
}
