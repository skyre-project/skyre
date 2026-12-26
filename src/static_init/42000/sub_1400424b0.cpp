// name: Setting_iCombatStealthPointDetectionThreshold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3818 is the setting "iCombatStealthPointDetectionThreshold")
#include "types/SettingInit.h"
extern "C" char desc_1420a3818[];
extern "C" void dtor_141761240();
extern "C" int atexit(void (*)());

extern "C" void sub_1400424b0() throw(...) {
    AddSetting<GameSettings>(desc_1420a3818);
    atexit(dtor_141761240);
}
