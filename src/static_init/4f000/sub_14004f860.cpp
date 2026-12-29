// name: Setting_fSneakAttackSkillUsageRanged_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ee8 is the setting "fSneakAttackSkillUsageRanged")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6ee8[];
extern "C" void dtor_1417696c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004f860() throw(...) {
    AddSetting<GameSettings>(fSneakAttackSkillUsageRanged_Setting);
    crt_atexit(dtor_1417696c0);
}
