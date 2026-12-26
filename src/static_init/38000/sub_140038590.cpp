// name: Setting_fCombatDetectionLostCheckNoticedDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3950 is the setting "fCombatDetectionLostCheckNoticedDistance")
#include "types/SettingInit.h"
extern "C" char g_1420a3950[];
extern "C" void dtor_14175ae90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038590() throw(...) {
    AddSetting<GameSettings>(g_1420a3950);
    atexit(dtor_14175ae90);
}
