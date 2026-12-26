// name: Setting_fIronSightsMotionBlur_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5460 is the setting "fIronSightsMotionBlur")
#include "types/SettingInit.h"
extern "C" char desc_1420a5460[];
extern "C" void dtor_141767b90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004cce0() throw(...) {
    AddSetting<GameSettings>(desc_1420a5460);
    atexit(dtor_141767b90);
}
