// name: Setting_fDamagePCSkillMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7020 is the setting "fDamagePCSkillMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7020[];
extern "C" void dtor_141765f20();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049f60() throw(...) {
    AddSetting<GameSettings>(fDamagePCSkillMax_Setting);
    crt_atexit(dtor_141765f20);
}
