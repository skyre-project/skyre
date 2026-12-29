// name: Setting_fBookLightDiffuseColorB_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbcc0 is the setting "fBookLightDiffuseColorB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbcc0[];
extern "C" void dtor_1417aa330();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400be8e0() throw(...) {
    AddSetting<IniSettings>(fBookLightDiffuseColorB_Interface_Setting);
    atexit(dtor_1417aa330);
}
