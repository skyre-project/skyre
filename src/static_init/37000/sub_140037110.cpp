// name: Setting_fCombatCircleAngleMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1dd8 is the setting "fCombatCircleAngleMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a1dd8[];
extern "C" void dtor_14175a1c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037110() throw(...) {
    AddSetting<GameSettings>(desc_1420a1dd8);
    atexit(dtor_14175a1c0);
}
