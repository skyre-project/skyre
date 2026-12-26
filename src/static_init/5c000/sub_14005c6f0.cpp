// name: Setting_fPartialPickAverage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa8d8 is the setting "fPartialPickAverage")
#include "types/SettingInit.h"
extern "C" char Setting_fPartialPickAverage[];
extern "C" void dtor_141771a50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005c6f0() throw(...) {
    AddSetting<GameSettings>(Setting_fPartialPickAverage);
    atexit(dtor_141771a50);
}
