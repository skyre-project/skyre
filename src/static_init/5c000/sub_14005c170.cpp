// name: Setting_fNPCHealthLevelBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8f70 is the setting "fNPCHealthLevelBonus")
#include "types/SettingInit.h"
extern "C" char g_1420a8f70[];
extern "C" void dtor_1417716e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005c170() throw(...) {
    AddSetting<GameSettings>(g_1420a8f70);
    atexit(dtor_1417716e0);
}
