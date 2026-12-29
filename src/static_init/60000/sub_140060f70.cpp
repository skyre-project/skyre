// name: Setting_fTemperingSkillUseItemValConst_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aab30 is the setting "fTemperingSkillUseItemValConst")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aab30[];
extern "C" void dtor_1417747a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060f70() throw(...) {
    AddSetting<GameSettings>(fTemperingSkillUseItemValConst_Setting);
    atexit(dtor_1417747a0);
}
