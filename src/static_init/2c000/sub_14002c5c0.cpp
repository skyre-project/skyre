// name: Setting_fGuardPackageAttackRadiusMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0860 is the setting "fGuardPackageAttackRadiusMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a0860[];
extern "C" void dtor_141753410();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002c5c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0860);
    atexit(dtor_141753410);
}
