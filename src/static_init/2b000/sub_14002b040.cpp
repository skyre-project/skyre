// name: Setting_fEssentialDownCombatHealthRegenMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1358 is the setting "fEssentialDownCombatHealthRegenMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1358[];
extern "C" void dtor_1417526a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002b040() throw(...) {
    AddSetting<GameSettings>(fEssentialDownCombatHealthRegenMult_Setting);
    crt_atexit(dtor_1417526a0);
}
