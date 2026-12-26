// name: Setting_sRSMFacialHairPresets_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adf38 is the setting "sRSMFacialHairPresets")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMFacialHairPresets[];
extern "C" void dtor_1417851e0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400792e0() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMFacialHairPresets);
    atexit(dtor_1417851e0);
}
