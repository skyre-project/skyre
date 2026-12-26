// name: Setting_fCombatDetectionNoticedTimeLimit_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3908 is the setting "fCombatDetectionNoticedTimeLimit")
#include "types/SettingInit.h"
extern "C" char g_1420a3908[];
extern "C" void dtor_14175b110();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038990() throw(...) {
    AddSetting<GameSettings>(g_1420a3908);
    atexit(dtor_14175b110);
}
