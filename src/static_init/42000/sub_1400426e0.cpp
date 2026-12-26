// name: Setting_fAICombatFleeScoreThreshold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5e68 is the setting "fAICombatFleeScoreThreshold")
#include "types/SettingInit.h"
extern "C" char desc_1420a5e68[];
extern "C" void dtor_1417613d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400426e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a5e68);
    atexit(dtor_1417613d0);
}
