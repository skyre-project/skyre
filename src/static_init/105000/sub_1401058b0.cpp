// name: Setting_fSAORadius_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d87d0 is the setting "fSAORadius:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d87d0[];
extern "C" void dtor_1417c49d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401058b0() throw(...) {
    AddSetting<IniSettings>(fSAORadius_Display_Setting);
    atexit(dtor_1417c49d0);
}
