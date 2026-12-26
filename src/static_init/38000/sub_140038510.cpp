// name: Setting_fCombatDetectionFleeingLostRemoveTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3968 is the setting "fCombatDetectionFleeingLostRemoveTime")
#include "types/SettingInit.h"
extern "C" char g_1420a3968[];
extern "C" void dtor_14175ae40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038510() throw(...) {
    AddSetting<GameSettings>(g_1420a3968);
    atexit(dtor_14175ae40);
}
