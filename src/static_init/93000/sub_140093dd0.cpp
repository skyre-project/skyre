// name: Setting_uiNumIter_Verlet_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4c80 is the setting "uiNumIter:Verlet")
#include "types/SettingInit.h"
extern "C" char desc_1420b4c80[];
extern "C" void dtor_141792a50();
extern "C" int atexit(void (*)());

extern "C" void sub_140093dd0() throw(...) {
    AddSetting<IniSettings>(desc_1420b4c80);
    atexit(dtor_141792a50);
}
