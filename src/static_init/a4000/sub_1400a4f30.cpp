// name: Setting_fDDOFFocusCenterweightExt_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7408 is the setting "fDDOFFocusCenterweightExt:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7408[];
extern "C" void dtor_14179bcb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a4f30() throw(...) {
    AddSetting<IniSettings>(fDDOFFocusCenterweightExt_Display_Setting);
    atexit(dtor_14179bcb0);
}
