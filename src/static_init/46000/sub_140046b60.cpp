// name: Setting_fCombatDialogueHitDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4e90 is the setting "fCombatDialogueHitDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4e90[];
extern "C" void dtor_141763ea0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140046b60() throw(...) {
    AddSetting<GameSettings>(fCombatDialogueHitDistanceMult_Setting);
    crt_atexit(dtor_141763ea0);
}
