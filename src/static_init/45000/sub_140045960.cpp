// name: Setting_fCombatBuffStandoffTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6960 is the setting "fCombatBuffStandoffTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6960[];
extern "C" void dtor_141763360();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045960() throw(...) {
    AddSetting<GameSettings>(fCombatBuffStandoffTimer_Setting);
    crt_atexit(dtor_141763360);
}
