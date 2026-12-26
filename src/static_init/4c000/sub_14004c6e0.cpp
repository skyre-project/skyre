// name: Setting_fHandDamageSkillMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5b98 is the setting "fHandDamageSkillMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a5b98[];
extern "C" void dtor_1417677d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004c6e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a5b98);
    atexit(dtor_1417677d0);
}
