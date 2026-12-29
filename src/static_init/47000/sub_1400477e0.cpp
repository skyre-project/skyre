// name: Setting_fCombatHitConeAngle_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5ce8 is the setting "fCombatHitConeAngle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5ce8[];
extern "C" void dtor_141764670();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400477e0() throw(...) {
    AddSetting<GameSettings>(fCombatHitConeAngle_Setting);
    crt_atexit(dtor_141764670);
}
