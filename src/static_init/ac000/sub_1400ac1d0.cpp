// name: Setting_sDragonCrashEffectModel_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b8b20 is the setting "sDragonCrashEffectModel")
#include "types/SettingInit.h"
extern "C" char desc_1420b8b20[];
extern "C" void dtor_1417a0390();
extern "C" int atexit(void (*)());

extern "C" void sub_1400ac1d0() throw(...) {
    AddSetting<GameSettings>(desc_1420b8b20);
    atexit(dtor_1417a0390);
}
