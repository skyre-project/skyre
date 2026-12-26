// name: Setting_bUseRotationBasedTransformUpdate_Verlet_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4c98 is the setting "bUseRotationBasedTransformUpdate:Verlet")
#include "types/SettingInit.h"
extern "C" char desc_1420b4c98[];
extern "C" void dtor_141792970();
extern "C" int atexit(void (*)());

extern "C" void sub_140093cd0() throw(...) {
    AddSetting<IniSettings>(desc_1420b4c98);
    atexit(dtor_141792970);
}
