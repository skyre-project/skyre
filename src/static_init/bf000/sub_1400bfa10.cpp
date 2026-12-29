// name: Setting_fUICameraFarDistance_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbe28 is the setting "fUICameraFarDistance:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbe28[];
extern "C" void dtor_1417aade0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bfa10() throw(...) {
    AddSetting<IniSettings>(fUICameraFarDistance_Interface_Setting);
    atexit(dtor_1417aade0);
}
