// name: Setting_fSweetSpotAverage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa830 is the setting "fSweetSpotAverage")
#include "types/SettingInit.h"
extern "C" char Setting_fSweetSpotAverage[];
extern "C" void dtor_141774610();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060cf0() throw(...) {
    AddSetting<GameSettings>(Setting_fSweetSpotAverage);
    atexit(dtor_141774610);
}
