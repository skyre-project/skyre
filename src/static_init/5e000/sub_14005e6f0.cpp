// name: Setting_fPlayerDropDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9af8 is the setting "fPlayerDropDistance")
#include "types/SettingInit.h"
extern "C" char Setting_fPlayerDropDistance[];
extern "C" void dtor_141772e50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005e6f0() throw(...) {
    AddSetting<GameSettings>(Setting_fPlayerDropDistance);
    atexit(dtor_141772e50);
}
