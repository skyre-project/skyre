// name: Setting_fZKeyMaxForceScaleHigh_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa068 is the setting "fZKeyMaxForceScaleHigh")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyMaxForceScaleHigh[];
extern "C" void dtor_141774fc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140061c70() throw(...) {
    AddSetting<GameSettings>(Setting_fZKeyMaxForceScaleHigh);
    atexit(dtor_141774fc0);
}
