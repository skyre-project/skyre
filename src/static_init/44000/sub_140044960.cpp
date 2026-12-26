// name: Setting_fBlockSkillMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7188 is the setting "fBlockSkillMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a7188[];
extern "C" void dtor_141762960();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140044960() throw(...) {
    AddSetting<GameSettings>(desc_1420a7188);
    atexit(dtor_141762960);
}
