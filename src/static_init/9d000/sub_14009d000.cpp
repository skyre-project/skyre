// name: Setting_iMaxDesired_Particles_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b5fd8 is the setting "iMaxDesired:Particles")
#include "types/SettingInit.h"
extern "C" char desc_1420b5fd8[];
extern "C" void dtor_141795e50();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d000() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b5fd8);
    atexit(dtor_141795e50);
}
