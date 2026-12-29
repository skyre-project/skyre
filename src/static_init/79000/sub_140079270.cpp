// name: Setting_sRSMFacialHairColorPresets_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adf50 is the setting "sRSMFacialHairColorPresets")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420adf50[];
extern "C" void dtor_141785190();
extern "C" int atexit(void (*)());

extern "C" void sub_140079270() throw(...) {
    AddSetting<GameSettings>(sRSMFacialHairColorPresets_Setting);
    atexit(dtor_141785190);
}
