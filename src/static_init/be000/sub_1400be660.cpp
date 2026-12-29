// name: Setting_fBookLight2DimmerValue_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbdb0 is the setting "fBookLight2DimmerValue:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbdb0[];
extern "C" void dtor_1417aa1a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400be660() throw(...) {
    AddSetting<IniSettings>(fBookLight2DimmerValue_Interface_Setting);
    atexit(dtor_1417aa1a0);
}
