// name: Setting_fSAOBias_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d87e8 is the setting "fSAOBias:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d87e8[];
extern "C" void dtor_1417c48e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140105730() throw(...) {
    AddSetting<IniSettings>(fSAOBias_Display_Setting);
    atexit(dtor_1417c48e0);
}
