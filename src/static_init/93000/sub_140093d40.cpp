// name: Setting_fGravity_Verlet_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4c68 is the setting "fGravity:Verlet")
#include "types/SettingInit.h"
extern "C" char desc_1420b4c68[];
extern "C" void dtor_1417929c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140093d40() throw(...) {
    AddSetting<IniSettings>(desc_1420b4c68);
    atexit(dtor_1417929c0);
}
