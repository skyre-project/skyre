// name: Setting_fCombatDialogueFleeDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ea8 is the setting "fCombatDialogueFleeDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4ea8[];
extern "C" void dtor_141763d60();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140046960() throw(...) {
    AddSetting<GameSettings>(fCombatDialogueFleeDistanceMult_Setting);
    crt_atexit(dtor_141763d60);
}
