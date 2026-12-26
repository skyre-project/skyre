// name: Setting_fMagicPCSkillCostScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab808 is the setting "fMagicPCSkillCostScale")
#include "types/SettingInit.h"
extern "C" char desc_1420ab808[];
extern "C" void dtor_141778580();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066c80() throw(...) {
    AddSetting<GameSettings>(desc_1420ab808);
    atexit(dtor_141778580);
}
