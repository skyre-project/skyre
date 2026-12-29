// name: Setting_fCombatSneakStaffMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b450 is the setting "fCombatSneakStaffMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b450[];
extern "C" void Setting_fCombatSneakStaffMult_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140018d80() throw(...) {
    AddSetting<GameSettings>(fCombatSneakStaffMult_Setting);
    crt_atexit(Setting_fCombatSneakStaffMult_AtExit);
}
