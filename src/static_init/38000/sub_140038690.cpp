// name: Setting_fCombatDetectionLostRemoveDistanceTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3998 is the setting "fCombatDetectionLostRemoveDistanceTime")
#include "types/SettingInit.h"
extern "C" char g_1420a3998[];
extern "C" void dtor_14175af30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038690() throw(...) {
    AddSetting<GameSettings>(g_1420a3998);
    atexit(dtor_14175af30);
}
