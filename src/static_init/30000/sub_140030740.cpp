// name: Setting_fSneakPerceptionSkillMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ed60 is the setting "fSneakPerceptionSkillMin")
#include "types/SettingInit.h"
extern "C" char desc_14209ed60[];
extern "C" void dtor_141755d00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030740() throw(...) {
    AddSetting<GameSettings>(desc_14209ed60);
    atexit(dtor_141755d00);
}
