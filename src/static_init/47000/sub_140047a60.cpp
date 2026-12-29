// name: Setting_fCombatItemBuffTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4c50 is the setting "fCombatItemBuffTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4c50[];
extern "C" void dtor_141764800();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140047a60() throw(...) {
    AddSetting<GameSettings>(fCombatItemBuffTimer_Setting);
    crt_atexit(dtor_141764800);
}
