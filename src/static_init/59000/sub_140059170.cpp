// name: Setting_fEnchantingSkillFactor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaa40 is the setting "fEnchantingSkillFactor")
#include "types/SettingInit.h"
extern "C" char Setting_fEnchantingSkillFactor[];
extern "C" void dtor_14176f8e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140059170() throw(...) {
    AddSetting<GameSettings>(Setting_fEnchantingSkillFactor);
    atexit(dtor_14176f8e0);
}
