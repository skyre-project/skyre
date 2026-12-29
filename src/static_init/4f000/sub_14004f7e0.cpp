// name: Setting_fSneakAttackSkillUsageMelee_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6f00 is the setting "fSneakAttackSkillUsageMelee")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6f00[];
extern "C" void dtor_141769670();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004f7e0() throw(...) {
    AddSetting<GameSettings>(fSneakAttackSkillUsageMelee_Setting);
    crt_atexit(dtor_141769670);
}
