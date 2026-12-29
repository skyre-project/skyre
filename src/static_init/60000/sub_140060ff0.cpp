// name: Setting_fTemperingSkillUseItemValExp_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aab18 is the setting "fTemperingSkillUseItemValExp")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aab18[];
extern "C" void dtor_1417747f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060ff0() throw(...) {
    AddSetting<GameSettings>(fTemperingSkillUseItemValExp_Setting);
    atexit(dtor_1417747f0);
}
