// name: Setting_fPickPocketActorSkillMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a11a8 is the setting "fPickPocketActorSkillMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a11a8[];
extern "C" void dtor_1417541d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002dbc0() throw(...) {
    AddSetting<GameSettings>(desc_1420a11a8);
    atexit(dtor_1417541d0);
}
