// name: Setting_fBookLight2DiffuseColorB_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbd80 is the setting "fBookLight2DiffuseColorB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbd80[];
extern "C" void dtor_1417aa0b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400be4e0() throw(...) {
    AddSetting<IniSettings>(fBookLight2DiffuseColorB_Interface_Setting);
    atexit(dtor_1417aa0b0);
}
