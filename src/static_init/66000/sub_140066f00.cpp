// name: Setting_fMagicResistActorSkillBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aada0 is the setting "fMagicResistActorSkillBase")
#include "types/SettingInit.h"
extern "C" char desc_1420aada0[];
extern "C" void dtor_141778710();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066f00() throw(...) {
    AddSetting<GameSettings>(desc_1420aada0);
    atexit(dtor_141778710);
}
