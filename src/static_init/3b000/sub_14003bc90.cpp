// name: Setting_fCombatInventoryDualWieldScorePenalty_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a34d0 is the setting "fCombatInventoryDualWieldScorePenalty")
#include "types/SettingInit.h"
extern "C" char fCombatInventoryDualWieldScorePenalty[];
extern "C" void Setting_fCombatInventoryDualWieldScorePenalty_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003bc90() throw(...) {
    AddSetting<GameSettings>(fCombatInventoryDualWieldScorePenalty);
    crt_atexit(Setting_fCombatInventoryDualWieldScorePenalty_AtExit);
}
