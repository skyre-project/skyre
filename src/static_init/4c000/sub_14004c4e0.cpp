// name: Setting_fGunSpreadSkillMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7698 is the setting "fGunSpreadSkillMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a7698[];
extern "C" void dtor_141767690();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004c4e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7698);
    atexit(dtor_141767690);
}
