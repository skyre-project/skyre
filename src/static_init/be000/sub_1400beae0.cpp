// name: Setting_fBookLightRadius_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbcd8 is the setting "fBookLightRadius:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbcd8[];
extern "C" void dtor_1417aa470();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400beae0() throw(...) {
    AddSetting<IniSettings>(fBookLightRadius_Interface_Setting);
    atexit(dtor_1417aa470);
}
