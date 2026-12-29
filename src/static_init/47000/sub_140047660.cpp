// name: Setting_fCombatGuardFollowBufferDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4c20 is the setting "fCombatGuardFollowBufferDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4c20[];
extern "C" void dtor_141764580();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140047660() throw(...) {
    AddSetting<GameSettings>(fCombatGuardFollowBufferDistance_Setting);
    crt_atexit(dtor_141764580);
}
