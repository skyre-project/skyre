// name: Setting_fCombatBoltStickDepth_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ab8 is the setting "fCombatBoltStickDepth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4ab8[];
extern "C" void dtor_141763270();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400457e0() throw(...) {
    AddSetting<GameSettings>(fCombatBoltStickDepth_Setting);
    crt_atexit(dtor_141763270);
}
