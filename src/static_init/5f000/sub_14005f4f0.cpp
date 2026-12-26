// name: Setting_fRumbleBlockTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9798 is the setting "fRumbleBlockTime")
#include "types/SettingInit.h"
extern "C" char g_1420a9798[];
extern "C" void dtor_141773710();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005f4f0() throw(...) {
    AddSetting<GameSettings>(g_1420a9798);
    atexit(dtor_141773710);
}
