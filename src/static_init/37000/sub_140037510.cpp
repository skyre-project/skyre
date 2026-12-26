// name: Setting_fCombatCircleMinDistanceRadiusMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1e80 is the setting "fCombatCircleMinDistanceRadiusMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a1e80[];
extern "C" void dtor_14175a440();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037510() throw(...) {
    AddSetting<GameSettings>(desc_1420a1e80);
    atexit(dtor_14175a440);
}
