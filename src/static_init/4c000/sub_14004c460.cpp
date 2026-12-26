// name: Setting_fGunSpreadSkillBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7680 is the setting "fGunSpreadSkillBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a7680[];
extern "C" void dtor_141767640();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004c460() throw(...) {
    AddSetting<GameSettings>(desc_1420a7680);
    atexit(dtor_141767640);
}
