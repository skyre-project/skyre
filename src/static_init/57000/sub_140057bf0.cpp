// name: Setting_fConeProjectileWaterScaleMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9e10 is the setting "fConeProjectileWaterScaleMult")
#include "types/SettingInit.h"
extern "C" char Setting_fConeProjectileWaterScaleMult[];
extern "C" void dtor_14176eb70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140057bf0() throw(...) {
    AddSetting<GameSettings>(Setting_fConeProjectileWaterScaleMult);
    atexit(dtor_14176eb70);
}
