// name: Setting_fLowLevelNPCBaseHealthMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8658 is the setting "fLowLevelNPCBaseHealthMult")
#include "types/SettingInit.h"
extern "C" char g_1420a8658[];
extern "C" void dtor_141770fb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005b5f0() throw(...) {
    AddSetting<GameSettings>(g_1420a8658);
    atexit(dtor_141770fb0);
}
