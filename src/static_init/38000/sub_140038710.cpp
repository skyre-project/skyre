// name: Setting_fCombatDetectionLostRemoveTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3980 is the setting "fCombatDetectionLostRemoveTime")
#include "types/SettingInit.h"
extern "C" char g_1420a3980[];
extern "C" void dtor_14175af80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038710() throw(...) {
    AddSetting<GameSettings>(g_1420a3980);
    atexit(dtor_14175af80);
}
