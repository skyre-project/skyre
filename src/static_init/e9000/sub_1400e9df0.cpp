// name: Setting_fDRClampOffset_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d04f0 is the setting "fDRClampOffset:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d04f0[];
extern "C" void dtor_1417b3110();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400e9df0() throw(...) {
    AddSetting<IniSettings>(fDRClampOffset_Display_Setting);
    atexit(dtor_1417b3110);
}
