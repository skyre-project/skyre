// name: Setting_fCombatGrenadeBounceTimeMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7c98 is the setting "fCombatGrenadeBounceTimeMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7c98[];
extern "C" void dtor_1417644e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140047560() throw(...) {
    AddSetting<GameSettings>(fCombatGrenadeBounceTimeMin_Setting);
    crt_atexit(dtor_1417644e0);
}
