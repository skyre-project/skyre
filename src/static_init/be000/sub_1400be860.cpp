// name: Setting_fBookLight2Z_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbd38 is the setting "fBookLight2Z:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbd38[];
extern "C" void dtor_1417aa2e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400be860() throw(...) {
    AddSetting<IniSettings>(fBookLight2Z_Interface_Setting);
    atexit(dtor_1417aa2e0);
}
