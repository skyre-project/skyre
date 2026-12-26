// name: Setting_fCombatDetectionLostRemoveDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a39b0 is the setting "fCombatDetectionLostRemoveDistance")
#include "types/SettingInit.h"
extern "C" char g_1420a39b0[];
extern "C" void dtor_14175aee0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038610() throw(...) {
    AddSetting<GameSettings>(g_1420a39b0);
    atexit(dtor_14175aee0);
}
