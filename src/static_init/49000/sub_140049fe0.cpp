// name: Setting_fDamagePCSkillMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7008 is the setting "fDamagePCSkillMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7008[];
extern "C" void dtor_141765f70();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049fe0() throw(...) {
    AddSetting<GameSettings>(fDamagePCSkillMin_Setting);
    crt_atexit(dtor_141765f70);
}
