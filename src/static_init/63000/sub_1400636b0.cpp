// name: Setting_iPCStartSpellSkillLevel_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8550 is the setting "iPCStartSpellSkillLevel")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8550[];
extern "C" void dtor_141776230();
extern "C" int atexit(void (*)());

extern "C" void sub_1400636b0() throw(...) {
    AddSetting<GameSettings>(iPCStartSpellSkillLevel_Setting);
    atexit(dtor_141776230);
}
