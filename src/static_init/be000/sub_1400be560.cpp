// name: Setting_fBookLight2DiffuseColorG_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbd68 is the setting "fBookLight2DiffuseColorG:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbd68[];
extern "C" void dtor_1417aa100();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400be560() throw(...) {
    AddSetting<IniSettings>(fBookLight2DiffuseColorG_Interface_Setting);
    atexit(dtor_1417aa100);
}
