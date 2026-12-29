// name: Setting_fCombatDialogueBlockDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4f20 is the setting "fCombatDialogueBlockDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4f20[];
extern "C" void dtor_141763cc0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140046860() throw(...) {
    AddSetting<GameSettings>(fCombatDialogueBlockDistanceMult_Setting);
    crt_atexit(dtor_141763cc0);
}
