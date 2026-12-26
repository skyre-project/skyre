// name: Setting_sCriticalStrike_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af6c0 is the setting "sCriticalStrike")
#include "types/SettingInit.h"
extern "C" char DAT_1420af6c0[];
extern "C" void dtor_14177de90();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f170() throw(...) {
    AddSetting<GameSettings>(DAT_1420af6c0);
    atexit(dtor_14177de90);
}
