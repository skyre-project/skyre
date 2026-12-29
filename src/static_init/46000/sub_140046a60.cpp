// name: Setting_fCombatDialogueFleeMinElapsedTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4d88 is the setting "fCombatDialogueFleeMinElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4d88[];
extern "C" void dtor_141763e00();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140046a60() throw(...) {
    AddSetting<GameSettings>(fCombatDialogueFleeMinElapsedTime_Setting);
    crt_atexit(dtor_141763e00);
}
