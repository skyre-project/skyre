// name: Setting_fSneakPerceptionSkillMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ed78 is the setting "fSneakPerceptionSkillMax")
#include "types/SettingInit.h"
extern "C" char desc_14209ed78[];
extern "C" void dtor_141755cb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400306c0() throw(...) {
    AddSetting<GameSettings>(desc_14209ed78);
    atexit(dtor_141755cb0);
}
