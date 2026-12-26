// name: Setting_fSneakSkillMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ebb0 is the setting "fSneakSkillMult")
#include "types/SettingInit.h"
extern "C" char desc_14209ebb0[];
extern "C" void dtor_141755df0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400308c0() throw(...) {
    AddSetting<GameSettings>(desc_14209ebb0);
    atexit(dtor_141755df0);
}
