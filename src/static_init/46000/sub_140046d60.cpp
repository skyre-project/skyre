// name: Setting_fCombatDialogueTauntMinElapsedTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4cf8 is the setting "fCombatDialogueTauntMinElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4cf8[];
extern "C" void dtor_141763fe0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140046d60() throw(...) {
    AddSetting<GameSettings>(fCombatDialogueTauntMinElapsedTime_Setting);
    crt_atexit(dtor_141763fe0);
}
