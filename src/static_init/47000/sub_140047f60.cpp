// name: Setting_fCombatMissileImpaleDepth_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ad0 is the setting "fCombatMissileImpaleDepth")
#include "types/SettingInit.h"
extern "C" char Setting_fCombatMissileImpaleDepth[];
extern "C" void dtor_141764b20();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140047f60() throw(...) {
    AddSetting<GameSettings>(Setting_fCombatMissileImpaleDepth);
    crt_atexit(dtor_141764b20);
}
