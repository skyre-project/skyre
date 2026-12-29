// name: Setting_fBookLight2Y_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbd20 is the setting "fBookLight2Y:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbd20[];
extern "C" void dtor_1417aa290();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400be7e0() throw(...) {
    AddSetting<IniSettings>(fBookLight2Y_Interface_Setting);
    atexit(dtor_1417aa290);
}
