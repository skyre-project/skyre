// name: Setting_fConstructibleSkillUseMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aabd8 is the setting "fConstructibleSkillUseMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aabd8[];
extern "C" void dtor_14176ec60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140057d70() throw(...) {
    AddSetting<GameSettings>(fConstructibleSkillUseMult_Setting);
    atexit(dtor_14176ec60);
}
