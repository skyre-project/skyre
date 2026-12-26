// name: Setting_fZKeyMaxForceWeightHigh_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa098 is the setting "fZKeyMaxForceWeightHigh")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyMaxForceWeightHigh[];
extern "C" void dtor_141775060();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140061d70() throw(...) {
    AddSetting<GameSettings>(Setting_fZKeyMaxForceWeightHigh);
    atexit(dtor_141775060);
}
