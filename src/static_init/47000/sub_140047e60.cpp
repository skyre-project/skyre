// name: Setting_fCombatMaxHoldScore_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6630 is the setting "fCombatMaxHoldScore")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6630[];
extern "C" void dtor_141764a80();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140047e60() throw(...) {
    AddSetting<GameSettings>(fCombatMaxHoldScore_Setting);
    crt_atexit(dtor_141764a80);
}
