// name: Setting_fmodifiedTargetAttackRange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3440 is the setting "fmodifiedTargetAttackRange")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3440[];
extern "C" void Setting_fmodifiedTargetAttackRange_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ba90() throw(...) {
    AddSetting<GameSettings>(DAT_1420a3440);
    crt_atexit(Setting_fmodifiedTargetAttackRange_AtExit);
}
