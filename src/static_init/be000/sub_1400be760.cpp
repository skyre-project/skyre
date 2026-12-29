// name: Setting_fBookLight2X_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbd08 is the setting "fBookLight2X:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbd08[];
extern "C" void dtor_1417aa240();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400be760() throw(...) {
    AddSetting<IniSettings>(fBookLight2X_Interface_Setting);
    atexit(dtor_1417aa240);
}
