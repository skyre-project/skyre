// name: Setting_fIronSightsGunMotionBlur_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5478 is the setting "fIronSightsGunMotionBlur")
#include "types/SettingInit.h"
extern "C" char desc_1420a5478[];
extern "C" void dtor_141767b40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004cc60() throw(...) {
    AddSetting<GameSettings>(desc_1420a5478);
    atexit(dtor_141767b40);
}
