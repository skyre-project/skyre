// name: Setting_fLockSkillMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fc60 is the setting "fLockSkillMult")
#include "types/SettingInit.h"
extern "C" char desc_14209fc60[];
extern "C" void dtor_141753d70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002d4c0() throw(...) {
    AddSetting<GameSettings>(desc_14209fc60);
    atexit(dtor_141753d70);
}
