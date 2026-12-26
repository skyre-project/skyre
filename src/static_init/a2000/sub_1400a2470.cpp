// name: Setting_uCapeClothNumPin_Verlet_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6e00 is the setting "uCapeClothNumPin:Verlet")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6e00[];
extern "C" void dtor_141799710();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a2470() throw(...) {
    AddSetting<IniSettings>(DAT_1420b6e00);
    atexit(dtor_141799710);
}
