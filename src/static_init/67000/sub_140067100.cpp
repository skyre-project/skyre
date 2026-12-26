// name: Setting_fMagicSkillCostScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab7f0 is the setting "fMagicSkillCostScale")
#include "types/SettingInit.h"
extern "C" char desc_1420ab7f0[];
extern "C" void dtor_141778850();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067100() throw(...) {
    AddSetting<GameSettings>(desc_1420ab7f0);
    atexit(dtor_141778850);
}
