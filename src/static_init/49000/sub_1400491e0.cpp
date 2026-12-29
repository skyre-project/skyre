// name: Setting_fCombatThreatDangerousObjectHealth_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4fe0 is the setting "fCombatThreatDangerousObjectHealth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4fe0[];
extern "C" void dtor_1417656b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400491e0() throw(...) {
    AddSetting<GameSettings>(fCombatThreatDangerousObjectHealth_Setting);
    crt_atexit(dtor_1417656b0);
}
