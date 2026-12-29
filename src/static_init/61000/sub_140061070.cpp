// name: Setting_fTemperingSkillUseItemValMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aab00 is the setting "fTemperingSkillUseItemValMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aab00[];
extern "C" void dtor_141774840();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140061070() throw(...) {
    AddSetting<GameSettings>(fTemperingSkillUseItemValMult_Setting);
    atexit(dtor_141774840);
}
