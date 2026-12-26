// name: Setting_iCombatStealthPointSneakDetectionThreshold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3800 is the setting "iCombatStealthPointSneakDetectionThreshold")
#include "types/SettingInit.h"
extern "C" char desc_1420a3800[];
extern "C" void dtor_141761290();
extern "C" int atexit(void (*)());

extern "C" void sub_140042520() throw(...) {
    AddSetting<GameSettings>(desc_1420a3800);
    atexit(dtor_141761290);
}
