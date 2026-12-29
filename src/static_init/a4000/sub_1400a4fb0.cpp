// name: Setting_fDDOFFocusCenterweightInt_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7420 is the setting "fDDOFFocusCenterweightInt:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7420[];
extern "C" void dtor_14179bd00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a4fb0() throw(...) {
    AddSetting<IniSettings>(fDDOFFocusCenterweightInt_Display_Setting);
    atexit(dtor_14179bd00);
}
