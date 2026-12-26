// name: Setting_bUseConstantStepDelta_Verlet_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4cb0 is the setting "bUseConstantStepDelta:Verlet")
#include "types/SettingInit.h"
extern "C" char desc_1420b4cb0[];
extern "C" void dtor_141792920();
extern "C" int atexit(void (*)());

extern "C" void sub_140093c60() throw(...) {
    AddSetting<IniSettings>(desc_1420b4cb0);
    atexit(dtor_141792920);
}
