// name: Setting_fZKeyMaxForceWeightLow_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa0b0 is the setting "fZKeyMaxForceWeightLow")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyMaxForceWeightLow[];
extern "C" void dtor_1417750b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140061df0() throw(...) {
    AddSetting<GameSettings>(Setting_fZKeyMaxForceWeightLow);
    atexit(dtor_1417750b0);
}
