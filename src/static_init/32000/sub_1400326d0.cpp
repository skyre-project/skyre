// name: Setting_iDetectEventLightLevelInterior_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209efe8 is the setting "iDetectEventLightLevelInterior")
#include "types/SettingInit.h"
extern "C" char desc_14209efe8[];
extern "C" void dtor_1417571a0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400326d0() throw(...) {
    AddSetting<GameSettings>(desc_14209efe8);
    atexit(dtor_1417571a0);
}
