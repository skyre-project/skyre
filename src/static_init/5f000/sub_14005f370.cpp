// name: Setting_fRepairSkillBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9168 is the setting "fRepairSkillBase")
#include "types/SettingInit.h"
extern "C" char g_1420a9168[];
extern "C" void dtor_141773620();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005f370() throw(...) {
    AddSetting<GameSettings>(g_1420a9168);
    atexit(dtor_141773620);
}
