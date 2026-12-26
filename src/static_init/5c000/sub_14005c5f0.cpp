// name: Setting_fPCHealthLevelBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8f58 is the setting "fPCHealthLevelBonus")
#include "types/SettingInit.h"
extern "C" char g_1420a8f58[];
extern "C" void dtor_1417719b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005c5f0() throw(...) {
    AddSetting<GameSettings>(g_1420a8f58);
    atexit(dtor_1417719b0);
}
