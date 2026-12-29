// name: Setting_fSAOIntensity_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d87b8 is the setting "fSAOIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d87b8[];
extern "C" void dtor_1417c4980();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140105830() throw(...) {
    AddSetting<IniSettings>(fSAOIntensity_Display_Setting);
    atexit(dtor_1417c4980);
}
