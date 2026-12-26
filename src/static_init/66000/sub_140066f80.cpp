// name: Setting_fMagicResistActorSkillMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aadb8 is the setting "fMagicResistActorSkillMult")
#include "types/SettingInit.h"
extern "C" char desc_1420aadb8[];
extern "C" void dtor_141778760();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066f80() throw(...) {
    AddSetting<GameSettings>(desc_1420aadb8);
    atexit(dtor_141778760);
}
