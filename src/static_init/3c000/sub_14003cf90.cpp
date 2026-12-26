// name: Setting_fCombatMagicDefaultLongDuration_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2a20 is the setting "fCombatMagicDefaultLongDuration")
#include "types/SettingInit.h"
extern "C" char g_1420a2a20[];
extern "C" void dtor_14175dcd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003cf90() throw(...) {
    AddSetting<GameSettings>(g_1420a2a20);
    atexit(dtor_14175dcd0);
}
