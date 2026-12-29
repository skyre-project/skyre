// name: Setting_fCombatSpeakTauntChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5d60 is the setting "fCombatSpeakTauntChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5d60[];
extern "C" void dtor_141765340();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048c60() throw(...) {
    AddSetting<GameSettings>(fCombatSpeakTauntChance_Setting);
    crt_atexit(dtor_141765340);
}
