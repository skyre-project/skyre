// name: Setting_fPCBaseHealthMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8f40 is the setting "fPCBaseHealthMult")
#include "types/SettingInit.h"
extern "C" char g_1420a8f40[];
extern "C" void dtor_141771910();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005c4f0() throw(...) {
    AddSetting<GameSettings>(g_1420a8f40);
    atexit(dtor_141771910);
}
