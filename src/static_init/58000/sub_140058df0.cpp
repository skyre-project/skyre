// name: Setting_fDisenchantSkillUse_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9378 is the setting "fDisenchantSkillUse")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9378[];
extern "C" void dtor_14176f6b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140058df0() throw(...) {
    AddSetting<GameSettings>(fDisenchantSkillUse_Setting);
    atexit(dtor_14176f6b0);
}
