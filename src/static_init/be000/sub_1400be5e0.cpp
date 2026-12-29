// name: Setting_fBookLight2DiffuseColorR_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbd50 is the setting "fBookLight2DiffuseColorR:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbd50[];
extern "C" void dtor_1417aa150();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400be5e0() throw(...) {
    AddSetting<IniSettings>(fBookLight2DiffuseColorR_Interface_Setting);
    atexit(dtor_1417aa150);
}
